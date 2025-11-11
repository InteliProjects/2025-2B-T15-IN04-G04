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

  mqttClient.setCallback(callback);
}

unsigned long ultimoTentativaMQTT = 0;

void reconectarMQTT() {
  if (mqttClient.connected()) return;

  unsigned long agora = millis();

  // Tenta conectar a cada 3s sem travar o código
  if (agora - ultimoTentativaMQTT >= 3000) {
    ultimoTentativaMQTT = agora;

    Serial.print("Tentando conectar ao MQTT... ");

    String clientId = "ESP32-Reniot" + String(random(0xffff), HEX);

    if (mqttClient.connect(clientId.c_str())) {
      Serial.println("Conectado!");
      String topicoReset = "/v1.6/devices/ESP32-Reniot/reset/lv";
      mqttClient.subscribe(topicoReset.c_str());
      Serial.println("Inscrito em: " + topicoReset);
    } else {
      Serial.print("Falhou. Código: ");
      Serial.println(mqttClient.state());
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

void callback(char* topic, byte* payload, unsigned int length) {
  String message;

  for (unsigned int i = 0; i < length; i++) {
    message += (char)payload[i];
  }

  Serial.print("Tópico recebido: ");
  Serial.println(topic);
  Serial.print("Mensagem: ");
  Serial.println(message);

  // Topico esperado: /v1.6/devices/ESP32-Reniot/reset/lv
  if (String(topic) == "/v1.6/devices/ESP32-Reniot/reset/lv") {
    if (message == "1") {
        Serial.println("Reiniciando ESP32 via Ubidots...");
        delay(500);
        ESP.restart();
    }
  }
}
