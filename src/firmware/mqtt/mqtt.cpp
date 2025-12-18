/**
 * @file mqtt.cpp
 * @brief Implementação do módulo de comunicação MQTT/Ubidots
 * @author Grupo Skwid
 * @date 2025
 * 
 * Gerencia conexão com broker MQTT da Ubidots para:
 * - Envio de telemetria dos sensores (publicação)
 * - Recebimento de comandos remotos (subscrição)
 */

#include "mqtt.h"
#include "../constants.h"

// Cliente WiFi base (camada de rede TCP/IP)
WiFiClient espClient;
// Cliente MQTT (protocolo sobre WiFi)
PubSubClient mqttClient(espClient);

// ===== Controle de Taxa de Publicação =====
static unsigned long ultimoEnvioMQTT = 0;  // Timestamp do último envio (limita a 1 Hz)

/* ============================================================
   INICIALIZAÇÃO DO MQTT
   ============================================================ */
void iniciarMQTT() {
  mqttClient.setServer(MQTT_BROKER, MQTT_PORT);
  mqttClient.setCallback(callback);
  // TODO: Adicionar mqttClient.setQoS(1) quando migrar para QoS 1
}

/* ============================================================
   FUNÇÃO DE RECONEXÃO MQTT (com intervalo mínimo)
   ============================================================ */
unsigned long ultimoTentativaMQTT = 0;

void reconectarMQTT() {
  if (mqttClient.connected()) return;

  unsigned long agora = millis();

  // Aguarda o intervalo mínimo
  if (agora - ultimoTentativaMQTT < MQTT_MIN_TENTATIVA_MS) return;
  ultimoTentativaMQTT = agora;

  Serial.print("Tentando reconectar ao MQTT... ");

  String clientId = MQTT_CLIENT_ID;

  // Ubidots → user = TOKEN, password = vazio
  if (mqttClient.connect(clientId.c_str(), MQTT_USERNAME, MQTT_PASSWORD)) {
    Serial.println("Conectado ao MQTT!");

    if (mqttClient.subscribe(MQTT_TOPIC_RESET)) {
      Serial.println("Inscrito no tópico de reset");
    } else {
      Serial.println("Falha ao inscrever no tópico de reset!");
    }

  } else {
    Serial.print("Falhou, código = ");
    Serial.println(mqttClient.state());
  }
}

/* ============================================================
   PUBLICAÇÃO (limite: 1x por segundo)
   ============================================================ */
void enviarDadosMQTT(float ax, float ay, float az, int piezo, const String& nivel) {

  // Limita publicação para 1 Hz
  unsigned long agora = millis();
  if (agora - ultimoEnvioMQTT < MQTT_PUBLISH_INTERVAL_MS) return;
  ultimoEnvioMQTT = agora;

  // Não envia sem WiFi
  if (WiFi.status() != WL_CONNECTED) return;

  // Garante conexão MQTT
  if (!mqttClient.connected()) reconectarMQTT();

  mqttClient.loop(); // processa mensagens pendentes

  // === Payload JSON Ubidots ===
  String payload = "{";
  payload += "\"acel_x\": {\"value\": " + String(ax, 2) + "},";
  payload += "\"acel_y\": {\"value\": " + String(ay, 2) + "},";
  payload += "\"acel_z\": {\"value\": " + String(az, 2) + "},";
  payload += "\"piezo\": {\"value\": " + String(piezo) + "},";
  payload += "\"nivel\": {\"value\": \"" + nivel + "\"}";
  payload += "}";

  // Envia
  if (mqttClient.publish(MQTT_TOPIC_PUBLISH, payload.c_str())) {
    Serial.println("MQTT enviado: " + payload);
  } else {
    Serial.println("Falha ao enviar MQTT");
  }
}

/* ============================================================
   CALLBACK - RECEBIMENTO DE DADOS DO UBIDOTS
   ============================================================ */
void callback(char* topic, byte* payload, unsigned int length) {
  
  Serial.println("\n=== MQTT RECEBIDO ===");
  Serial.print("Tópico: ");
  Serial.println(topic);

  String message = "";
  for (unsigned int i = 0; i < length; i++) {
    message += (char)payload[i];
  }

  Serial.print("Mensagem: ");
  Serial.println(message);

  // Comando de reset do Ubidots
  if (String(topic) == MQTT_TOPIC_RESET) {
    if (message.indexOf("1") != -1) {
      Serial.println("Reset via Ubidots!");
      ESP.restart();
    }
  }
}
