#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <LiquidCrystal_I2C.h>

#include "./firmware/constants.h"
#include "./firmware/led_display/led_display.h"
#include "./firmware/mqtt/mqtt.h"
#include "./firmware/ble/ble_service.h"
#include "./firmware/connectivity/connectivity.h"
#include "./firmware/sd_logger/sd_logger.h"

/* ============================================================
   OBJETOS GLOBAIS
   ============================================================ */
Adafruit_MPU6050 mpu;

GerenciadorLEDs gerenciadorLEDs(
  PIN_LED_VERDE_1, PIN_LED_VERDE_2,
  PIN_LED_AMARELO_1, PIN_LED_AMARELO_2,
  PIN_LED_VERMELHO_1, PIN_LED_VERMELHO_2
);

// PIEZO – média móvel
int leiturasPiezo[PIEZO_NUM_LEITURAS];
int indiceLeitura = 0;
int totalLeituras = 0;

// SD Card
bool gravandoDados = false;
unsigned long ultimaGravacaoSD = 0;
unsigned long contadorGravacao = 0;

// Controle do buzzer
bool buzzerAtivo = false;
unsigned long buzzerTimer = 0;

/* ============================================================
   FUNÇÃO: Média móvel do Piezo
   ============================================================ */
int lerPiezoeletrico() {
  int leituraAtual = analogRead(PIN_PIEZO);

  totalLeituras -= leiturasPiezo[indiceLeitura];
  leiturasPiezo[indiceLeitura] = leituraAtual;
  totalLeituras += leituraAtual;

  indiceLeitura = (indiceLeitura + 1) % PIEZO_NUM_LEITURAS;

  return totalLeituras / PIEZO_NUM_LEITURAS;
}

/* ============================================================
   SETUP
   ============================================================ */
void setup() {
  Serial.begin(115200);
  delay(300); 

  lcd.init();
  lcd.backlight();
  gerenciadorLEDs.inicializar();

  pinMode(PIN_BOTAO_RESET, INPUT_PULLUP);
  pinMode(PIN_BOTAO_GRAVACAO, INPUT_PULLUP);
  pinMode(PIN_BUZZER, OUTPUT);
  digitalWrite(PIN_BUZZER, LOW);
  pinMode(PIN_LED_GRAVACAO, OUTPUT);
  digitalWrite(PIN_LED_GRAVACAO, LOW); // começa desligado

  for (int i = 0; i < PIEZO_NUM_LEITURAS; i++)
    leiturasPiezo[i] = 0;

  /* ----------- WiFi ----------- */
  iniciarWiFi();

  /* ----------- MQTT ----------- */
  iniciarMQTT();

  /* ----------- BLE ----------- */
  setupBLE();

  /* ----------- MPU6050 ----------- */
  Serial.println("Inicializando MPU6050...");

  if (!mpu.begin()) {
    Serial.println("ERRO MPU6050");
    LCD(MSG_ERRO_MPU, MSG_LCD_VERIFIQUE);
    while (true) { delay(500); } 
  }

  mpu.setAccelerometerRange(MPU6050_RANGE_4_G);
  mpu.setFilterBandwidth(MPU6050_BAND_21_HZ);

  /* ----------- SD Card ----------- */
  sdLoggerSetup();

  /* ----------- Watchdog ----------- */
  iniciarWatchdogConectividade();

  /* ----------- Seleção BLE ----------- */
  LCD(MSG_LCD_AGUARDANDO, MSG_LCD_ESCOLHA);

  while (!isTrackSelected()) {
    delay(TRACK_SELECT_DELAY_MS); 
  }

  String pista = getCurrentTrack().c_str();
  LCD(MSG_LCD_PISTA, pista);

  Serial.println("Sistema iniciado!");
}

/* ============================================================
   LOOP PRINCIPAL
   ============================================================ */
void loop() {

  verificarConectividade();

  /* ----------- Botão de Reset ----------- */
  static int lastReset = HIGH;
  int leituraReset = digitalRead(PIN_BOTAO_RESET);

  if (leituraReset == LOW && lastReset == HIGH) {
    LCD("RESET", "Reiniciando...");
    ESP.restart();
  }
  lastReset = leituraReset;

  /* ----------- Botão de Gravação SD ----------- */
  static int lastGrav = HIGH;
  int leituraGrav = digitalRead(PIN_BOTAO_GRAVACAO);

  if (leituraGrav == LOW && lastGrav == HIGH) {
    gravandoDados = !gravandoDados;

    if (gravandoDados) {
      LCD("Gravacao ON", "Salvando...");
      contadorGravacao = 0;

      // 2 BEEPS curtos
      tone(PIN_BUZZER, 2500);
      buzzerTimer = millis() + 150;
      buzzerAtivo = true;

      // led gravacao on
      digitalWrite(PIN_LED_GRAVACAO, HIGH);

    } else {
      LCD("Gravacao OFF", "Pausado");

      // 1 beep longo
      tone(PIN_BUZZER, 1500);
      buzzerTimer = millis() + 400;
      buzzerAtivo = true;
      
      // led gravacao off
      digitalWrite(PIN_LED_GRAVACAO, LOW);
    }
  }
  lastGrav = leituraGrav;

  /* ----------- Controle do Buzzer sem delay ----------- */
  if (buzzerAtivo && millis() >= buzzerTimer) {
    noTone(PIN_BUZZER);
    buzzerAtivo = false;
  }

  /* ----------- MPU6050 ----------- */
  sensors_event_t accel, gyro, temp;
  mpu.getEvent(&accel, &gyro, &temp);

  float ax = accel.acceleration.x;
  float ay = accel.acceleration.y;
  float az = accel.acceleration.z;

  gerenciadorLEDs.atualizar(ax);

  /* ----------- Piezo ----------- */
  int vib = lerPiezoeletrico();

  /* ----------- LCD ----------- */
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.printf("Acel: %.1f m/s2", ax);
  lcd.setCursor(0, 1);
  lcd.printf("Vibr: %d ADC", vib);

  /* ----------- MQTT ----------- */
  enviarDadosMQTT(ax, ay, az, vib, "");

  /* ----------- Gravação SD ----------- */
  if (gravandoDados && sdLoggerIsInitialized()) {

    if (millis() - ultimaGravacaoSD >= SD_WRITE_INTERVAL_MS) {
      ultimaGravacaoSD = millis();

      unsigned long t = millis() / 1000;
      unsigned long horas = (t % 86400) / 3600;
      unsigned long minutos = (t % 3600) / 60;
      unsigned long segundos = t % 60;

      char data[20];
      char horario[20];

      snprintf(data, sizeof(data), "%02lu", horas);
      snprintf(horario, sizeof(horario), "%02lu:%02lu:%02lu",
               horas, minutos, segundos);

      sdLoggerWriteData(data, horario, getCurrentTrack().c_str(), ax, vib);
      contadorGravacao++;
    }
  }

  delay(MAIN_LOOP_DELAY_MS); 
}
