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
/**
 * MODO_SEM_MPU6050
 * Descomente para testar o sistema sem o sensor MPU6050 conectado.
 * Útil para debug de outras funcionalidades (LCD, SD, WiFi, etc).
 */
// #define MODO_SEM_MPU6050

/* ==========================================================================
   1. PINAGEM DO HARDWARE (PINOUT)
   ========================================================================== */

// ===== Barramento I2C =====
// Comunicação com MPU6050 (acelerômetro) e LCD
#define PIN_I2C_SDA 21           // Pino de dados I2C (Serial Data)
#define PIN_I2C_SCL 22           // Pino de clock I2C (Serial Clock)
#define I2C_ADDR_MPU 0x68        // Endereço I2C do MPU6050 (padrão de fábrica)
#define I2C_ADDR_LCD 0x27        // Endereço I2C do display LCD 16x2

// ===== Entradas Digitais/Analógicas =====
#define PIN_PIEZO 36             // ADC1_CH0 (VP) - Sensor piezoelétrico de vibração (0-4095)
#define PIN_BOTAO_RESET 4        // Botão físico para reiniciar sistema via software
#define PIN_BOTAO_GRAVACAO 14    // Botão para ativar/desativar gravação no SD Card

// ===== Comunicação SPI - Cartão SD =====
// Protocolo SPI para leitura/escrita de dados no cartão microSD
#define SD_CS_PIN 5              // Chip Select - ativa o SD Card no barramento SPI
#define SD_MOSI_PIN 23           // Master Out Slave In - ESP32 envia dados para SD
#define SD_MISO_PIN 19           // Master In Slave Out - ESP32 recebe dados do SD
#define SD_SCK_PIN 18            // Serial Clock - sincroniza comunicação SPI

// ===== Saídas - LEDs Indicadores =====
// Pinos configurados para evitar conflito com barramento SPI do SD Card
#define PIN_LED_VERDE_1 26       // LED indicador de vibração baixa (lado esquerdo)
#define PIN_LED_VERDE_2 25       // LED indicador de vibração baixa (lado direito)
#define PIN_LED_AMARELO_1 33     // LED indicador de vibração moderada (lado esquerdo)
#define PIN_LED_AMARELO_2 32     // LED indicador de vibração moderada (lado direito)
#define PIN_LED_VERMELHO_1 27    // LED indicador de vibração alta (lado esquerdo)
#define PIN_LED_VERMELHO_2 12    // LED indicador de vibração alta (lado direito)
#define PIN_LED_GRAVACAO 2       // LED azul onboard - indica escrita ativa no SD Card

// ===== Saída - Buzzer =====
#define PIN_BUZZER 13            // PWM para buzzer piezoelétrico (alertas sonoros em níveis críticos)

/* ==========================================================================
   2. CONFIGURAÇÃO DE REDE - WIFI
   ========================================================================== */
// Credenciais da rede WiFi 2.4GHz (ESP32 não suporta 5GHz)
#define WIFI_SSID "NOME_DO_SEU_WIFI"
#define WIFI_PASSWORD "SENHA_DO_SEU_WIFI"

const int WIFI_MAX_TENTATIVAS = 20;        // Número máximo de tentativas antes de desistir
const int WIFI_DELAY_TENTATIVA_MS = 500;   // Delay entre cada tentativa de conexão (ms)

/* ==========================================================================
   3. CONFIGURAÇÃO MQTT / UBIDOTS
   ========================================================================== */
// Servidor MQTT da Ubidots (cloud IoT)
#define MQTT_BROKER "industrial.api.ubidots.com"
#define MQTT_PORT 1883                     // Porta padrão MQTT (não criptografado)

// ===== Autenticação Ubidots =====
#define MQTT_USERNAME "SEU_TOKEN_DO_UBIDOTS"  // Token de autenticação da conta Ubidots
#define MQTT_PASSWORD ""                      // Ubidots não usa senha com token

// ===== Identificação do Dispositivo =====
#define MQTT_CLIENT_ID "esp32-reniot"      // ID único do dispositivo na rede MQTT

// ===== Tópicos MQTT =====
#define MQTT_TOPIC_PUBLISH "/v1.6/devices/esp32-reniot"        // Tópico para envio de dados dos sensores
#define MQTT_TOPIC_RESET "/v1.6/devices/esp32-reniot/reset/lv" // Tópico para receber comando de reset remoto

// ===== Timers MQTT =====
const unsigned long MQTT_RECONNECT_MS = 2000;          // Intervalo entre tentativas de reconexão ao broker
const unsigned long MQTT_MIN_TENTATIVA_MS = 3000;      // Tempo mínimo entre tentativas consecutivas (anti-spam)
const unsigned long MQTT_PUBLISH_INTERVAL_MS = 1000;   // Frequência de envio de dados (1 Hz = 1x por segundo)

// TODO: Migrar para QoS 1 (Quality of Service nível 1) para garantir entrega de mensagens críticas (Sprint 6) 
/* ==========================================================================
   4. REGRAS DE NEGÓCIO - ACELERAÇÃO (MPU6050)
   ========================================================================== */
// Thresholds de aceleração em g (1g = 9.8 m/s²)
const float THRESHOLD_ACEL_VERDE = 0.01f;      // Aceleração mínima detectável (repouso/vibração muito baixa)
const float THRESHOLD_ACEL_AMARELO = 5.0f;     // Limite de vibração moderada (operação normal com atenção)
const float THRESHOLD_ACEL_VERMELHO = 10.0f;   // Limite de vibração alta (requer ação corretiva)
const float THRESHOLD_ACEL_MAXIMA = 13.0f;     // Vibração crítica - ativa modo de alerta visual (LEDs piscando)

