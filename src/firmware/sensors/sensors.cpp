/**
 * @file sensors.cpp
 * @brief Implementação do módulo de leitura de sensores
 * @author Grupo Skwid
 * @date 2025
 * 
 * Gerencia leitura do MPU6050 (acelerômetro I2C) e sensor
 * piezoelétrico (ADC analógico) com tratamento de erros.
 */

#include "sensors.h"
#include "constants.h"
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <Wire.h>

extern Adafruit_MPU6050 mpu;

// Buffer circular para média móvel do piezo
static int leiturasPiezo[PIEZO_NUM_LEITURAS];
static int indiceLeitura = 0;
static int totalLeituras = 0;

/* ===== SETUP ===== */
void sensorsSetup() {
    // Inicializa buffer com zeros
    for (int i = 0; i < PIEZO_NUM_LEITURAS; i++) {
        leiturasPiezo[i] = 0;
    }
}

/* ===== PIEZO ===== */
/**
 * @brief Lê o sensor piezoelétrico com filtro de média móvel
 * @return Média das últimas 10 leituras ou código de erro negativo
 */
int lerPiezoSuave() {
    int leituraAtual = analogRead(PIN_PIEZO);

    // Remove a leitura mais antiga do buffer circular
    totalLeituras -= leiturasPiezo[indiceLeitura];
    
    // Adiciona nova leitura no buffer
    leiturasPiezo[indiceLeitura] = leituraAtual;
    totalLeituras += leiturasPiezo[indiceLeitura];

    // Avança índice circularmente (0 -> 1 -> ... -> 9 -> 0)
    indiceLeitura = (indiceLeitura + 1) % PIEZO_NUM_LEITURAS;

    // Calcula média aritmética
    int media = totalLeituras / PIEZO_NUM_LEITURAS;

    // Códigos de erro
    // Piezo desconectado: leitura ADC próxima de zero indica circuito aberto
    if (media <= 2) return VALOR_PIEZO_DESCONECTADO;
    
    // Erro impossível: valor negativo indica falha no ADC ou overflow
    if (media < 0) return VALOR_PIEZO_ERRO_TOTAL;

    return media;
}

/* ===== MAPEAMENTO DE ERROS ===== */
String sensorsErrorMessage(SensorError e) {
    switch(e) {
        case SENSOR_OK: return "OK";
        case MPU_NOT_FOUND: return "MPU NAO ENCONTRADO";
        case MPU_READ_FAILED: return "MPU FALHA LEITURA";
        case MPU_NAN: return "MPU VALOR NAN";
        case PIEZO_DISCONNECTED: return "PIEZO DESCONECTADO";
        case PIEZO_INVALID: return "PIEZO INVALIDO";
        case PIEZO_READ_FAILED: return "PIEZO FALHA LEITURA";
        default: return "ERRO DESCONHECIDO";
    }
}

/* ===== LEITURA COMPLETA ===== */
SensorData sensorsRead() {
    SensorData d;
    d.mpu_err = SENSOR_OK;
    d.piezo_err = SENSOR_OK;

    // ----- MPU -----
    sensors_event_t accel, gyro, temp;
    mpu.getEvent(&accel, &gyro, &temp);

    if (isnan(accel.acceleration.x) || isnan(accel.acceleration.y) || isnan(accel.acceleration.z)) {
        d.mpu_err = MPU_NAN;
        d.ax = d.ay = d.az = 0;
    } else {
        d.ax = accel.acceleration.x;
        d.ay = accel.acceleration.y;
        d.az = accel.acceleration.z;
    }

    // ----- PIEZO -----
    int piezo = lerPiezoSuave();

    if (piezo == VALOR_PIEZO_DESCONECTADO) {
        d.piezo_err = PIEZO_DISCONNECTED;
        d.piezo = 0;
    } else if (piezo == VALOR_PIEZO_ERRO_TOTAL) {
        d.piezo_err = PIEZO_READ_FAILED;
        d.piezo = 0;
    } else if (piezo < 0) {
        d.piezo_err = PIEZO_INVALID;
        d.piezo = 0;
    } else {
        d.piezo = piezo;
    }

    return d;
}

/* ===== CHECAGEM DE ERROS ===== */
bool sensorsHaveError(const SensorData& d) {
    return (d.mpu_err != SENSOR_OK || d.piezo_err != SENSOR_OK);
}

/* ===== MENSAGEM DE ERRO GLOBAL ===== */
String sensorsGlobalError(const SensorData& d) {
    String msg = "";
    if (d.mpu_err != SENSOR_OK) msg += sensorsErrorMessage(d.mpu_err);
    if (d.piezo_err != SENSOR_OK) {
        if (msg.length() > 0) msg += "; ";
        msg += sensorsErrorMessage(d.piezo_err);
    }
    if (msg.length() == 0) msg = "OK";
    return msg;
}
