#include "mqtt.h"

WiFiClient espClient;
PubSubClient mqttClient(espClient);

// ====== WIFI ======
void iniciarWiFi() {
  Serial.println("Conectando ao WiFi...");
  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);

  int tentativas = 0;
  while (WiFi.status() != WL_CONNECTED && tentativas < 20) {
    delay(500);
    Serial.print(".");
    tentativas++;
  }

  if (WiFi.status() == WL_CONNECTED) {
    Serial.println("\nWiFi conectado!");
    Serial.print("IP: ");
    Serial.println(WiFi.localIP());
  } else {
    Serial.println("\nFalha ao conectar no WiFi!");
  }
}


// ====== MQTT ======
void iniciarMQTT() {
  mqttClient.setServer(MQTT_BROKER, MQTT_PORT);
  mqttClient.setCallback(callback);
}

unsigned long ultimoTentativaMQTT = 0;

void reconectarMQTT() {
  if (mqttClient.connected()) return;

  unsigned long agora = millis();
  if (agora - ultimoTentativaMQTT < 3000) return;
  ultimoTentativaMQTT = agora;

  Serial.print("Conectando ao MQTT... ");

  String clientId = "esp32-reniot";  // ID fixo exigido pelo Ubidots

  // Ubidots → user = TOKEN, password = vazio
  if (mqttClient.connect(clientId.c_str(), MQTT_USERNAME, "")) {
    Serial.println("Conectado!");

    String topicoReset = "/v1.6/devices/esp32-reniot/reset/lv";
    if (mqttClient.subscribe(topicoReset.c_str())) {
      Serial.println("Inscrito em: " + topicoReset);
    } else {
      Serial.println("Falha ao inscrever no tópico de reset!");
    }

  } else {
    Serial.print("Falhou. Código: ");
    Serial.println(mqttClient.state());
  }
}


// ====== PUBLICAÇÃO UBIDOTS (AX, AY, AZ separadas) ======
void enviarDadosMQTT(float aceleracaox, float aceleracaoy, float aceleracaoz, int piezo, const String& vibracao) {
  if (WiFi.status() != WL_CONNECTED) return;
  if (!mqttClient.connected()) reconectarMQTT();
  mqttClient.loop();

  String payload = "{";
  payload += "\"acel_x\": {\"value\": " + String(aceleracaox, 2) + "},";
  payload += "\"acel_y\": {\"value\": " + String(aceleracaoy, 2) + "},";
  payload += "\"acel_z\": {\"value\": " + String(aceleracaoz, 2) + "},";
  payload += "\"piezo\": {\"value\": " + String(piezo) + "},";
  payload += "\"nivel\": {\"value\": \"" + vibracao + "\"}";
  payload += "}";

  if (mqttClient.publish("/v1.6/devices/esp32-reniot", payload.c_str())) {
    Serial.println("MQTT enviado: " + payload);
  } else {
    Serial.println("Falha ao enviar MQTT");
  }
}


// ====== CALLBACK UBIDOTS ======
void callback(char* topic, byte* payload, unsigned int length) {
  Serial.println("\n=== MQTT recebido ===");
  Serial.print("Tópico: ");
  Serial.println(topic);

  String message;
  for (unsigned int i = 0; i < length; i++) {
    message += (char) payload[i];
  }

  Serial.print("Mensagem: ");
  Serial.println(message);

  if (String(topic) == "/v1.6/devices/esp32-reniot/reset/lv") {
    if (message.indexOf("1") != -1) {
      Serial.println("Comando de reset recebido do Ubidots! Reiniciando...");
      delay(300);
      ESP.restart();
    }
  }
}