/* ==========================================================================
   5. REGRAS DE NEGÓCIO - VIBRAÇÃO (PIEZO)
   ========================================================================== */
// ===== Thresholds ADC =====
// Valores lidos do ADC de 12 bits (0 a 4095)
const int THRESHOLD_PIEZO_BAIXO = 100;      // Vibração mínima detectável (ruído de fundo)
const int THRESHOLD_PIEZO_MEDIO = 300;      // Vibração leve (operação normal)
const int THRESHOLD_PIEZO_ALTO = 600;       // Vibração moderada (atenção)
const int THRESHOLD_PIEZO_CRITICO = 900;    // Vibração alta (alerta - ativa buzzer)

// ===== Filtro Digital =====
const int PIEZO_NUM_LEITURAS = 10;          // Quantidade de amostras para média móvel (reduz ruído/spikes)

/* ==========================================================================
   6. CONFIGURAÇÃO DO BUZZER
   ========================================================================== */
// Frequências em Hertz (Hz)
const int BUZZER_FREQ_ALERTA = 2000;        // Tom de alerta para vibração alta (2 kHz)
const int BUZZER_FREQ_CRITICO = 3000;       // Tom crítico para vibração extrema (3 kHz - mais agudo)

// Temporização dos beeps
const int BUZZER_DURACAO_BEEP_MS = 200;     // Duração de cada beep em milissegundos
const int BUZZER_INTERVALO_BEEP_MS = 100;   // Pausa entre beeps consecutivos (padrão intermitente)

/* ==========================================================================
   7. CONFIGURAÇÃO BLE (BLUETOOTH LOW ENERGY)
   ========================================================================== */
#define BLE_DEVICE_NAME "ESP32-CarSensor"   // Nome visível para dispositivos BLE (smartphones, tablets)
#define BLE_SERVICE_UUID "181A"             // UUID de serviço BLE padrão (Environmental Sensing)
#define BLE_CHARACTERISTIC_UUID "2A57"      // UUID de característica (Digital Output - tipo de pista)

/* ==========================================================================
   8. WATCHDOG DE CONECTIVIDADE
   ========================================================================== */
// Sistema de verificação automática de conexão WiFi/MQTT
const unsigned long WIFI_CHECK_INTERVAL_MS = 10000;       // Intervalo de verificação da conexão (10s)
const unsigned long WIFI_RETRY_INTERVAL_MS = 10000;       // Intervalo entre tentativas de reconexão (10s)
const int WIFI_MAX_TENTATIVAS_CONTINUAS = 3;              // Tentativas consecutivas antes de aumentar intervalo

/* ==========================================================================
   9. TIMERS E DELAYS
   ========================================================================== */
const unsigned long BUTTON_DEBOUNCE_MS = 50;       // Debounce de botões (evita leituras múltiplas por pressão)
const unsigned long BLINK_INTERVAL_MS = 200;       // Frequência de piscar LEDs no modo alerta (5 Hz)
const unsigned long MAIN_LOOP_DELAY_MS = 500;      // Delay padrão do loop principal (0.5s = 2 Hz)
const unsigned long SENSOR_ERROR_DELAY_MS = 500;   // Delay antes de tentar ler sensor com erro novamente
const unsigned long TRACK_SELECT_DELAY_MS = 100;   // Delay de leitura do seletor de pista via BLE

/* ==========================================================================
   10. MENSAGENS DE LCD
   ========================================================================== */
// Strings para exibição no display LCD 16x2
#define MSG_ERRO_MPU "ERRO MPU!"               // Falha de comunicação I2C com MPU6050
#define MSG_ERRO_PIEZO "ERRO PIEZO!"           // Leitura inválida do sensor piezoelétrico
#define MSG_LCD_VERIFIQUE "Verifique conexoes" // Instrução para checagem de hardware
#define MSG_LCD_PISTA "Pista:"                 // Prefixo para tipo de pista selecionado
#define MSG_LCD_AGUARDANDO "Aguardando..."     // Estado de espera (seleção de pista, conexão, etc)
#define MSG_LCD_ESCOLHA "Escolha pista"        // Instrução para seleção via BLE
#define MSG_LCD_REINICIANDO "Reiniciando..."   // Feedback de reset do sistema

/* ==========================================================================
   11. VALORES LIMITES DE PIEZOELÉTRICOS
   ========================================================================== */
// ===== Constantes do ADC =====
#define ADC_MAX 4095                        // Valor máximo do ADC de 12 bits (2^12 - 1)

// ===== Códigos de Erro =====
#define VALOR_PIEZO_DESCONECTADO -2         // Leitura ADC < 10 indica sensor desconectado ou mal contato
#define VALOR_PIEZO_ERRO_TOTAL -999         // Valor sentinela para falha crítica no ADC (overflow, curto-circuito)

/* ==========================================================================
   12. CONFIGURAÇÃO DO CARTÃO SD (DATA LOGGER)
   ========================================================================== */
#define SD_LOG_FILE "/dados_sensores.txt"       // Caminho do arquivo de log no SD Card (raiz do sistema de arquivos)
const unsigned long SD_WRITE_INTERVAL_MS = 1000; // Frequência de escrita no SD Card (1 Hz - evita desgaste excessivo)

#endif // CONSTANTS_H
