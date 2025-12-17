#ifndef LED_DISPLAY_H
#define LED_DISPLAY_H

#include <Arduino.h>
#include <LiquidCrystal_I2C.h>
#include "../constants.h"

/* ============================================================
   LCD GLOBAL (declaração)
   ============================================================ */
extern LiquidCrystal_I2C lcd;

/* ============================================================
   CLASSE: Gerenciador de LEDs
   ============================================================ */
class GerenciadorLEDs {
  private:
    int pinVerde1, pinVerde2;
    int pinAmarelo1, pinAmarelo2;
    int pinVermelho1, pinVermelho2;

    void controlarLEDs(bool verde, bool amarelo, bool vermelho);

  public:
    GerenciadorLEDs(int v1, int v2, int a1, int a2, int vm1, int vm2);
    void inicializar();
    void atualizar(float aceleracao);
    String obterStatus(float aceleracao);
};

/* ============================================================
   FUNÇÃO: LCD(nome, mensagem)
   ============================================================ */
void LCD(const String &nome, const String &mensagem, unsigned long duracaoMs = 0);

#endif
