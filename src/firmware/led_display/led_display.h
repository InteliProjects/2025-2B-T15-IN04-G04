/**
 * @file led_display.h
 * @brief Interface de controle de LEDs e display LCD
 * @author Grupo Skwid
 * @date 2025
 */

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
/**
 * @brief Gerencia 6 LEDs indicadores de nível de aceleração
 * 
 * Sistema de 3 níveis (verde, amarelo, vermelho) com 2 LEDs cada:
 * - Verde: aceleração baixa (< 5 m/s²)
 * - Amarelo: aceleração média (5-10 m/s²)
 * - Vermelho: aceleração alta (10-13 m/s²)
 * - Piscando: aceleração crítica (> 13 m/s²)
 */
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
