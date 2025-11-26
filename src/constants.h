#ifndef CONSTANTS_H
#define CONSTANTS_H

#include <Arduino.h>

/* ==========================================================================
   1. PINAGEM DO HARDWARE (PINOUT)
   ========================================================================== */
// I2C (MPU6050, LCD)
#define PIN_I2C_SDA     21
#define PIN_I2C_SCL     22
#define I2C_ADDR_MPU    0x68
#define I2C_ADDR_LCD    0x27

// Entradas
#define PIN_PIEZO       36  // VP (Sensor de Vibração)
#define PIN_BOTAO_RESET 14  // Botão Físico

// Saídas (LEDs)
#define PIN_LED_VERDE_1    26
#define PIN_LED_VERDE_2    25
#define PIN_LED_AMARELO_1  33
#define PIN_LED_AMARELO_2  32
#define PIN_LED_VERMELHO_1 19
#define PIN_LED_VERMELHO_2 18

/* ==========================================================================
   2. REGRAS DE NEGÓCIO - ACELERAÇÃO (MPU6050)
   ========================================================================== */
const float THRESHOLD_ACEL_VERDE    = 0.01f;
const float THRESHOLD_ACEL_AMARELO  = 5.0f;
const float THRESHOLD_ACEL_VERMELHO = 10.0f;
const float THRESHOLD_ACEL_MAXIMA   = 13.0f; // Gatilho do modo "Piscando"

/* ==========================================================================
   3. REGRAS DE NEGÓCIO - VIBRAÇÃO (PIEZO)
   ========================================================================== */
// Leitura ADC (0 a 4095)
const int THRESHOLD_PIEZO_BAIXO   = 100;
const int THRESHOLD_PIEZO_MEDIO   = 300;
const int THRESHOLD_PIEZO_ALTO    = 600;
const int THRESHOLD_PIEZO_CRITICO = 900;

// Configuração do Filtro de Média Móvel
const int PIEZO_NUM_LEITURAS = 10;

/* ==========================================================================
   4. TIMERS E DELAYS
   ========================================================================== */
const unsigned long BUTTON_DEBOUNCE_MS = 50;
const unsigned long BLINK_INTERVAL_MS  = 200; // Velocidade do pisca no alerta
const unsigned long MQTT_RECONNECT_MS  = 2000;
const unsigned long MAIN_LOOP_DELAY_MS = 50;  // Delay final do loop

#endif // CONSTANTS_H   