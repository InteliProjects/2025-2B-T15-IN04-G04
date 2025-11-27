#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <LiquidCrystal_I2C.h>

#include "constants.h"
#include "led_display.h"
#include "mqtt.h"
#include "ble_service.h"

/* ============================================================
   OBJETOS GLOBAIS
   ============================================================ */
Adafruit_MPU6050 mpu;
LiquidCrystal_I2C lcd(I2C_ADDR_LCD, 16, 2);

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
  Wire.begin(PIN_I2C_SDA, PIN_I2C_SCL);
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
  if (!mpu.begin(I2C_ADDR_MPU, &Wire)) {
    LCD(MSG_ERRO_MPU, MSG_LCD_VERIFIQUE);
    while(true) delay(500);
  }

  mpu.setAccelerometerRange(MPU6050_RANGE_4_G);
  mpu.setFilterBandwidth(MPU6050_BAND_21_HZ);

  /* ----------- Seleção de Pista via BLE ----------- */
  LCD(MSG_LCD_AGUARDANDO, MSG_LCD_ESCOLHA);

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
  mqttClient.loop();

  static unsigned long lastMQTT = 0;
  if (!mqttClient.connected() && millis() - lastMQTT > MQTT_RECONNECT_MS) {
    lastMQTT = millis();
    reconectarMQTT();
    mqttClient.setCallback(callback);
  }

  /* ----------- Botão de Reset ----------- */
  static unsigned long lastDebounce = 0;
  static int estado = HIGH;
  static int ultimoEstado = HIGH;

  int leitura = digitalRead(PIN_BOTAO_RESET);
  if (leitura != ultimoEstado) lastDebounce = millis();

  if (millis() - lastDebounce > BUTTON_DEBOUNCE_MS) {
    if (leitura != estado) {
      estado = leitura;
      if (estado == LOW) {
        LCD(MSG_LCD_REINICIANDO, "", 500);
        ESP.restart();
      }
    }
  }
  ultimoEstado = leitura;

  /* ----------- MPU6050 ----------- */
  sensors_event_t accel, gyro, temp;
  mpu.getEvent(&accel, &gyro, &temp);

  float ax = accel.acceleration.x;
  float ay = accel.acceleration.y;
  float az = accel.acceleration.z;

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

  delay(MAIN_LOOP_DELAY_MS);
}
