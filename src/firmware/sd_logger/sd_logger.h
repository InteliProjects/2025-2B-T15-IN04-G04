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
 * 
 * Formato tabular com separador pipe (|):
 * "Data | Horário | Tipo de Pista | Aceleração | Vibração"
 * 
 * Chamado automaticamente no setup se arquivo não existir
 */
void sdLoggerWriteHeader();

/**
 * @brief Grava dados dos sensores no cartão SD em formato CSV
 * @param data Data da medição no formato "DD" (dias desde boot ou data real)
 * @param horario Horário completo no formato "HH:MM:SS" (millis convertido)
 * @param tipoPista Tipo de pista selecionado via BLE ("asfalto", "terra", "cascalho")
 * @param aceleracao Aceleração total resultante em m/s² (sqrt(ax²+ay²+az²))
 * @param vibracao Valor ADC do piezoelétrico (0-4095, resolução 12 bits)
 * 
 * Abre arquivo em modo FILE_APPEND, escreve linha e fecha (flush automático)
 */
void sdLoggerWriteData(const char* data, const char* horario, const char* tipoPista, 
                       float aceleracao, int vibracao);

/**
 * @brief Verifica se o SD Card foi inicializado com sucesso
 * @return true se inicializado, false caso contrário
 */
bool sdLoggerIsInitialized();

#endif // SD_LOGGER_H
