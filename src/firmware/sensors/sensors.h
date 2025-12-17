/**
 * @file sensors.h
 * @brief Interface de leitura unificada de sensores
 * @author Grupo Skwid
 * @date 2025
 */

#pragma once
#include <Arduino.h>
#include <Adafruit_MPU6050.h>

extern Adafruit_MPU6050 mpu;
extern bool mpuDisponivel;

/**
 * @brief Códigos de erro dos sensores
 */
enum SensorError {
    SENSOR_OK = 0,           ///< Sensor operando normalmente
    MPU_NOT_FOUND,           ///< MPU6050 não detectado no barramento I2C
    MPU_READ_FAILED,         ///< Falha na comunicação I2C com MPU6050
    MPU_NAN,                 ///< Leitura retornou NaN (Not a Number)
    PIEZO_DISCONNECTED,      ///< Sensor piezoelétrico desconectado (ADC ~0)
    PIEZO_INVALID,           ///< Valor fora da faixa válida (< 0)
    PIEZO_READ_FAILED        ///< Falha na leitura do ADC
};

/**
 * @brief Estrutura consolidada de dados dos sensores
 */
struct SensorData {
    float ax;                ///< Aceleração eixo X (m/s²)
    float ay;                ///< Aceleração eixo Y (m/s²)
    float az;                ///< Aceleração eixo Z (m/s²)
    int piezo;               ///< Vibração (0-4095)

    SensorError mpu_err;     ///< Estado do MPU6050
    SensorError piezo_err;   ///< Estado do piezoelétrico
};

/**
 * @brief Inicializa o sistema de sensores (buffer de média móvel)
 */
void sensorsSetup();

/**
 * @brief Realiza leitura completa de todos os sensores
 * @return Estrutura SensorData com valores e status de erro
 */
SensorData sensorsRead();

/**
 * @brief Verifica se há algum erro ativo nos sensores
 * @param d Dados dos sensores
 * @return true se houver erro, false caso contrário
 */
bool sensorsHaveError(const SensorData& d);

/**
 * @brief Converte código de erro em mensagem legível
 * @param e Código de erro
 * @return String descritiva do erro
 */
String sensorsErrorMessage(SensorError e);

/**
 * @brief Gera mensagem consolidada de todos os erros ativos
 * @param d Dados dos sensores
 * @return String com lista de erros separados por ";"
 */
String sensorsGlobalError(const SensorData& d);
