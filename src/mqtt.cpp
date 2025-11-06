#include "mqtt.h"

WiFiClient espClient;
PubSubClient mqttClient(espClient);

// ====== Conexão Wi-Fi ======
void iniciarWiFi() {
  Serial.print("Conectando-se a ");
  Serial.println(WIFI_SSID);
  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);

  int tentativas = 0;
  while (WiFi.status() != WL_CONNECTED && tentativas < 20) {
    delay(500);
    Serial.print(".");
    tentativas++;
  }

  if (WiFi.status() == WL_CONNECTED) {
    Serial.println("WiFi conectado!");
    Serial.print("IP: ");
    Serial.println(WiFi.localIP());
  } else {
    Serial.println("Falha ao conectar WiFi!");
  }
}

// ====== Conexão MQTT ======
void iniciarMQTT() {
  mqttClient.setServer(MQTT_BROKER, MQTT_PORT);
}

void reconectarMQTT() {
  while (!mqttClient.connected()) {
    Serial.print("Conectando ao broker MQTT...");
    String clientId = "ESP32-Carro-" + String(random(0xffff), HEX);

    if (mqttClient.connect(clientId.c_str())) {
      Serial.println(" conectado!");
    } else {
      Serial.print(" falhou, rc=");
      Serial.print(mqttClient.state());
      Serial.println(" tentando novamente em 3s...");
      delay(3000);
    }
  }
}

// ====== Envio de dados MQTT ======
void enviarDadosMQTT(float aceleracao, int piezo, const String& vibracao) {
  // Garante conexão WiFi e MQTT
  if (WiFi.status() != WL_CONNECTED) return;
  if (!mqttClient.connected()) reconectarMQTT();
  mqttClient.loop();

  // Cria JSON completo com dados numéricos e tempo
  String payload = "{";
  payload += "\"tempo\": " + String(millis()) + ",";  // tempo em ms desde o boot
  payload += "\"aceleracao\": " + String(aceleracao, 2) + ","; // 2 casas decimais
  payload += "\"vibracao\": " + String(piezo) + ","; // valor bruto do piezo
  payload += "\"nivel\": \"" + vibracao + "\""; // texto do nível
  payload += "}";

  // Publica sempre (para gráficos em tempo real)
  if (mqttClient.publish(MQTT_TOPIC, payload.c_str())) {
    Serial.println("Enviado MQTT: " + payload);
  } else {
    Serial.println("Falha ao enviar MQTT");
  }
}