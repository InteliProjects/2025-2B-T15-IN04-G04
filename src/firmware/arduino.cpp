#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <Wire.h>
Adafruit_MPU6050 mpu;
// ===== PINOS DO SHIFT REGISTER 74HC595 =====
const int PIN_DATA  = 23;  // DS (Data)
const int PIN_CLOCK = 18;  // SHCP (Clock)
const int PIN_LATCH = 19;  // STCP (Latch)
// ===== PINO DO POTENCIÔMETRO (simulando piezoelétrico) =====
const int PIN_PIEZO = 34;
// Padrões de LEDs (bits)
const byte LED_APAGADO  = B00000000;
const byte LED_VERDE    = B00000011; // 2 LEDs verdes
const byte LED_AMARELO  = B00001111; // 4 LEDs (verde + amarelo)
const byte LED_VERMELHO = B00111111; // 6 LEDs (todos)
// Faixas de aceleração (m/s2)
const float ACEL_VERDE    = 2.0;  // Aceleração leve
const float ACEL_AMARELO  = 5.0;  // Aceleração moderada
const float ACEL_VERMELHO = 8.0;  // Aceleração forte
const float ACEL_MAXIMA   = 12.0; // Aceleração muito forte
// Faixas de vibração do piezo (simulado)
const int PIEZO_BAIXO    = 1000;  // Vibração baixa
const int PIEZO_MEDIO    = 2000;  // Vibração média
const int PIEZO_ALTO     = 3000;  // Vibração alta
const int PIEZO_CRITICO  = 3500;  // Vibração crítica
void atualizarShiftRegister(byte padrao) {
  digitalWrite(PIN_LATCH, LOW);
  shiftOut(PIN_DATA, PIN_CLOCK, MSBFIRST, padrao);
  digitalWrite(PIN_LATCH, HIGH);
}
void atualizarLEDs(float aceleracao) {
  byte padrao;
  // Aceleração máxima - piscar alerta
  if (aceleracao >= ACEL_MAXIMA) {
    bool estado = (millis() / 150) % 2;
    padrao = estado ? LED_VERMELHO : LED_APAGADO;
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
  // Configurar shift register
  pinMode(PIN_DATA, OUTPUT);
  pinMode(PIN_CLOCK, OUTPUT);
  pinMode(PIN_LATCH, OUTPUT);
  // Configurar pino do piezo (potenciômetro)
  pinMode(PIN_PIEZO, INPUT);
  while (!mpu.begin()) {
    Serial.println("MPU6050 não conectado!");
    delay(1000);
  }
  mpu.setAccelerometerRange(MPU6050_RANGE_8_G);
  mpu.setFilterBandwidth(MPU6050_BAND_21_HZ);
}
void loop() {
  sensors_event_t accel, gyro, temp;
  mpu.getEvent(&accel, &gyro, &temp);
  // Usar apenas aceleração no eixo X (horizontal)
  float aceleracaoX = abs(accel.acceleration.x);
  // Atualizar LEDs
  atualizarLEDs(aceleracaoX);
  // Monitor serial - MPU6050
  Serial.print("Aceleração X: ");
  Serial.print(aceleracaoX, 2);
  Serial.print(" m/s² | Status LEDs: ");
  if (aceleracaoX < ACEL_VERDE) {
    Serial.println(":círculo_preto::círculo_preto::círculo_preto::círculo_preto::círculo_preto::círculo_preto:");
  } else if (aceleracaoX < ACEL_AMARELO) {
    Serial.println(":círculo_verde_grande::círculo_verde_grande::círculo_preto::círculo_preto::círculo_preto::círculo_preto:");
  } else if (aceleracaoX < ACEL_VERMELHO) {
    Serial.println(":círculo_verde_grande::círculo_verde_grande::círculo_amarelo_grande::círculo_amarelo_grande::círculo_preto::círculo_preto:");
  } else if (aceleracaoX < ACEL_MAXIMA) {
    Serial.println(":círculo_verde_grande::círculo_verde_grande::círculo_amarelo_grande::círculo_amarelo_grande::círculo_vermelho_preenchido::círculo_vermelho_preenchido:");
  } else {
    Serial.println("ALERTA!");
  }
  // Ler e exibir dados do piezoelétrico simulado
  lerPiezoeletrico();
  delay(100);
}
