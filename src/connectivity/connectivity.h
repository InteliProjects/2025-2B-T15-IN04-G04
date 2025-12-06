#ifndef CONNECTIVITY_H
#define CONNECTIVITY_H

#include <Arduino.h>

// Inicializa o watchdog de conectividade
void iniciarWatchdogConectividade();

// Verifica e reconecta WiFi/MQTT de forma não bloqueante
void verificarConectividade();

void iniciarWiFi();

// Verifica status das conexões
bool isWiFiConectado();
bool isMQTTConectado();

// Obtém informações de status
String getStatusConectividade();

#endif