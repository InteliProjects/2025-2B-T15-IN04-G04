#include <Arduino.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#include "constants.h"
#include "mqtt.h"
#include "ble_service.h"
#include "sensors/sensors.h"

// ===== CLASSE GERENCIADOR DE LEDs =====
class GerenciadorLEDs {
private:
    int pinVerde1, pinVerde2, pinAmarelo1, pinAmarelo2, pinVermelho1, pinVermelho2;

    void controlarLEDs(bool verde, bool amarelo, bool vermelho) {
        digitalWrite(pinVerde1, verde ? HIGH : LOW);
        digitalWrite(pinVerde2, verde ? HIGH : LOW);
        digitalWrite(pinAmarelo1, amarelo ? HIGH : LOW);
        digitalWrite(pinAmarelo2, amarelo ? HIGH : LOW);
        digitalWrite(pinVermelho1, vermelho ? HIGH : LOW);
        digitalWrite(pinVermelho2, vermelho ? HIGH : LOW);
    }

public:
    GerenciadorLEDs(int v1,int v2,int a1,int a2,int vm1,int vm2) {
        pinVerde1=v1; pinVerde2=v2; pinAmarelo1=a1; pinAmarelo2=a2; pinVermelho1=vm1; pinVermelho2=vm2;
    }

    void inicializar() {
        pinMode(pinVerde1, OUTPUT); pinMode(pinVerde2, OUTPUT);
        pinMode(pinAmarelo1, OUTPUT); pinMode(pinAmarelo2, OUTPUT);
        pinMode(pinVermelho1, OUTPUT); pinMode(pinVermelho2, OUTPUT);
        controlarLEDs(false,false,false);
    }

    void atualizar(float aceleracao) {
        if (aceleracao >= THRESHOLD_ACEL_MAXIMA) {
            bool estado = (millis() / BLINK_INTERVAL_MS) % 2;
            controlarLEDs(estado, estado, estado);
        } else if (aceleracao < THRESHOLD_ACEL_VERDE) controlarLEDs(false,false,false);
        else if (aceleracao < THRESHOLD_ACEL_AMARELO) controlarLEDs(true,false,false);
        else if (aceleracao < THRESHOLD_ACEL_VERMELHO) controlarLEDs(true,true,false);
        else controlarLEDs(true,true,true);
    }

    String obterStatus(float aceleracao) {
        if (aceleracao < THRESHOLD_ACEL_VERDE) return "⚫⚫⚫⚫⚫⚫";
        if (aceleracao < THRESHOLD_ACEL_AMARELO) return "🟢🟢⚫⚫⚫⚫";
        if (aceleracao < THRESHOLD_ACEL_VERMELHO) return "🟢🟢🟡🟡⚫⚫";
        if (aceleracao < THRESHOLD_ACEL_MAXIMA) return "🟢🟢🟡🟡🔴🔴";
        return "ALERTA!";
    }
};

Adafruit_MPU6050 mpu;
LiquidCrystal_I2C lcd(I2C_ADDR_LCD, 16, 2);
GerenciadorLEDs gerenciadorLEDs(PIN_LED_VERDE_1, PIN_LED_VERDE_2, PIN_LED_AMARELO_1, PIN_LED_AMARELO_2, PIN_LED_VERMELHO_1, PIN_LED_VERMELHO_2);

unsigned long ultimoTempoBotao = 0;
bool ultimoEstadoBotao = HIGH;
bool estadoBotao = HIGH;

unsigned long ultimoMQTTCheck = 0;

// Variáveis globais 
unsigned long ultimoErroTempo = 0;
bool mostrandoErro = false;

// variáveis para atualização de LCD
float lcd_ax_prev = -999;
int lcd_piezo_prev = -1;

void setup() {
    Serial.begin(115200);

    // inicializações básicas
    iniciarWiFi();
    iniciarMQTT();
    Wire.begin(PIN_I2C_SDA, PIN_I2C_SCL);
    lcd.init(); lcd.backlight();
    gerenciadorLEDs.inicializar();

    pinMode(PIN_BOTAO_RESET, INPUT_PULLUP);

    Serial.println("Inicializando MPU6050...");
    if (!mpu.begin(I2C_ADDR_MPU, &Wire)) {
        Serial.println("ERRO: MPU6050 não encontrado! Verifique I2C.");
        lcd.clear(); lcd.setCursor(0,0); lcd.print(MSG_ERRO_MPU);
        while(1) delay(1000);
    }
    Serial.println("MPU6050 conectado com sucesso!");
    mpu.setAccelerometerRange(MPU6050_RANGE_4_G);
    mpu.setFilterBandwidth(MPU6050_BAND_21_HZ);

    // Inicializar os sensores
    sensorsSetup();

    setupBLE();
    Serial.println("BLE inicializado e anunciando...");
    lcd.clear(); lcd.setCursor(0,0); lcd.print(MSG_LCD_AGUARDANDO);
    lcd.setCursor(0,1); lcd.print(MSG_LCD_ESCOLHA);
    while (!isTrackSelected()) delay(200);

    String pistaAtual = String(getCurrentTrack().c_str());
    Serial.print("✓ PISTA SELECIONADA: "); Serial.println(pistaAtual);
    lcd.clear(); lcd.setCursor(0,0); lcd.print(MSG_LCD_PISTA); lcd.print(pistaAtual);
    delay(800);
    Serial.println("Sistema iniciado! Monitorando sensores...");
}

