#ifndef CONFIG_MQTT_H
#define CONFIG_MQTT_H

// ====== CONFIGURAÇÃO DE REDE ======
#define WIFI_SSID     "Inteli.Iot"
#define WIFI_PASSWORD "%(Yk(sxGMtvFEs.3"

// ====== CONFIGURAÇÃO MQTT ======
#define MQTT_BROKER   "industrial.api.ubidots.com"  
#define MQTT_PORT     8883        

// === CREDENCIAIS UBIDOTS ===
#define MQTT_USERNAME "BBUS-q4VTSr1XhrnS6KNzGJV0KXda69xIzd"   
#define MQTT_PASSWORD ""                 
#define MQTT_CLIENT_ID "ESP32-Reniot" 

// === TÓPICO PARA PUBLICAR DADOS ===
#define MQTT_TOPIC "/v1.6/devices/ESP32-Reniot"

#endif
