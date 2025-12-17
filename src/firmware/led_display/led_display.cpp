/**
 * @file led_display.cpp
 * @brief Implementação do controle de LEDs e LCD
 * @author Grupo Skwid
 * @date 2025
 * 
 * Gerencia feedback visual através de:
 * - 6 LEDs de sinalização (verde/amarelo/vermelho)
 * - Display LCD I2C 16x2 para informações textuais
 */

#include "led_display.h"

/* ============================================================
   LCD GLOBAL (somente aqui!)
   ============================================================ */
LiquidCrystal_I2C lcd(I2C_ADDR_LCD, 16, 2);

/* ========================sdxa====================================
   IMPLEMENTAÇÃO DO GERENCIADOR DE LEDS
   ============================================================ */

GerenciadorLEDs::GerenciadorLEDs(int v1,int v2,int a1,int a2,int vm1,int vm2) {
  pinVerde1=v1; pinVerde2=v2;
  pinAmarelo1=a1; pinAmarelo2=a2;
  pinVermelho1=vm1; pinVermelho2=vm2;
}

void GerenciadorLEDs::controlarLEDs(bool verde, bool amarelo, bool vermelho) {
  digitalWrite(pinVerde1, verde);
  digitalWrite(pinVerde2, verde);
  digitalWrite(pinAmarelo1, amarelo);
  digitalWrite(pinAmarelo2, amarelo);
  digitalWrite(pinVermelho1, vermelho);
  digitalWrite(pinVermelho2, vermelho);
}

void GerenciadorLEDs::inicializar() {
  pinMode(pinVerde1, OUTPUT);
  pinMode(pinVerde2, OUTPUT);
  pinMode(pinAmarelo1, OUTPUT);
  pinMode(pinAmarelo2, OUTPUT);
  pinMode(pinVermelho1, OUTPUT);
  pinMode(pinVermelho2, OUTPUT);
  controlarLEDs(false,false,false);
}

void GerenciadorLEDs::atualizar(float aceleracao) {
  if (aceleracao >= THRESHOLD_ACEL_MAXIMA) {
    bool estado = (millis() / BLINK_INTERVAL_MS) % 2;
    controlarLEDs(estado, estado, estado);
  } else if (aceleracao < THRESHOLD_ACEL_VERDE) controlarLEDs(false,false,false);
  else if (aceleracao < THRESHOLD_ACEL_AMARELO) controlarLEDs(true,false,false);
  else if (aceleracao < THRESHOLD_ACEL_VERMELHO) controlarLEDs(true,true,false);
  else controlarLEDs(true,true,true);
}

String GerenciadorLEDs::obterStatus(float aceleracao) {
  if (aceleracao < THRESHOLD_ACEL_VERDE) return "⚫⚫⚫⚫⚫⚫";
  if (aceleracao < THRESHOLD_ACEL_AMARELO) return "🟢🟢⚫⚫⚫⚫";
  if (aceleracao < THRESHOLD_ACEL_VERMELHO) return "🟢🟢🟡🟡⚫⚫";
  if (aceleracao < THRESHOLD_ACEL_MAXIMA) return "🟢🟢🟡🟡🔴🔴";
  return "ALERTA!";
}

/* ============================================================
   FUNÇÃO LCD(...)
   ============================================================ */

void LCD(const String &nome, const String &mensagem, unsigned long duracaoMs) {
  Serial.printf("LCD: Escrevendo '%s' / '%s'\n", nome.c_str(), mensagem.c_str());

  String l1 = nome.substring(0, 16);
  String l2 = mensagem.substring(0, 16);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(l1);
  lcd.setCursor(0, 1);
  lcd.print(l2);

  Serial.println("LCD: Escrita concluída");
}
