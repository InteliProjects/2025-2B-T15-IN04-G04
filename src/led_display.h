#include <Arduino.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include "main.cpp"

// create the LCD object (common address 0x27, 16 cols x 2 rows)
LiquidCrystal_I2C lcd(0x27, 16, 2);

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

// colocar qualquer mensagem no lcd
// Exibe um "nome" (linha 1) e uma "mensagem" (linha 2) no LCD.
// Se as strings forem maiores que 16 colunas elas são truncadas.
// duracaoMs opcional: se >0 mantém a mensagem por esse tempo (delay) antes de continuar.

void LCD(const String &nome, const String &mensagem, unsigned long duracaoMs = 0) {
  String l1 = nome;
  String l2 = mensagem;
  if (l1.length() > 16) l1 = l1.substring(0, 16);
  if (l2.length() > 16) l2 = l2.substring(0, 16);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(l1);
  lcd.setCursor(0, 1);
  lcd.print(l2);

  if (duracaoMs > 0) delay(duracaoMs);
}
