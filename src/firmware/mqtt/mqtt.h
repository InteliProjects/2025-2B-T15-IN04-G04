/**
 * @file mqtt.h
 * @brief Interface de comunicação MQTT com plataforma Ubidots
 * @author Grupo Skwid
 * @date 2025
 */

#ifndef MQTT_H
#define MQTT_H

#include <WiFi.h>
#include <PubSubClient.h>

extern PubSubClient mqttClient;

/**
 * @brief Conecta ao WiFi usando credenciais de constants.h
 */
void iniciarWiFi();

/**
 * @brief Configura cliente MQTT (broker, porta, callback)
 */
void iniciarMQTT();

/**
 * @brief Tenta reconectar ao broker MQTT de forma não bloqueante
 * Respeita intervalo mínimo de MQTT_MIN_TENTATIVA_MS
 */
void reconectarMQTT();

/**
 * @brief Publica dados dos sensores no tópico Ubidots
 * @param aceleracaox Aceleração eixo X (m/s²)
 * @param aceleracaoy Aceleração eixo Y (m/s²)
 * @param aceleracaoz Aceleração eixo Z (m/s²)
 * @param piezo Vibração (0-4095)
 * @param vibracao Nível de vibração (string)
 * 
 * Limitado a 1 Hz (MQTT_PUBLISH_INTERVAL_MS)
 */
void enviarDadosMQTT(float aceleracaox, float aceleracaoy, float aceleracaoz, int piezo, const String& vibracao);

/**
 * @brief Callback para mensagens recebidas via MQTT (subscrições)
 * @param topic Tópico da mensagem recebida (char array C-style)
 * @param payload Buffer com dados recebidos (bytes brutos)
 * @param length Tamanho do payload em bytes
 * 
 * Processa comandos remotos da Ubidots:
 * - Tópico MQTT_TOPIC_RESET: reinicia ESP32 quando payload contém "1"
 * 
 * NOTA: Callback é executada de forma assíncrona pela PubSubClient
 */
void callback(char* topic, byte* payload, unsigned int length);

#endif