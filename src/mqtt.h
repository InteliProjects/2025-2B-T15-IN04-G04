#ifndef MQTT_H
#define MQTT_H

#include <WiFi.h>
#include <PubSubClient.h>
#include "config_mqtt.h"

extern PubSubClient mqttClient;

void iniciarWiFi();
void iniciarMQTT();
void reconectarMQTT();
void enviarDadosMQTT(float aceleracaox, float aceleracaoy, float aceleracaoz, int piezo, const String& vibracao);
void callback(char* topic, byte* payload, unsigned int length);

#endif