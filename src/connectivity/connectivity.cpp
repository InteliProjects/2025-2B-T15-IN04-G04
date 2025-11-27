#include "connectivity.h"
#include "constants.h"
#include "mqtt.h"
#include <WiFi.h>

// Variáveis de controle do watchdog
unsigned long ultimaVerificacaoWiFi = 0;
unsigned long ultimaVerificacaoMQTT = 0;
unsigned long ultimaTentativaWiFi = 0;

// Contadores de tentativas
int tentativasWiFiFalhadas = 0;
int tentativasMQTTFalhadas = 0;

// Limites de tentativas antes de desistir temporariamente
const int MAX_TENTATIVAS_WIFI_CONTINUAS = 3;

void iniciarWatchdogConectividade() {
  Serial.println("Watchdog de conectividade inicializado");
  ultimaVerificacaoWiFi = millis();
  ultimaVerificacaoMQTT = millis();
  ultimaTentativaWiFi = millis();
}

// Estados internos da reconexão WiFi
static int estadoWiFi = 0;
static unsigned long ultimoMillisWiFi = 0;
static int tentativasConexaoWiFi = 0;

void tentarReconectarWiFi() {
    unsigned long agora = millis();

    switch (estadoWiFi) {

        // =============================
        // 0 — Aguarda intervalo minimo
        // =============================
        case 0:
            if (agora - ultimaTentativaWiFi >= WIFI_RETRY_INTERVAL_MS) {
                Serial.println("Tentando reconectar ao WiFi...");
                WiFi.disconnect();
                ultimoMillisWiFi = agora;
                estadoWiFi = 1;
            }
            break;

        // =============================
        // 1 — Aguarda 100ms antes de dar WiFi.begin()
        // =============================
        case 1:
            if (agora - ultimoMillisWiFi >= 100) {
                WiFi.begin(WIFI_SSID, WIFI_PASSWORD);
                tentativasConexaoWiFi = 0;
                ultimoMillisWiFi = agora;
                estadoWiFi = 2;
            }
            break;

        // =============================
        // 2 — Aguarda conexão (timeout non-blocking)
        // =============================
        case 2:
            if (WiFi.status() == WL_CONNECTED) {
                Serial.println("\nWiFi reconectado!");
                Serial.print("IP: ");
                Serial.println(WiFi.localIP());

                tentativasWiFiFalhadas = 0;
                ultimaTentativaWiFi = agora;
                estadoWiFi = 0;
                break;
            }

            // 500ms entre verificações
            if (agora - ultimoMillisWiFi >= 500) {
                Serial.print(".");
                ultimoMillisWiFi = agora;
                tentativasConexaoWiFi++;

                // Timeout → 10 tentativas (equivalente ao while antigo)
                if (tentativasConexaoWiFi >= 10) {
                    Serial.println("\nFalha ao reconectar WiFi");
                    tentativasWiFiFalhadas++;

                    if (tentativasWiFiFalhadas >= WIFI_MAX_TENTATIVAS_CONTINUAS) {
                        Serial.println("Múltiplas falhas de WiFi. Aguardando mais tempo...");
                        tentativasWiFiFalhadas = 0;
                    }

                    ultimaTentativaWiFi = agora;
                    estadoWiFi = 0;
                }
            }

            break;
    }
}

void verificarConectividade() {
  unsigned long agora = millis();
  
  // ===== WATCHDOG WiFi =====
  if (agora - ultimaVerificacaoWiFi >= WIFI_CHECK_INTERVAL_MS) {
    ultimaVerificacaoWiFi = agora;
    
    if (WiFi.status() != WL_CONNECTED) {
      Serial.println("⚠️ WiFi desconectado detectado!");
      tentarReconectarWiFi();
    }
  }
  
  // ===== WATCHDOG MQTT =====
  // Só tenta MQTT se WiFi estiver conectado
  if (WiFi.status() == WL_CONNECTED) {
    if (agora - ultimaVerificacaoMQTT >= MQTT_CHECK_INTERVAL_MS) {
      ultimaVerificacaoMQTT = agora;
      
      if (!mqttClient.connected()) {
        Serial.println("⚠️ MQTT desconectado detectado!");
        reconectarMQTT();
        
        if (!mqttClient.connected()) {
          tentativasMQTTFalhadas++;
        } else {
          tentativasMQTTFalhadas = 0;
        }
      }
    }
    
    // Mantém o loop do MQTT ativo
    mqttClient.loop();
  }
}

bool isWiFiConectado() {
  return WiFi.status() == WL_CONNECTED;
}

bool isMQTTConectado() {
  return mqttClient.connected();
}

String getStatusConectividade() {
  String status = "";
  
  if (isWiFiConectado()) {
    status += "WiFi: OK | IP: " + WiFi.localIP().toString();
  } else {
    status += "WiFi: DESCONECTADO";
  }
  
  status += " | ";
  
  if (isMQTTConectado()) {
    status += "MQTT: OK";
  } else {
    status += "MQTT: DESCONECTADO";
  }
  
  return status;
}