/**
 * @file sd_logger.cpp
 * @brief Implementação do módulo de gravação em cartão SD
 * @author Grupo Skwid
 * @date 2025
 * 
 * Gerencia gravação de dados dos sensores em arquivo texto formatado.
 * Utiliza interface SPI para comunicação com módulo SD Card.
 * Pinos SPI: CS=5, MOSI=23, MISO=19, SCK=18
 */

#include "sd_logger.h"
#include "../constants.h"
#include <SPI.h>
#include <SD.h>

static File logFile;
static bool sdInitialized = false;

/* ===== SETUP SD CARD ===== */
void sdLoggerSetup() {
    Serial.println("Inicializando cartão SD...");
    Serial.printf("Configuração SPI: CS=%d, MOSI=%d, MISO=%d, SCK=%d\n", 
                  SD_CS_PIN, SD_MOSI_PIN, SD_MISO_PIN, SD_SCK_PIN);
    
    // Configura os pinos SPI manualmente antes de inicializar
    SPI.begin(SD_SCK_PIN, SD_MISO_PIN, SD_MOSI_PIN, SD_CS_PIN);
    
    if (!SD.begin(SD_CS_PIN)) {
        Serial.println("Falha na inicialização do SD!");
        Serial.println("Possíveis causas:");
        Serial.println("  - Cartão SD não inserido ou mal conectado");
        Serial.println("  - Conexões SPI incorretas");
        Serial.println("  - Cartão SD com defeito ou mal formatado");
        Serial.println("  - Use cartão SD formatado em FAT32");
        Serial.println("Continuando sem registro em SD Card...");
        sdInitialized = false;
        return;
    }
    
    Serial.println("Cartão SD inicializado com sucesso!");
    sdInitialized = true;
    
    // Verifica se o arquivo já existe, se não existe, cria com cabeçalho
    if (!SD.exists(SD_LOG_FILE)) {
        sdLoggerWriteHeader();
    }
}

/* ===== ESCREVER CABEÇALHO ===== */
void sdLoggerWriteHeader() {
    if (!sdInitialized) {
        Serial.println("SD não inicializado!");
        return;
    }
    
    logFile = SD.open(SD_LOG_FILE, FILE_WRITE);
    
    if (logFile) {
        logFile.println("Data | Horário | Tipo de Pista | Aceleração | Vibração");
        logFile.println("-----|---------|---------------|------------|----------");
        logFile.close();
        Serial.println("Cabeçalho escrito no arquivo de log.");
    } else {
        Serial.println("Erro ao criar arquivo de log!");
    }
}

/* ===== ESCREVER DADOS ===== */
void sdLoggerWriteData(const char* data, const char* horario, const char* tipoPista, 
                       float aceleracao, int vibracao) {
    if (!sdInitialized) {
        Serial.println("SD não inicializado! Dados não salvos.");
        return;
    }
    
    logFile = SD.open(SD_LOG_FILE, FILE_APPEND);
    
    if (logFile) {
        // Formato: Data | Horário | Tipo de Pista | Aceleração | Vibração
        logFile.printf("%s | %s | %s | %.2f | %d\n", 
                       data, horario, tipoPista, aceleracao, vibracao);
        logFile.close();
        
        Serial.printf("Dados salvos: %s | %s | %s | %.2f | %d\n", 
                      data, horario, tipoPista, aceleracao, vibracao);
    } else {
        Serial.println("Erro ao abrir arquivo para escrita!");
    }
}

/* ===== VERIFICAR SE SD ESTÁ INICIALIZADO ===== */
bool sdLoggerIsInitialized() {
    return sdInitialized;
}
