#include <Arduino.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#include "mqtt.h"
#include "ble_service.h"

// ===== CONFIGURAÇÃO I2C =====
// Usar pinos customizados para o barramento I2C
#define SDA_PIN 21
#define SCL_PIN 22

// ===== CLASSE GERENCIADOR DE LEDs =====
// Esta classe encapsula toda a lógica de controle direto dos LEDs
class GerenciadorLEDs {
  private:
    // Atributos privados - pinos dos LEDs
    int pinVerde1;
    int pinVerde2;
    int pinAmarelo1;
    int pinAmarelo2;
    int pinVermelho1;
    int pinVermelho2;
    
    // Faixas de aceleração (m/s2)
    const float ACEL_VERDE    = 0.01;
    const float ACEL_AMARELO  = 5.0;
    const float ACEL_VERMELHO = 10.0;
    const float ACEL_MAXIMA   = 13.0;
    
    // Método privado para controlar os LEDs
    void controlarLEDs(bool verde, bool amarelo, bool vermelho) {
      digitalWrite(pinVerde1, verde ? HIGH : LOW);
      digitalWrite(pinVerde2, verde ? HIGH : LOW);
      digitalWrite(pinAmarelo1, amarelo ? HIGH : LOW);
      digitalWrite(pinAmarelo2, amarelo ? HIGH : LOW);
      digitalWrite(pinVermelho1, vermelho ? HIGH : LOW);
      digitalWrite(pinVermelho2, vermelho ? HIGH : LOW);
    }
    
  public:
    // Construtor - inicializa o objeto com os pinos
    GerenciadorLEDs(int v1, int v2, int a1, int a2, int vm1, int vm2) {
      pinVerde1 = v1;
      pinVerde2 = v2;
      pinAmarelo1 = a1;
      pinAmarelo2 = a2;
      pinVermelho1 = vm1;
      pinVermelho2 = vm2;
    }
    
    // Método público para inicializar os pinos
    void inicializar() {
      pinMode(pinVerde1, OUTPUT);
      pinMode(pinVerde2, OUTPUT);
      pinMode(pinAmarelo1, OUTPUT);
      pinMode(pinAmarelo2, OUTPUT);
      pinMode(pinVermelho1, OUTPUT);
      pinMode(pinVermelho2, OUTPUT);
      controlarLEDs(false, false, false); // Inicia com LEDs apagados
    }
    