void loop() {
    // MQTT
    mqttClient.loop();
    if (!mqttClient.connected() && (millis() - ultimoMQTTCheck > MQTT_RECONNECT_MS)) {
        ultimoMQTTCheck = millis();
        reconectarMQTT();
        mqttClient.setCallback(callback);
        Serial.println("Callback (re)registrado no mqttClient.");
    }

    // ===== BOTÃO DE RESET =====
    int leituraBotao = digitalRead(PIN_BOTAO_RESET);
    if (leituraBotao != ultimoEstadoBotao) ultimoTempoBotao = millis();
    if ((millis() - ultimoTempoBotao) > BUTTON_DEBOUNCE_MS) {
        if (leituraBotao != estadoBotao) {
            estadoBotao = leituraBotao;
            if (estadoBotao == LOW) {
                Serial.println("BOTÃO PRESSIONADO - REINICIANDO...");
                lcd.clear(); lcd.setCursor(0,0); lcd.print(MSG_LCD_REINICIANDO);
                delay(500);
                ESP.restart();
            }
        }
    }
    ultimoEstadoBotao = leituraBotao;

    // ============================
    // LEITURA DE SENSORES
    // ============================
    SensorData data = sensorsRead();

    // --- ERRO DE SENSOR ---
    if (data.mpu_err != SENSOR_OK || data.piezo_err != SENSOR_OK) {
      lcd.clear();
      lcd.setCursor(0,0);
      if (data.mpu_err != SENSOR_OK) {
          lcd.print(MSG_ERRO_MPU);
          Serial.print("ERRO MPU: "); Serial.println(sensorsErrorMessage(data.mpu_err));
      }
      if (data.piezo_err != SENSOR_OK) {
          lcd.setCursor(0,1);
          lcd.print(MSG_ERRO_PIEZO);
          Serial.print("ERRO PIEZO: "); Serial.println(sensorsErrorMessage(data.piezo_err));
      } else {
          lcd.setCursor(0,1);
          lcd.print(MSG_LCD_VERIFIQUE);
      }
      // Mantém a mensagem por SENSOR_ERROR_DELAY_MS
      if (millis() - ultimoErroTempo >= SENSOR_ERROR_DELAY_MS) {
          mostrandoErro = false; // libera para tentar ler os sensores de novo
      }
        return; // não processa LEDs ou MQTT
    }

    // =============== SENSORES OK ===============
    float ax = data.ax;
    float ay = data.ay;
    float az = data.az;
    int piezo = data.piezo;

    // Atualiza LEDs
    gerenciadorLEDs.atualizar(ax);

    // Mensagem de vibração
    String nivelVibracao;
    if (piezo < THRESHOLD_PIEZO_BAIXO) nivelVibracao = "NENHUMA";
    else if (piezo < THRESHOLD_PIEZO_MEDIO) nivelVibracao = "BAIXA";
    else if (piezo < THRESHOLD_PIEZO_ALTO) nivelVibracao = "MEDIA";
    else if (piezo < THRESHOLD_PIEZO_CRITICO) nivelVibracao = "ALTA";
    else nivelVibracao = "CRITICA";

    // Atualiza LCD somente se mudou
    if (ax != lcd_ax_prev || piezo != lcd_piezo_prev) {
        lcd.clear();
        lcd.setCursor(0,0);
        lcd.print("Acel: "); lcd.print(ax,1); lcd.print(" m/s2");
        lcd.setCursor(0,1);
        lcd.print("Vibr: "); lcd.print(piezo); lcd.print(" ADC");
        lcd_ax_prev = ax;
        lcd_piezo_prev = piezo;
    }

    // Envio MQTT
    enviarDadosMQTT(ax, ay, az, piezo, nivelVibracao);
}
