#include <Arduino.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#include "mqtt.h"
#include "ble_service.h"

// ===== CONFIGURAÇÃO I2C =====
#define SDA_PIN 21
#define SCL_PIN 22

// ===== CLASSE GERENCIADOR DE LEDs =====
class GerenciadorLEDs {
  private:
    int pinVerde1, pinVerde2, pinAmarelo1, pinAmarelo2, pinVermelho1, pinVermelho2;
    const float ACEL_VERDE = 0.01, ACEL_AMARELO = 5.0, ACEL_VERMELHO = 10.0, ACEL_MAXIMA = 13.0;
    void controlarLEDs(bool verde, bool amarelo, bool vermelho) {
      digitalWrite(pinVerde1, verde ? HIGH : LOW);
      digitalWrite(pinVerde2, verde ? HIGH : LOW);
      digitalWrite(pinAmarelo1, amarelo ? HIGH : LOW);
      digitalWrite(pinAmarelo2, amarelo ? HIGH : LOW);
      digitalWrite(pinVermelho1, vermelho ? HIGH : LOW);
      digitalWrite(pinVermelho2, vermelho ? HIGH : LOW);
    }
  public:
    GerenciadorLEDs(int v1,int v2,int a1,int a2,int vm1,int vm2) {
      pinVerde1=v1; pinVerde2=v2; pinAmarelo1=a1; pinAmarelo2=a2; pinVermelho1=vm1; pinVermelho2=vm2;
    }
    void inicializar() {
      pinMode(pinVerde1, OUTPUT); pinMode(pinVerde2, OUTPUT);
      pinMode(pinAmarelo1, OUTPUT); pinMode(pinAmarelo2, OUTPUT);
      pinMode(pinVermelho1, OUTPUT); pinMode(pinVermelho2, OUTPUT);
      controlarLEDs(false,false,false);
    }
    void atualizar(float aceleracao) {
      if (aceleracao >= ACEL_MAXIMA) {
        bool estado = (millis() / 200) % 2;
        controlarLEDs(estado, estado, estado);
      } else if (aceleracao < ACEL_VERDE) controlarLEDs(false,false,false);
      else if (aceleracao < ACEL_AMARELO) controlarLEDs(true,false,false);
      else if (aceleracao < ACEL_VERMELHO) controlarLEDs(true,true,false);
      else controlarLEDs(true,true,true);
    }
    String obterStatus(float aceleracao) {
      if (aceleracao < ACEL_VERDE) return "⚫⚫⚫⚫⚫⚫";
      if (aceleracao < ACEL_AMARELO) return "🟢🟢⚫⚫⚫⚫";
      if (aceleracao < ACEL_VERMELHO) return "🟢🟢🟡🟡⚫⚫";
      if (aceleracao < ACEL_MAXIMA) return "🟢🟢🟡🟡🔴🔴";
      return "ALERTA!";
    }
};

Adafruit_MPU6050 mpu;
LiquidCrystal_I2C lcd(0x27, 16, 2);

// ===== PINOS =====
const int PIN_VERDE1 = 26, PIN_VERDE2 = 25, PIN_AMARELO1 = 33, PIN_AMARELO2 = 32, PIN_VERMELHO1 = 19, PIN_VERMELHO2 = 18;
GerenciadorLEDs gerenciadorLEDs(PIN_VERDE1, PIN_VERDE2, PIN_AMARELO1, PIN_AMARELO2, PIN_VERMELHO1, PIN_VERMELHO2);

const int PIN_PIEZO = 36;
const int PIN_BOTAO = 14;

unsigned long ultimoTempoBotao = 0;
const unsigned long DEBOUNCE_DELAY = 50;
bool ultimoEstadoBotao = HIGH;
bool estadoBotao = HIGH;

unsigned long ultimoWiFiCheck = 0;
unsigned long ultimoMQTTCheck = 0;

// piezo smoothing
const int NUM_LEITURAS = 10;
int leiturasPiezo[NUM_LEITURAS];
int indiceLeitura = 0;
int totalLeituras = 0;
int mediaLeituras = 0;

const int PIEZO_BAIXO = 100, PIEZO_MEDIO = 300, PIEZO_ALTO = 600, PIEZO_CRITICO = 900;

int lerPiezoeletrico() {
  int leituraAtual = analogRead(PIN_PIEZO);
  totalLeituras = totalLeituras - leiturasPiezo[indiceLeitura];
  leiturasPiezo[indiceLeitura] = leituraAtual;
  totalLeituras = totalLeituras + leiturasPiezo[indiceLeitura];
  indiceLeitura = (indiceLeitura + 1) % NUM_LEITURAS;
  mediaLeituras = totalLeituras / NUM_LEITURAS;

  float tensaoPiezo = (mediaLeituras / 4095.0) * 3.3;

  Serial.print("Piezo ADC: "); Serial.print(mediaLeituras);
  Serial.print(" (raw: "); Serial.print(leituraAtual); Serial.print(") | Tensão: ");
  Serial.print(tensaoPiezo, 3); Serial.println(" V");

  Serial.print("Nível de Vibração: ");
  if (mediaLeituras < PIEZO_BAIXO) Serial.println("NENHUMA - Sistema estável");
  else if (mediaLeituras < PIEZO_MEDIO) Serial.println("BAIXA - Vibrações normais");
  else if (mediaLeituras < PIEZO_ALTO) Serial.println("MÉDIA - Vibrações elevadas");
  else if (mediaLeituras < PIEZO_CRITICO) Serial.println("ALTA - Vibrações intensas");
  else Serial.println("CRÍTICA - Vibrações muito intensas");

  Serial.print("Intensidade: [");
  int barras = map(mediaLeituras, 0, 1200, 0, 20);
  barras = constrain(barras, 0, 20);
  for (int i = 0; i < 20; i++) Serial.print(i < barras ? "█" : "░");
  Serial.println("]");

  return mediaLeituras;
}


