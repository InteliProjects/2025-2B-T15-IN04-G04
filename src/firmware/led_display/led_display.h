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
 * @class GerenciadorLEDs
 * @brief Gerencia 6 LEDs indicadores de nível de aceleração em tempo real
 * 
 * Sistema de feedback visual progressivo:
 * - Verde (2 LEDs): aceleração baixa < 5 m/s² (operação normal)
 * - Amarelo (2 LEDs): aceleração média 5-10 m/s² (atenção)
 * - Vermelho (2 LEDs): aceleração alta 10-13 m/s² (alerta)
 * - Piscando (todos): aceleração crítica > 13 m/s² (emergência)
 * 
 * LEDs acendem de forma cumulativa (verde→verde+amarelo→todos)
 * Frequência de piscar: BLINK_INTERVAL_MS (200ms = 5 Hz)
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
