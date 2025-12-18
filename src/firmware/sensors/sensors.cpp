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

#include <Wire.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>

#include "../constants.h"

/* ============================================================
   OBJETOS
   ============================================================ */
extern Adafruit_MPU6050 mpu;
bool mpuDisponivel = false;

/* ============================================================
   SETUP
   ============================================================ */
void sensorsSetup() {
    Wire.begin(PIN_I2C_SDA, PIN_I2C_SCL);

    // Primeira tentativa
    if (mpu.begin()) {
        mpuDisponivel = true;
        mpu.setAccelerometerRange(MPU6050_RANGE_4_G);
        mpu.setFilterBandwidth(MPU6050_BAND_21_HZ);
    } else {
        mpuDisponivel = false;
    }
}

/* ============================================================
   LEITURA DOS SENSORES
   ============================================================ */
SensorData sensorsRead() {
    SensorData d;

    /* ----------- Defaults seguros ----------- */
    d.ax = d.ay = d.az = 0.0f;
    d.piezo = 0;
    d.mpu_err = SENSOR_OK;
    d.piezo_err = SENSOR_OK;

    /* ========================================================
       MPU6050 - Acelerômetro I2C
       ======================================================== */
    if (!mpuDisponivel) {
        // Tentativa automática de reconexão (hot-plug)
        // Não bloqueia o loop - tenta a cada leitura
        if (mpu.begin()) {
            mpuDisponivel = true;
            mpu.setAccelerometerRange(MPU6050_RANGE_4_G);    // ±4g (balanceado)
            mpu.setFilterBandwidth(MPU6050_BAND_21_HZ);      // Filtro passa-baixa 21Hz
            Serial.println("✓ MPU6050 reconectado!");
        } else {
            d.mpu_err = MPU_NOT_FOUND;
        }
    }

    if (mpuDisponivel) {
        sensors_event_t accel, gyro, temp;

        if (!mpu.getEvent(&accel, &gyro, &temp)) {
            d.mpu_err = MPU_READ_FAILED;
            mpuDisponivel = false;  // força nova tentativa futura
        } else {
            d.ax = accel.acceleration.x;
            d.ay = accel.acceleration.y;
            d.az = accel.acceleration.z;

            if (isnan(d.ax) || isnan(d.ay) || isnan(d.az)) {
                d.mpu_err = MPU_NAN;
                mpuDisponivel = false;
            }
        }
    }

    /* ========================================================
       PIEZO - Sensor Piezoelétrico de Vibração
       ======================================================== */
    int raw = analogRead(PIN_PIEZO);  // Leitura ADC de 12 bits (0-4095)

    if (raw < 0) {
        // Valor negativo impossível - indica falha no ADC
        d.piezo_err = PIEZO_READ_FAILED;
    } else if (raw < 5) {
        // Leitura próxima de zero indica circuito aberto (sensor desconectado)
        d.piezo_err = PIEZO_DISCONNECTED;
    } else {
        d.piezo = raw;  // Leitura válida
    }

    return d;
}

/* ============================================================
   ERRO GLOBAL
   ============================================================ */
bool sensorsHaveError(const SensorData& d) {
    return (d.mpu_err != SENSOR_OK || d.piezo_err != SENSOR_OK);
}

/* ============================================================
   MENSAGENS INDIVIDUAIS
   ============================================================ */
String sensorsErrorMessage(SensorError e) {
    switch (e) {
        case SENSOR_OK: return "OK";
        case MPU_NOT_FOUND: return "MPU NAO DETECTADO";
        case MPU_READ_FAILED: return "FALHA MPU";
        case MPU_NAN: return "MPU INVALIDO";
        case PIEZO_DISCONNECTED: return "PIEZO DESCONECT.";
        case PIEZO_INVALID: return "PIEZO INVALIDO";
        case PIEZO_READ_FAILED: return "ERRO PIEZO";
        default: return "ERRO DESCONHEC.";
    }
}

/* ============================================================
   ERRO PRIORITÁRIO (PARA LCD)
   ============================================================ */
String sensorsGlobalError(const SensorData& d) {
    if (d.mpu_err != SENSOR_OK)
        return sensorsErrorMessage(d.mpu_err);

    if (d.piezo_err != SENSOR_OK)
        return sensorsErrorMessage(d.piezo_err);

    return "";
}