/* ---- setup e loop ---- */
void setup(void) {
  Serial.begin(115200);

  // inicializações básicas
  iniciarWiFi();
  iniciarMQTT(); // deve fazer mqttClient.setServer e preparar callback (seguimos reforçando no reconectar)
  Wire.begin(SDA_PIN, SCL_PIN);
  lcd.init(); lcd.backlight();
  gerenciadorLEDs.inicializar();

  pinMode(PIN_BOTAO, INPUT_PULLUP);
  Serial.print("Estado inicial do botão (GPIO 14): ");
  Serial.println(digitalRead(PIN_BOTAO) == HIGH ? "HIGH (não pressionado)" : "LOW (pressionado)");
  Serial.println("Conecte o botão entre GPIO 14 e GND");

  for (int i=0;i<NUM_LEITURAS;i++) leiturasPiezo[i]=0;

  Serial.println("Inicializando MPU6050...");
  if (!mpu.begin(0x68, &Wire)) {
    Serial.println("ERRO: MPU6050 não encontrado! Verifique I2C.");
    lcd.clear(); lcd.setCursor(0,0); lcd.print("MPU ERROR!");
    while(1) delay(1000);
  }
  Serial.println("MPU6050 conectado com sucesso!");
  mpu.setAccelerometerRange(MPU6050_RANGE_4_G);
  mpu.setFilterBandwidth(MPU6050_BAND_21_HZ);

  setupBLE();
  Serial.println("BLE inicializado e anunciando...");
  // aguarda seleção de pista (se quiser manter)
  lcd.clear(); lcd.setCursor(0,0); lcd.print("Aguardando..."); lcd.setCursor(0,1); lcd.print("Escolha pista");
  while (!isTrackSelected()) {
    delay(200);
  }
  String pistaAtual = String(getCurrentTrack().c_str());
  Serial.print("✓ PISTA SELECIONADA: "); Serial.println(pistaAtual);
  lcd.clear(); lcd.setCursor(0,0); lcd.print("Pista:"); lcd.print(pistaAtual);
  delay(800);
  Serial.println("Sistema iniciado! Monitorando sensores...");
}

void loop() {


  // 2) garantir loop do cliente MQTT e reconectar MQTT quando cair
  mqttClient.loop();
  if (!mqttClient.connected() && (millis() - ultimoMQTTCheck > 2000)) {
    ultimoMQTTCheck = millis();
    reconectarMQTT();
    // reforça setCallback logo depois de conectar (reconectarMQTT deve registrar subscribe e callback)
    mqttClient.setCallback(callback);
    Serial.println("Callback (re)registrado no mqttClient.");
  }

  // ===== VERIFICAR BOTÃO DE RESET COM DEBOUNCE =====
  int leituraBotao = digitalRead(PIN_BOTAO);
  if (leituraBotao != ultimoEstadoBotao) ultimoTempoBotao = millis();
  if ((millis() - ultimoTempoBotao) > DEBOUNCE_DELAY) {
    if (leituraBotao != estadoBotao) {
      estadoBotao = leituraBotao;
      if (estadoBotao == LOW) {
        Serial.println("BOTÃO PRESSIONADO - REINICIANDO...");
        lcd.clear(); lcd.setCursor(0,0); lcd.print("Reiniciando...");
        delay(500);
        ESP.restart();
      }
    }
  }
  ultimoEstadoBotao = leituraBotao;

  // sensores
  sensors_event_t accel, gyro, temp;
  mpu.getEvent(&accel, &gyro, &temp);
  
  float aceleracaox = accel.acceleration.x;
  float aceleracaoy = accel.acceleration.y;
  float aceleracaoz = accel.acceleration.z;


  Serial.print("AX: "); Serial.print(aceleracaox, 2);
  Serial.print(" | AY: "); Serial.print(aceleracaoy, 2);
  Serial.print(" | AZ: "); Serial.println(aceleracaoz, 2);

  gerenciadorLEDs.atualizar(aceleracaox);

  Serial.print("Aceleração X: "); Serial.print(aceleracaox,2); Serial.print(" m/s² | Status LEDs: ");
  Serial.println(gerenciadorLEDs.obterStatus(aceleracaox));

  int leituraPiezo = lerPiezoeletrico();
  String nivelVibracao;
  if (leituraPiezo < PIEZO_BAIXO) nivelVibracao = "NENHUMA";
  else if (leituraPiezo < PIEZO_MEDIO) nivelVibracao = "BAIXA";
  else if (leituraPiezo < PIEZO_ALTO) nivelVibracao = "MEDIA";
  else if (leituraPiezo < PIEZO_CRITICO) nivelVibracao = "ALTA";
  else nivelVibracao = "CRITICA";

  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Acel: "); lcd.print(aceleracaox,1); lcd.print(" m/s2");
  lcd.setCursor(0,1);
  lcd.print("Vibr: "); lcd.print(leituraPiezo); lcd.print(" ADC");

  // envio MQTT (velocidade alta <1s: keep as before)
  enviarDadosMQTT(aceleracaox, aceleracaoy, aceleracaoz, leituraPiezo, nivelVibracao);


  delay(50);
}
