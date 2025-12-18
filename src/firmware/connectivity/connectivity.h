/**
 * @file connectivity.h
 * @brief Watchdog de conectividade WiFi/MQTT não bloqueante
 * @author Grupo Skwid
 * @date 2025
 * 
 * Monitora continuamente a conexão WiFi e MQTT, tentando
 * reconectar automaticamente sem bloquear o loop principal.
 */

#ifndef CONNECTIVITY_H
#define CONNECTIVITY_H

#include <Arduino.h>

/**
 * @brief Inicializa o watchdog de conectividade
 * 
 * Configura variáveis de controle:
 * - Timestamp da última verificação
 * - Timestamp da última tentativa de reconexão
 * - Contadores de falhas consecutivas
 */
void iniciarWatchdogConectividade();

/**
 * @brief Verifica e reconecta WiFi/MQTT de forma não bloqueante
 * 
 * Máquina de estados que:
 * - Verifica conexão WiFi a cada WIFI_CHECK_INTERVAL_MS (10s)
 * - Tenta reconectar com intervalo de WIFI_RETRY_INTERVAL_MS (10s)
 * - Executa mqttClient.loop() quando WiFi está ativo
 * 
 * IMPORTANTE: Deve ser chamada no loop() principal
 */
void verificarConectividade();

/**
 * @brief Conecta ao WiFi usando credenciais de constants.h
 * Versão bloqueante usada apenas no setup
 */
void iniciarWiFi();

/**
 * @brief Verifica se WiFi está conectado
 * @return true se conectado, false caso contrário
 */
bool isWiFiConectado();

/**
 * @brief Verifica se MQTT está conectado
 * @return true se conectado, false caso contrário
 */
bool isMQTTConectado();

/**
 * @brief Obtém string descritiva do status de conectividade
 * @return Status formatado com IP e estado MQTT
 */
String getStatusConectividade();

#endif