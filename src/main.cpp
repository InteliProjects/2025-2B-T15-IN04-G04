#include <Arduino.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#include "mqtt.h"
#include "ble_service.h"

// ===== CONFIGURAÇÃO I2C =====
// Usar pinos customizados para o barramento I2C
#define SDA_PIN 16
#define SCL_PIN 15

// ===== CLASSE GERENCIADOR DE LEDs =====
// Esta classe encapsula toda a lógica do shift register e controle dos LEDs
class GerenciadorLEDs {
  private:
    // Atributos privados (só podem ser acessados dentro da classe)
    int pinData;
    int pinClock;
    int pinLatch;
    
    // Padrões de LEDs (bits)
    const byte LED_APAGADO  = B00000000;
    const byte LED_VERDE    = B00000011; // 2 LEDs verdes
    const byte LED_AMARELO  = B00001111; // 4 LEDs (verde + amarelo)
    const byte LED_VERMELHO = B00111111; // 6 LEDs (todos)
    
    // Faixas de aceleração (m/s2)
    const float ACEL_VERDE    = 0.01;
    const float ACEL_AMARELO  = 5.0;
    const float ACEL_VERMELHO = 10.0;
    const float ACEL_MAXIMA   = 13.0;
    
    // Método privado para atualizar o shift register
    void atualizarShiftRegister(byte padrao) {
      digitalWrite(pinLatch, LOW);
      shiftOut(pinData, pinClock, MSBFIRST, padrao);
      digitalWrite(pinLatch, HIGH);
    }
    
  public:
    // Construtor - inicializa o objeto com os pinos
    GerenciadorLEDs(int data, int clock, int latch) {
      pinData = data;
      pinClock = clock;
      pinLatch = latch;
    }
    
    // Método público para inicializar os pinos
    void inicializar() {
      pinMode(pinData, OUTPUT);
      pinMode(pinClock, OUTPUT);
      pinMode(pinLatch, OUTPUT);
      atualizarShiftRegister(LED_APAGADO); // Inicia com LEDs apagados
    }
    
    // Método público para atualizar LEDs baseado na aceleração
    void atualizar(float aceleracao) {
      byte padrao;
      
      // Aceleração máxima
      if (aceleracao >= ACEL_MAXIMA) {
        bool estado = (millis() / 200) % 2; 
        padrao = estado ? LED_VERMELHO : LED_APAGADO;  // LED_VERMELHO = todos os 6 LEDs
      }
      // Progressão por nível de aceleração
      else if (aceleracao < ACEL_VERDE) {
        padrao = LED_APAGADO;
      }
      else if (aceleracao < ACEL_AMARELO) {
        padrao = LED_VERDE;
      }
      else if (aceleracao < ACEL_VERMELHO) {
        padrao = LED_AMARELO;
      }
      else {
        padrao = LED_VERMELHO;
      }
      
      atualizarShiftRegister(padrao);
    }
    
    // Método público para obter status em texto
    String obterStatus(float aceleracao) {
      if (aceleracao < ACEL_VERDE) {
        return "⚫⚫⚫⚫⚫⚫";
      } else if (aceleracao < ACEL_AMARELO) {
        return "🟢🟢⚫⚫⚫⚫";
      } else if (aceleracao < ACEL_VERMELHO) {
        return "🟢🟢🟡🟡⚫⚫";
      } else if (aceleracao < ACEL_MAXIMA) {
        return "🟢🟢🟡🟡🔴🔴";
      } else {
        return "ALERTA!";
      }
    }
};

Adafruit_MPU6050 mpu;
LiquidCrystal_I2C lcd(0x27, 16, 2); // I2C address 0x27, 16 column and 2 rows

// ===== PINOS DO SHIFT REGISTER 74HC595 =====
const int PIN_DATA  = 23;  // DS (Data)
const int PIN_CLOCK = 18;  // SHCP (Clock)
const int PIN_LATCH = 19;  // STCP (Latch)

// Criar instância da classe GerenciadorLEDs
GerenciadorLEDs gerenciadorLEDs(PIN_DATA, PIN_CLOCK, PIN_LATCH);

// ===== PINO DO POTENCIÔMETRO (simulando piezoelétrico) =====
const int PIN_PIEZO = 34;

// Faixas de vibração do piezo (simulado)
const int PIEZO_BAIXO    = 1000;  // Vibração baixa
const int PIEZO_MEDIO    = 2000;  // Vibração média
const int PIEZO_ALTO     = 3000;  // Vibração alta
const int PIEZO_CRITICO  = 3500;  // Vibração crítica

