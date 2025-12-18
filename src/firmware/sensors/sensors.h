

#pragma once
#include <Arduino.h>

/* ============================================================
   CONTROLE GLOBAL
   ============================================================ */
extern bool mpuDisponivel;

/* ============================================================
   ENUM DE ERROS
   ============================================================ */
enum SensorError {
    SENSOR_OK = 0,           ///< Sensor operando normalmente
    MPU_NOT_FOUND,           ///< MPU6050 não detectado no barramento I2C (endereço 0x68)
    MPU_READ_FAILED,         ///< Falha na comunicação I2C com MPU6050 (timeout ou NACK)
    MPU_NAN,                 ///< Leitura retornou NaN (Not a Number) - indica falha no sensor
    PIEZO_DISCONNECTED,      ///< Sensor piezoelétrico desconectado (ADC < 5)
    PIEZO_INVALID,           ///< Valor ADC fora da faixa válida (< 0)
    PIEZO_READ_FAILED        ///< Falha na leitura do ADC (erro de hardware)
};

/* ============================================================
   ESTRUTURA DE DADOS
   ============================================================ */
struct SensorData {
    float ax;                ///< Aceleração eixo X em m/s² (MPU6050)
    float ay;                ///< Aceleração eixo Y em m/s² (MPU6050)
    float az;                ///< Aceleração eixo Z em m/s² (MPU6050, inclui gravidade 9.8)
    int piezo;               ///< Vibração ADC 12 bits (0-4095) do sensor piezoelétrico

    SensorError mpu_err;     ///< Código de erro do MPU6050 (SENSOR_OK se funcionando)
    SensorError piezo_err;   ///< Código de erro do piezoelétrico (SENSOR_OK se funcionando)
};

/* ============================================================
   API DO MÓDULO
   ============================================================ */
void sensorsSetup();

SensorData sensorsRead();

bool sensorsHaveError(const SensorData& d);

String sensorsErrorMessage(SensorError e);

String sensorsGlobalError(const SensorData& d);
