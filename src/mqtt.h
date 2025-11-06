#ifndef MQTT_H
#define MQTT_H

#include <WiFi.h>
#include <PubSubClient.h>
#include "config_mqtt.h"

void iniciarWiFi();
void iniciarMQTT();
void reconectarMQTT();
void enviarDadosMQTT(float aceleracao, int piezo, const String& vibracao);

#endif
