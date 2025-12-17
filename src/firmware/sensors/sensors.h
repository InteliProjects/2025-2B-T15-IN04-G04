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
 * @enum SensorError
 * @brief Códigos de erro para diagnóstico de sensores
 * 
 * Permite identificar falhas específicas de hardware:
 * - Erros de comunicação (I2C, ADC)
 * - Desconexão física de sensores
 * - Leituras inválidas ou corrompidas
 */
enum SensorError {
    SENSOR_OK = 0,           ///< Sensor operando normalmente
    MPU_NOT_FOUND,           ///< MPU6050 não detectado no barramento I2C (endereço 0x68)
    MPU_READ_FAILED,         ///< Falha na comunicação I2C com MPU6050 (timeout ou NACK)
    MPU_NAN,                 ///< Leitura retornou NaN (Not a Number) - indica falha no sensor
    PIEZO_DISCONNECTED,      ///< Sensor piezoelétrico desconectado (ADC < 5)
    PIEZO_INVALID,           ///< Valor ADC fora da faixa válida (< 0)
    PIEZO_READ_FAILED        ///< Falha na leitura do ADC (erro de hardware)
};

/**
 * @struct SensorData
 * @brief Estrutura consolidada de dados dos sensores com diagnóstico
 * 
 * Combina leituras físicas e status de erro em uma única estrutura.
 * Permite verificação de integridade antes de processar dados.
 */
struct SensorData {
    float ax;                ///< Aceleração eixo X em m/s² (MPU6050)
    float ay;                ///< Aceleração eixo Y em m/s² (MPU6050)
    float az;                ///< Aceleração eixo Z em m/s² (MPU6050, inclui gravidade 9.8)
    int piezo;               ///< Vibração ADC 12 bits (0-4095) do sensor piezoelétrico

    SensorError mpu_err;     ///< Código de erro do MPU6050 (SENSOR_OK se funcionando)
    SensorError piezo_err;   ///< Código de erro do piezoelétrico (SENSOR_OK se funcionando)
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
