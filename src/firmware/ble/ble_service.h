/**
 * @file ble_service.h
 * @brief Interface BLE para seleção de tipo de pista
 * @author Grupo Skwid
 * @date 2025
 * 
 * Serviço BLE que permite ao usuário selecionar o tipo de pista
 * através de aplicativo mobile antes de iniciar a coleta.
 */

#ifndef BLE_SERVICE_H
#define BLE_SERVICE_H

#include <Arduino.h>

/**
 * @brief Inicializa o servidor BLE e anuncia serviço
 * 
 * Configura stack NimBLE com:
 * - UUID do serviço: 181A (Environmental Sensing - padrão Bluetooth SIG)
 * - UUID da característica: 2A57 (Digital Output - permite escrita)
 * - Advertising contínuo para descoberta por apps mobile
 */
void setupBLE();

/**
 * @brief Retorna o tipo de pista selecionado via BLE
 * @return String com tipo ("asfalto", "terra", "cascalho") ou vazio se não selecionado
 */
std::string getCurrentTrack();

/**
 * @brief Verifica se o usuário já selecionou uma pista
 * @return true se selecionado (string não vazia), false caso contrário
 */
bool isTrackSelected();

#endif
