#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <LiquidCrystal_I2C.h>

#include "constants.h"
#include "led_display.h"
#include "mqtt.h"
#include "ble_service.h"
#include "connectivity/connectivity.h"
#include "sd_logger.h"

/* ============================================================
   OBJETOS GLOBAIS
   ============================================================ */
Adafruit_MPU6050 mpu;

// LEDs
GerenciadorLEDs gerenciadorLEDs(
  PIN_LED_VERDE_1, PIN_LED_VERDE_2,
  PIN_LED_AMARELO_1, PIN_LED_AMARELO_2,
  PIN_LED_VERMELHO_1, PIN_LED_VERMELHO_2
);

// PIEZO – média móvel
int leiturasPiezo[PIEZO_NUM_LEITURAS];
int indiceLeitura = 0;
int totalLeituras = 0;

// SD Card - controle de gravação
bool gravandoDados = false;
unsigned long ultimaGravacaoSD = 0;
unsigned long contadorGravacao = 0;

/* ============================================================
   FUNÇÃO: Média móvel do Piezo
   ============================================================ */
int lerPiezoeletrico() {
  int leituraAtual = analogRead(PIN_PIEZO);

  totalLeituras -= leiturasPiezo[indiceLeitura];
  leiturasPiezo[indiceLeitura] = leituraAtual;
  totalLeituras += leituraAtual;

  indiceLeitura = (indiceLeitura + 1) % PIEZO_NUM_LEITURAS;

  int media = totalLeituras / PIEZO_NUM_LEITURAS;

  Serial.printf("Piezo média: %d (raw %d)\n", media, leituraAtual);
  return media;
}

/* ============================================================
   SETUP
   ============================================================ */
void setup() {
  Serial.begin(115200);
  delay(300);

  /* ----------- Inicialização do Hardware ----------- */
  // Wire será inicializado pelo mpu.begin() automaticamente
  // Wire.begin(PIN_I2C_SDA, PIN_I2C_SCL); // REMOVIDO - causa conflito
  
  lcd.init();
  lcd.backlight();
  gerenciadorLEDs.inicializar();

  pinMode(PIN_BOTAO_RESET, INPUT_PULLUP);

  for(int i=0;i<PIEZO_NUM_LEITURAS;i++) leiturasPiezo[i] = 0;

  /* ----------- WiFi ----------- */
  iniciarWiFi();

  /* ----------- MQTT ----------- */
  iniciarMQTT();

  /* ----------- BLE ----------- */
  setupBLE();

  /* ----------- MPU6050 ----------- */
  Serial.println("Inicializando MPU6050...");
  
#ifndef MODO_SEM_MPU6050
  // Tenta inicializar MPU6050 (usa pinos padrão: SDA=21, SCL=22)
  if (!mpu.begin()) {
    Serial.println("ERRO: MPU6050 não encontrado!");
    Serial.println("Verifique as conexões I2C:");
    Serial.println("  VCC -> 3.3V");
    Serial.println("  GND -> GND");
    Serial.println("  SDA -> GPIO 21");
    Serial.println("  SCL -> GPIO 22");
    LCD(MSG_ERRO_MPU, MSG_LCD_VERIFIQUE);
    while(true) {
      Serial.println("MPU6050 não detectado. Verifique conexões.");
      delay(2000);
    }
  }
  
  Serial.println("MPU6050 encontrado!");
  
  mpu.setAccelerometerRange(MPU6050_RANGE_4_G);
  mpu.setFilterBandwidth(MPU6050_BAND_21_HZ);
  Serial.println("MPU6050 configurado com sucesso!");
#else
  Serial.println("MODO SEM MPU6050 ATIVADO - usando dados simulados");
#endif

  /* ----------- Cartão SD ----------- */
  sdLoggerSetup();

  /* ----------- Watchdog de conectividade ----------- */
  iniciarWatchdogConectividade();

  /* ----------- Seleção de Pista via BLE ----------- */
  Serial.println("Preparando LCD para seleção de pista...");
  LCD(MSG_LCD_AGUARDANDO, MSG_LCD_ESCOLHA);
  Serial.println("LCD atualizado. Aguardando seleção de pista via BLE...");

  while (!isTrackSelected()) {
    delay(TRACK_SELECT_DELAY_MS);
  }

  String pista = getCurrentTrack().c_str();
  LCD(MSG_LCD_PISTA, pista, 800);

  Serial.println("Sistema iniciado!");
}

