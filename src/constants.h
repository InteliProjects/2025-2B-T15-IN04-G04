#ifndef CONSTANTS_H
#define CONSTANTS_H

#include <Arduino.h>

/* ==========================================================================
   0. MODO DE OPERAÇÃO
   ========================================================================== */
// Descomente a linha abaixo para operar SEM o MPU6050 (modo de teste)
// #define MODO_SEM_MPU6050

/* ==========================================================================
   1. PINAGEM DO HARDWARE (PINOUT)
   ========================================================================== */
// I2C (MPU6050, LCD)
#define PIN_I2C_SDA 21
#define PIN_I2C_SCL 22
#define I2C_ADDR_MPU 0x68
#define I2C_ADDR_LCD 0x27

// Entradas
#define PIN_PIEZO 36         // VP (Sensor de Vibração)
#define PIN_BOTAO_RESET 4    // Botão de Reset do Sistema
#define PIN_BOTAO_GRAVACAO 14 // Botão de Toggle Gravação SD

// SD Card (SPI)
#define SD_CS_PIN 5        // Chip Select
#define SD_MOSI_PIN 23     // Master Out Slave In
#define SD_MISO_PIN 19     // Master In Slave Out
#define SD_SCK_PIN 18      // Serial Clock

// Saídas (LEDs) - Pinos ajustados para evitar conflito com SD Card
#define PIN_LED_VERDE_1 26
#define PIN_LED_VERDE_2 25
#define PIN_LED_AMARELO_1 33
#define PIN_LED_AMARELO_2 32
#define PIN_LED_VERMELHO_1 27  // Alterado de 19 para 27 (evita conflito com SD_MISO)
#define PIN_LED_VERMELHO_2 12  // Alterado de 18 para 12 (evita conflito com SD_SCK)

// Buzzer
#define PIN_BUZZER 13          // Buzzer piezoelétrico para alertas sonoros

/* ==========================================================================
   2. CONFIGURAÇÃO DE REDE - WIFI
   ========================================================================== */
#define WIFI_SSID "Inteli.Iot"
#define WIFI_PASSWORD "%(Yk(sxGMtvFEs.3"

const int WIFI_MAX_TENTATIVAS = 20;
const int WIFI_DELAY_TENTATIVA_MS = 500;

/* ==========================================================================
   3. CONFIGURAÇÃO MQTT / UBIDOTS
   ========================================================================== */
#define MQTT_BROKER "industrial.api.ubidots.com"
#define MQTT_PORT 1883

// Credenciais Ubidots
#define MQTT_USERNAME "BBUS-q4VTSr1XhrnS6KNzGJV0KXda69xIzd"
#define MQTT_PASSWORD ""

// Identificação do dispositivo
#define MQTT_CLIENT_ID "esp32-reniot"

// Tópicos
#define MQTT_TOPIC_PUBLISH "/v1.6/devices/esp32-reniot"
#define MQTT_TOPIC_RESET "/v1.6/devices/esp32-reniot/reset/lv"

// Timers MQTT
const unsigned long MQTT_RECONNECT_MS = 2000;     // Usado no main.cpp
const unsigned long MQTT_MIN_TENTATIVA_MS = 3000; // Intervalo mínimo entre tentativas

/* ==========================================================================
   4. REGRAS DE NEGÓCIO - ACELERAÇÃO (MPU6050)
   ========================================================================== */
const float THRESHOLD_ACEL_VERDE = 0.01f;
const float THRESHOLD_ACEL_AMARELO = 5.0f;
const float THRESHOLD_ACEL_VERMELHO = 10.0f;
const float THRESHOLD_ACEL_MAXIMA = 13.0f; // Gatilho do modo "Piscando"

/* ==========================================================================
   5. REGRAS DE NEGÓCIO - VIBRAÇÃO (PIEZO)
   ========================================================================== */
// Leitura ADC (0 a 4095)
const int THRESHOLD_PIEZO_BAIXO = 100;
const int THRESHOLD_PIEZO_MEDIO = 300;
const int THRESHOLD_PIEZO_ALTO = 600;
const int THRESHOLD_PIEZO_CRITICO = 900;

// Configuração do Filtro de Média Móvel
const int PIEZO_NUM_LEITURAS = 10;

/* ==========================================================================
   6. CONFIGURAÇÃO DO BUZZER
   ========================================================================== */
const int BUZZER_FREQ_ALERTA = 2000;      // Frequência em Hz para alerta
const int BUZZER_FREQ_CRITICO = 3000;     // Frequência em Hz para crítico
const int BUZZER_DURACAO_BEEP_MS = 200;   // Duração do beep em ms
const int BUZZER_INTERVALO_BEEP_MS = 100; // Intervalo entre beeps

/* ==========================================================================
   7. CONFIGURAÇÃO BLE (BLUETOOTH LOW ENERGY)
   ========================================================================== */
#define BLE_DEVICE_NAME "ESP32-CarSensor"
#define BLE_SERVICE_UUID "181A"        // Serviço genérico
#define BLE_CHARACTERISTIC_UUID "2A57" // Característica de tipo de pista

/* ==========================================================================
   8. WATCHDOG DE CONECTIVIDADE
   ========================================================================== */
const unsigned long WIFI_CHECK_INTERVAL_MS = 10000; // Verifica WiFi a cada 10s
const unsigned long MQTT_CHECK_INTERVAL_MS = 5000;  // Verifica MQTT a cada 5s
const unsigned long WIFI_RETRY_INTERVAL_MS = 30000; // Tenta reconectar WiFi a cada 30s
const int WIFI_MAX_TENTATIVAS_CONTINUAS = 3;        // Tentativas antes de esperar mais

/* ==========================================================================
   8. TIMERS E DELAYS
   ========================================================================== */
const unsigned long BUTTON_DEBOUNCE_MS = 50;
const unsigned long BLINK_INTERVAL_MS = 200; // Velocidade do pisca no alerta
const unsigned long MAIN_LOOP_DELAY_MS = 50; // Delay final do loop
const unsigned long SENSOR_ERROR_DELAY_MS = 500;
const unsigned long TRACK_SELECT_DELAY_MS = 200;

/* ==========================================================================
   9. MENSAGENS DE LCD
   ========================================================================== */
#define MSG_ERRO_MPU "ERRO MPU!"
#define MSG_ERRO_PIEZO "ERRO PIEZO!"
#define MSG_LCD_VERIFIQUE "Verifique conexoes"
#define MSG_LCD_PISTA "Pista:"
#define MSG_LCD_AGUARDANDO "Aguardando..."
#define MSG_LCD_ESCOLHA "Escolha pista"
#define MSG_LCD_REINICIANDO "Reiniciando..."

/* ==========================================================================
   10. VALORES LIMITES DE PIEZOELÉTRICOS
   ========================================================================== */
// ADC
#define ADC_MAX 4095
// Piezo
#define VALOR_PIEZO_DESCONECTADO -2 // valor mínimo considerado conectado
#define VALOR_PIEZO_ERRO_TOTAL -999 // erro total na leitura do piezo

/* ==========================================================================
   11. CONFIGURAÇÃO DO CARTÃO SD (DATA LOGGER)
   ========================================================================== */
#define SD_LOG_FILE "/dados_sensores.txt"
const unsigned long SD_WRITE_INTERVAL_MS = 1000; // Salvar dados a cada 1 segundo

#endif // CONSTANTS_H