// Função para ler e interpretar o piezo simulado
void lerPiezoeletrico() {
  int leituraPiezo = analogRead(PIN_PIEZO);

  // Converter para tensão (ESP32 ADC: 0-4095 = 0-3.3V)
  float tensaoPiezo = (leituraPiezo / 4095.0) * 3.3;

  Serial.print("Leitura ADC: ");
  Serial.print(leituraPiezo);
  Serial.print(" / 4095");
  Serial.print(" | Tensão: ");
  Serial.print(tensaoPiezo, 2);
  Serial.println(" V");

  // Classificar nível de vibração
  Serial.print("Nível de Vibração: ");
  if (leituraPiezo < PIEZO_BAIXO) {
    Serial.println("NENHUMA - Sistema estável");
  } else if (leituraPiezo < PIEZO_MEDIO) {
    Serial.println("BAIXA - Vibrações normais");
  } else if (leituraPiezo < PIEZO_ALTO) {
    Serial.println("MÉDIA - Vibrações elevadas");
  } else if (leituraPiezo < PIEZO_CRITICO) {
    Serial.println("ALTA - Vibrações intensas");
  } else {
    Serial.println("CRÍTICA - Vibrações muito intensas");
  }

  // Barra gráfica visual
  Serial.print("Intensidade: [");
  int barras = map(leituraPiezo, 0, 4095, 0, 20);
  for (int i = 0; i < 20; i++) {
    if (i < barras) {
      Serial.print("█");
    } else {
      Serial.print("░");
    }
  }
  Serial.println("]");
}

void setup(void) {
  Serial.begin(115200);

  iniciarWiFi(); // Rede WIFI   
  iniciarMQTT(); //  Conexão MQTT

  // ===== INICIALIZAR BARRAMENTO I2C =====
  // Usar pinos customizados (SDA=16, SCL=15)
  Wire.begin(SDA_PIN, SCL_PIN);

  // Inicializar LCD
  lcd.init();
  lcd.backlight();

  // Inicializar gerenciador de LEDs (usando a classe)
  gerenciadorLEDs.inicializar();

  // Configurar pino do piezo (potenciômetro)
  pinMode(PIN_PIEZO, INPUT);

  // Inicializar MPU6050 no mesmo barramento I2C
  Serial.println("Inicializando MPU6050...");
  if (!mpu.begin(0x68, &Wire)) {
    Serial.println("ERRO: MPU6050 não encontrado!");
    Serial.println("Verifique as conexões I2C.");
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("MPU6050 ERROR!");
    while (1) {
      delay(1000);
    }
  }

  Serial.println("MPU6050 conectado com sucesso!");

  mpu.setAccelerometerRange(MPU6050_RANGE_4_G);
  mpu.setFilterBandwidth(MPU6050_BAND_21_HZ);

  // Mensagem de inicialização no LCD
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Sistema Pronto!");
  lcd.setCursor(0, 1);
  lcd.print("Iniciando...");
  delay(2000);

  setupBLE();
  Serial.println("BLE iniciado. Pronto para receber tipo de pista");
  String pistaAtual = String(getCurrentTrack().c_str());
  Serial.print("Pista atual (BLE): ");
  Serial.println(pistaAtual);
}

void loop() {
  
  mqttClient.loop();

  sensors_event_t accel, gyro, temp;
  mpu.getEvent(&accel, &gyro, &temp);

  // Usar apenas aceleração no eixo X (horizontal)
  float aceleracaoX = abs(accel.acceleration.x);

  // Atualizar LEDs em tempo real usando a classe
  gerenciadorLEDs.atualizar(aceleracaoX);

  // Monitor serial - MPU6050
  Serial.print("Aceleração X: ");
  Serial.print(aceleracaoX, 2);
  Serial.print(" m/s² | Status LEDs: ");
  
  // Usar o método da classe para obter o status
  Serial.println(gerenciadorLEDs.obterStatus(aceleracaoX));

  // Ler e exibir dados do piezoelétrico simulado
  lerPiezoeletrico();

  // Ler o potenciômetro (piezo simulado)
  int leituraPiezo = analogRead(PIN_PIEZO);

  // Atualizar LCD com dados da aceleração e vibração
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Acel: ");
  lcd.print(aceleracaoX, 1);
  lcd.print(" m/s2");

 // Determinar nível de vibração
  String nivelVibracao;
  if (leituraPiezo < PIEZO_BAIXO) {
    nivelVibracao = "NENHUMA";
  } else if (leituraPiezo < PIEZO_MEDIO) {
    nivelVibracao = "BAIXA";
  } else if (leituraPiezo < PIEZO_ALTO) {
    nivelVibracao = "MEDIA";
  } else if (leituraPiezo < PIEZO_CRITICO) {
    nivelVibracao = "ALTA";
  } else {
    nivelVibracao = "CRITICA";
  }

  // ===== Enviar dados para MQTT =====
  enviarDadosMQTT(aceleracaoX, leituraPiezo, nivelVibracao);

  delay(50);  // Atualização rápida (20 vezes por segundo)

}
