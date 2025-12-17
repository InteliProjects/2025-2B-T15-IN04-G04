/**
 * @file sd_logger.h
 * @brief Interface de gravação de dados em cartão SD
 * @author Grupo Skwid
 * @date 2025
 */

#ifndef SD_LOGGER_H
#define SD_LOGGER_H

#include <Arduino.h>

/**
 * @brief Inicializa o cartão SD e prepara o sistema de logging
 * Configura barramento SPI e cria arquivo com cabeçalho se necessário
 */
void sdLoggerSetup();

/**
 * @brief Escreve o cabeçalho CSV no arquivo de log
 * Formato: "Data | Horário | Tipo de Pista | Aceleração | Vibração"
 */
void sdLoggerWriteHeader();

/**
 * @brief Grava dados dos sensores no cartão SD
 * @param data Data da medição no formato "DD" (horas desde boot)
 * @param horario Horário completo no formato "HH:MM:SS"
 * @param tipoPista Tipo de pista ("asfalto", "terra", "cascalho")
 * @param aceleracao Aceleração medida em m/s²
 * @param vibracao Nível de vibração (0-4095)
 */
void sdLoggerWriteData(const char* data, const char* horario, const char* tipoPista, 
                       float aceleracao, int vibracao);

/**
 * @brief Verifica se o SD Card foi inicializado com sucesso
 * @return true se inicializado, false caso contrário
 */
bool sdLoggerIsInitialized();

#endif // SD_LOGGER_H