    // Método público para atualizar LEDs baseado na aceleração
    void atualizar(float aceleracao) {
      // Aceleração máxima - pisca todos os LEDs
      if (aceleracao >= ACEL_MAXIMA) {
        bool estado = (millis() / 200) % 2; 
        controlarLEDs(estado, estado, estado);
      }
      // Progressão por nível de aceleração
      else if (aceleracao < ACEL_VERDE) {
        controlarLEDs(false, false, false); // Todos apagados
      }
      else if (aceleracao < ACEL_AMARELO) {
        controlarLEDs(true, false, false); // Apenas verdes
      }
      else if (aceleracao < ACEL_VERMELHO) {
        controlarLEDs(true, true, false); // Verdes + amarelos
      }
      else {
        controlarLEDs(true, true, true); // Todos acesos
      }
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

// ===== PINOS DOS LEDs =====
const int PIN_VERDE1    = 26;
const int PIN_VERDE2    = 25;
const int PIN_AMARELO1  = 33;
const int PIN_AMARELO2  = 32;
const int PIN_VERMELHO1 = 35;
const int PIN_VERMELHO2 = 34;

// Criar instância da classe GerenciadorLEDs
GerenciadorLEDs gerenciadorLEDs(PIN_VERDE1, PIN_VERDE2, PIN_AMARELO1, PIN_AMARELO2, PIN_VERMELHO1, PIN_VERMELHO2);

// ===== PINO DO SENSOR PIEZOELÉTRICO =====
// IMPORTANTE: Use pinos ADC1 (32-39) pois ADC2 (0,2,4,12-15,25-27) não funciona com WiFi ativo
// Pinos ADC1 disponíveis: 32, 33, 34, 35, 36, 39
const int PIN_PIEZO = 36;  // VP (ADC1_CH0) - GPIO 36 é exclusivo para entrada analógica

// ===== PINO DO BOTÃO DE RESET =====
const int PIN_BOTAO = 14;

// Variáveis para debounce do botão
unsigned long ultimoTempoBotao = 0;
const unsigned long DEBOUNCE_DELAY = 50; // 50ms
bool ultimoEstadoBotao = HIGH;
bool estadoBotao = HIGH;

// Faixas de vibração do piezoelétrico (valores ADC)
const int PIEZO_BAIXO    = 100;   // Vibração baixa
const int PIEZO_MEDIO    = 300;   // Vibração média
const int PIEZO_ALTO     = 600;   // Vibração alta
const int PIEZO_CRITICO  = 900;   // Vibração crítica

// Variáveis para suavização da leitura
const int NUM_LEITURAS = 10;
int leiturasPiezo[NUM_LEITURAS];
int indiceLeitura = 0;
int totalLeituras = 0;
int mediaLeituras = 0;

// Função para ler e interpretar o piezoelétrico real
int lerPiezoeletrico() {
  // Ler valor bruto do piezoelétrico
  int leituraAtual = analogRead(PIN_PIEZO);
  
  // Suavização da leitura usando média móvel
  totalLeituras = totalLeituras - leiturasPiezo[indiceLeitura];
  leiturasPiezo[indiceLeitura] = leituraAtual;
  totalLeituras = totalLeituras + leiturasPiezo[indiceLeitura];
  indiceLeitura = (indiceLeitura + 1) % NUM_LEITURAS;
  mediaLeituras = totalLeituras / NUM_LEITURAS;

  // Converter para tensão (ESP32 ADC: 0-4095 = 0-3.3V)
  float tensaoPiezo = (mediaLeituras / 4095.0) * 3.3;

  Serial.print("Piezo ADC: ");
  Serial.print(mediaLeituras);
  Serial.print(" (raw: ");
  Serial.print(leituraAtual);
  Serial.print(") | Tensão: ");
  Serial.print(tensaoPiezo, 3);
  Serial.println(" V");

  // Classificar nível de vibração
  Serial.print("Nível de Vibração: ");
  if (mediaLeituras < PIEZO_BAIXO) {
    Serial.println("NENHUMA - Sistema estável");
  } else if (mediaLeituras < PIEZO_MEDIO) {
    Serial.println("BAIXA - Vibrações normais");
  } else if (mediaLeituras < PIEZO_ALTO) {
    Serial.println("MÉDIA - Vibrações elevadas");
  } else if (mediaLeituras < PIEZO_CRITICO) {
    Serial.println("ALTA - Vibrações intensas");
  } else {
    Serial.println("CRÍTICA - Vibrações muito intensas");
  }

  // Barra gráfica visual (escala ajustada para piezoelétrico)
  Serial.print("Intensidade: [");
  int barras = map(mediaLeituras, 0, 1200, 0, 20);
  barras = constrain(barras, 0, 20);
  for (int i = 0; i < 20; i++) {
    if (i < barras) {
      Serial.print("█");
    } else {
      Serial.print("░");
    }
  }
  Serial.println("]");
  
  return mediaLeituras;
}

void setup(void) {
  Serial.begin(115200);

  iniciarWiFi(); // Rede WIFI   
  iniciarMQTT(); //  Conexão MQTT

  // ===== INICIALIZAR BARRAMENTO I2C =====
  // Usar pinos customizados
  Wire.begin(SDA_PIN, SCL_PIN);

  // Inicializar LCD
  lcd.init();
  lcd.backlight();

  // Inicializar gerenciador de LEDs (usando a classe)
  gerenciadorLEDs.inicializar();

  // Configurar pino do botão de reset
  pinMode(PIN_BOTAO, INPUT_PULLUP); // Pull-up interno, botão conecta ao GND
  
  // Teste do botão
  Serial.print("Estado inicial do botão (GPIO 14): ");
  Serial.println(digitalRead(PIN_BOTAO) == HIGH ? "HIGH (não pressionado)" : "LOW (pressionado)");
  Serial.println("Conecte o botão entre GPIO 14 e GND");

  // Configurar pino do piezoelétrico
  // Não precisa configurar pinMode para pinos ADC no ESP32
  // Inicializar array de leituras para suavização
  for (int i = 0; i < NUM_LEITURAS; i++) {
    leiturasPiezo[i] = 0;
  }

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

  setupBLE();
  Serial.println("═══════════════════════════════════════");
  Serial.println("    BLE INICIADO - AGUARDANDO PISTA    ");
  Serial.println("═══════════════════════════════════════");
  Serial.println("Por favor, selecione o tipo de pista");
  Serial.println("através do aplicativo BLE:");
  Serial.println("  • asfalto");
  Serial.println("  • terra");
  Serial.println("  • cascalho");
  Serial.println("───────────────────────────────────────");
  
  // Aguardar seleção de pista via BLE
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Aguardando...");
  lcd.setCursor(0, 1);
  lcd.print("Escolha pista");
  
  int dotCount = 0;
  while (!isTrackSelected()) {
    delay(500);
    // Animação de pontos no LCD
    lcd.setCursor(13, 1);
    for (int i = 0; i < 3; i++) {
      lcd.print(i < (dotCount % 4) ? "." : " ");
    }
    dotCount++;
    
    // Feedback no Serial a cada 5 segundos
    if (dotCount % 10 == 0) {
      Serial.println("Ainda aguardando seleção de pista via BLE...");
    }
  }
  
  // Pista selecionada!
  String pistaAtual = String(getCurrentTrack().c_str());
  Serial.println("═══════════════════════════════════════");
  Serial.print("✓ PISTA SELECIONADA: ");
  Serial.println(pistaAtual);
  Serial.println("═══════════════════════════════════════");
  
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Pista: ");
  lcd.print(pistaAtual);
  lcd.setCursor(0, 1);
  lcd.print("Iniciando...");
  delay(2000);
  
  Serial.println("Sistema iniciado! Monitorando sensores...");
}

void loop() {
  
  mqttClient.loop();

  // ===== VERIFICAR BOTÃO DE RESET COM DEBOUNCE =====
  int leituraBotao = digitalRead(PIN_BOTAO);
  
  // Se mudou o estado, resetar o timer de debounce
  if (leituraBotao != ultimoEstadoBotao) {
    ultimoTempoBotao = millis();
  }
  
  // Se passou tempo suficiente desde a última mudança
  if ((millis() - ultimoTempoBotao) > DEBOUNCE_DELAY) {
    // Se o estado mudou
    if (leituraBotao != estadoBotao) {
      estadoBotao = leituraBotao;
      
      // Se o botão foi pressionado (LOW)
      if (estadoBotao == LOW) {
        Serial.println("═══════════════════════════════════════");
        Serial.println("BOTÃO PRESSIONADO - REINICIANDO...");
        Serial.println("═══════════════════════════════════════");
        
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Reiniciando...");
        lcd.setCursor(0, 1);
        lcd.print("Aguarde...");
        
        delay(1000);
        ESP.restart(); // Reinicia o ESP32
      }
    }
  }
  
  ultimoEstadoBotao = leituraBotao;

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

  // Ler e exibir dados do piezoelétrico real
  int leituraPiezo = lerPiezoeletrico();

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

  // Atualizar LCD com dados da aceleração e vibração
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Acel: ");
  lcd.print(aceleracaoX, 1);
  lcd.print(" m/s2");

  lcd.setCursor(0, 1);
  lcd.print("Vibr: ");
  lcd.print(leituraPiezo);
  lcd.print(" ADC");

  // ===== Enviar dados para MQTT =====
  enviarDadosMQTT(aceleracaoX, leituraPiezo, nivelVibracao);

  delay(50);  // Atualização rápida (20 vezes por segundo)

}
