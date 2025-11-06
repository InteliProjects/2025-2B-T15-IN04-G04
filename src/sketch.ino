#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// ===== CONFIGURAÇÃO I2C =====
// Usar pinos customizados para o barramento I2C
#define SDA_PIN 16
#define SCL_PIN 15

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

// ===== PINO DO POTENCIÔMETRO (simulando piezoelétrico) =====
const int PIN_PIEZO = 27; 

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

  // ===== INICIALIZAR BARRAMENTO I2C =====
  // Usar pinos customizados (SDA=16, SCL=15)
  Wire.begin(SDA_PIN, SCL_PIN);

  // Inicializar LCD
  lcd.init();
  lcd.backlight();

  // Inicializar gerenciador de LEDs (usando a classe)
  gerenciadorLEDs.inicializar();

  // Configurar pino do piezo (potenciômetro)
  // Não precisa configurar pinMode para pinos ADC no ESP32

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

  mpu.setAccelerometerRange(MPU6050_RANGE_8_G);
  mpu.setFilterBandwidth(MPU6050_BAND_21_HZ);

  // Mensagem de inicialização no LCD
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Sistema Pronto!");
  lcd.setCursor(0, 1);
  lcd.print("Iniciando...");
  delay(2000);
}

void loop() {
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

  lcd.setCursor(0, 1);
  lcd.print("Vibr: ");
  if (leituraPiezo < PIEZO_BAIXO) {
    lcd.print("NENHUMA");
  } else if (leituraPiezo < PIEZO_MEDIO) {
    lcd.print("BAIXA");
  } else if (leituraPiezo < PIEZO_ALTO) {
    lcd.print("MEDIA");
  } else if (leituraPiezo < PIEZO_CRITICO) {
    lcd.print("ALTA");
  } else {
    lcd.print("CRITICA");
  }

  delay(500);  // Atualização rápida (10 vezes por segundo)
}
