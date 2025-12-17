/**
 * @file constants.h
 * @brief Definições de constantes globais do sistema RenaIOT
 * @author Grupo Skwid
 * @date 2025
 * 
 * Este arquivo centraliza todas as configurações do projeto:
 * - Pinagem de hardware (ESP32)
 * - Credenciais de rede (WiFi, MQTT/Ubidots)
 * - Thresholds e regras de negócio
 * - Temporizadores e delays
 */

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
#define PIN_LED_VERMELHO_1 27  
#define PIN_LED_VERMELHO_2 12 
#define PIN_LED_GRAVACAO 2   // Indica gravação no SD Card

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
#define MQTT_TOPIC_RESET "/v1.6/devices/esp32-reniot/reset/lv"  // Comando remoto de reset

// Timers MQTT
const unsigned long MQTT_RECONNECT_MS = 2000;          // Intervalo entre tentativas de reconexão
const unsigned long MQTT_MIN_TENTATIVA_MS = 3000;      // Intervalo mínimo entre tentativas
const unsigned long MQTT_PUBLISH_INTERVAL_MS = 1000;   // Envio de dados (1 Hz)

// TODO: Migrar para QoS 1 para garantir entrega prioritária (Sprint 6) 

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
const unsigned long WIFI_RETRY_INTERVAL_MS = 10000; // Tenta reconectar WiFi a cada 10s
const int WIFI_MAX_TENTATIVAS_CONTINUAS = 3;        // Tentativas antes de esperar mais

/* ==========================================================================
   8. TIMERS E DELAYS
   ========================================================================== */
const unsigned long BUTTON_DEBOUNCE_MS = 50;           // Tempo mínimo para evitar leituras duplicadas do botão
const unsigned long BLINK_INTERVAL_MS = 200;           // Velocidade visível de alerta (~5 Hz)
const unsigned long MAIN_LOOP_DELAY_MS = 10;           // Delay mínimo do loop principal para estabilidade
const unsigned long SENSOR_ERROR_DELAY_MS = 500;       // Intervalo entre tentativas de leitura em caso de erro
const unsigned long TRACK_SELECT_DELAY_MS = 100;       // Polling de seleção BLE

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
// ADC do ESP32 (resolução de 12 bits)
#define ADC_MAX 4095

// Códigos de erro do sensor piezoelétrico
#define VALOR_PIEZO_DESCONECTADO -2   // Leitura ADC próxima de zero indica circuito aberto
#define VALOR_PIEZO_ERRO_TOTAL -999   // Valor negativo impossível indica falha no ADC ou overflow

/* ==========================================================================
   11. CONFIGURAÇÃO DO CARTÃO SD (DATA LOGGER)
   ========================================================================== */
#define SD_LOG_FILE "/dados_sensores.txt"
const unsigned long SD_WRITE_INTERVAL_MS = 1000; // Salvar dados a cada 1 segundo

#endif // CONSTANTS_H