/* ============================================================
   LOOP PRINCIPAL
   ============================================================ */
void loop() {

  /* ----------- MQTT KeepAlive ----------- */
  verificarConectividade();

  /* ----------- Botão de Toggle Gravação SD ----------- */
  static unsigned long lastDebounce = 0;
  static int estado = HIGH;
  static int ultimoEstado = HIGH;

  int leitura = digitalRead(PIN_BOTAO_RESET);
  if (leitura != ultimoEstado) lastDebounce = millis();

  if (millis() - lastDebounce > BUTTON_DEBOUNCE_MS) {
    if (leitura != estado) {
      estado = leitura;
      if (estado == LOW) {
        // Toggle do estado de gravação
        gravandoDados = !gravandoDados;
        
        if (gravandoDados) {
          LCD("Gravacao ON", "Salvando dados...", 800);
          Serial.println(">>> INICIANDO GRAVAÇÃO DE DADOS NO SD <<<");
          contadorGravacao = 0;
        } else {
          LCD("Gravacao OFF", "Dados pausados", 800);
          Serial.println(">>> GRAVAÇÃO DE DADOS PAUSADA <<<");
          Serial.printf("Total de registros gravados: %lu\n", contadorGravacao);
        }
      }
    }
  }
  ultimoEstado = leitura;

  /* ----------- MPU6050 ----------- */
  float ax, ay, az;
  
#ifndef MODO_SEM_MPU6050
  sensors_event_t accel, gyro, temp;
  mpu.getEvent(&accel, &gyro, &temp);

  ax = accel.acceleration.x;
  ay = accel.acceleration.y;
  az = accel.acceleration.z;
#else
  // Dados simulados quando MPU6050 não está disponível
  ax = random(-20, 20) / 10.0;  // -2.0 a 2.0
  ay = random(-20, 20) / 10.0;
  az = random(80, 120) / 10.0;  // ~9.8 (gravidade)
#endif

  Serial.printf("AX: %.2f | AY: %.2f | AZ: %.2f\n", ax, ay, az);

  gerenciadorLEDs.atualizar(ax);

  /* ----------- Piezo ----------- */
  int vib = lerPiezoeletrico();
  String nivel;

  if (vib < THRESHOLD_PIEZO_BAIXO) nivel = "NENHUMA";
  else if (vib < THRESHOLD_PIEZO_MEDIO) nivel = "BAIXA";
  else if (vib < THRESHOLD_PIEZO_ALTO) nivel = "MEDIA";
  else if (vib < THRESHOLD_PIEZO_CRITICO) nivel = "ALTA";
  else nivel = "CRITICA";

  /* ----------- LCD ----------- */
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.printf("Acel: %.1f m/s2", ax);
  lcd.setCursor(0, 1);
  lcd.printf("Vibr: %d ADC", vib);

  /* ----------- Envio MQTT ----------- */
  enviarDadosMQTT(ax, ay, az, vib, nivel);

  /* ----------- Salvamento no SD Card ----------- */
  if (gravandoDados && sdLoggerIsInitialized()) {
    unsigned long agora = millis();
    
    if (agora - ultimaGravacaoSD >= SD_WRITE_INTERVAL_MS) {
      ultimaGravacaoSD = agora;
      
      // Obter timestamp (em um sistema real, use RTC)
      unsigned long tempoDecorrido = millis() / 1000;
      char data[20];
      char horario[20];
      
      // Formato simples de tempo desde boot
      unsigned long dias = tempoDecorrido / 86400;
      unsigned long horas = (tempoDecorrido % 86400) / 3600;
      unsigned long minutos = (tempoDecorrido % 3600) / 60;
      unsigned long segundos = tempoDecorrido % 60;
      
      snprintf(data, sizeof(data), "%02lu/%02lu", dias, horas);
      snprintf(horario, sizeof(horario), "%02lu:%02lu:%02lu", horas, minutos, segundos);
      
      // Obter tipo de pista
      String tipoPista = getCurrentTrack().c_str();
      
      // Salvar dados
      sdLoggerWriteData(data, horario, tipoPista.c_str(), ax, vib);
      contadorGravacao++;
    }
  }

  delay(MAIN_LOOP_DELAY_MS);
}
