/**
 * @file ble_service.cpp
 * @brief Implementação do serviço BLE de seleção de pista
 * @author Grupo Skwid
 * @date 2025
 * 
 * Utiliza NimBLE (stack BLE otimizado) para criar servidor que
 * aguarda conexão de app mobile e recebe tipo de pista via escrita
 * em característica BLE.
 */

#include "ble_service.h"
#include "../constants.h"
#include <NimBLEDevice.h>

// Ponteiros globais para objetos BLE (gerenciados pela biblioteca NimBLE)
NimBLEServer* pServer;
NimBLECharacteristic* pTrackTypeCharacteristic;

// Estado da seleção de pista
std::string currentTrack = ""; // Vazio até receber escrita via BLE
bool trackSelected = false;    // Flag de confirmação de seleção

/**
 * @class TrackCallbacks
 * @brief Callback acionado quando app mobile escreve na característica BLE
 * Captura o tipo de pista enviado pelo usuário via smartphone
 */
class TrackCallbacks : public NimBLECharacteristicCallbacks {
  void onWrite(NimBLECharacteristic* pCharacteristic) override {
    std::string value = pCharacteristic->getValue();
    if (!value.empty()) {
      currentTrack = value;
      trackSelected = true;
      Serial.print("✓ Tipo de pista selecionado via BLE: ");
      Serial.println(currentTrack.c_str());
    }
  }
};

void setupBLE() {
  NimBLEDevice::init(BLE_DEVICE_NAME);

  pServer = NimBLEDevice::createServer();

  NimBLEService* pService = pServer->createService(BLE_SERVICE_UUID);
  pTrackTypeCharacteristic = pService->createCharacteristic(
      BLE_CHARACTERISTIC_UUID, NIMBLE_PROPERTY::READ | NIMBLE_PROPERTY::WRITE);
  
  pTrackTypeCharacteristic->setValue(currentTrack);
  pTrackTypeCharacteristic->setCallbacks(new TrackCallbacks());

  pService->start();
  NimBLEAdvertising* pAdvertising = NimBLEDevice::getAdvertising();
  pAdvertising->addServiceUUID(pService->getUUID());
  pAdvertising->start();

  Serial.println("BLE inicializado e anunciando...");
}

std::string getCurrentTrack() {
  return currentTrack;
}

bool isTrackSelected() {
  return trackSelected;
}