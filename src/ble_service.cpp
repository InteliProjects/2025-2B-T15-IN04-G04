#include "ble_service.h"
#include <NimBLEDevice.h>

NimBLEServer* pServer;
NimBLECharacteristic* pTrackTypeCharacteristic;

std::string currentTrack = "asfalto"; // valor inicial

class TrackCallbacks : public NimBLECharacteristicCallbacks {
  void onWrite(NimBLECharacteristic* pCharacteristic) override {
    std::string value = pCharacteristic->getValue();
    if (!value.empty()) {
      currentTrack = value;
      Serial.print("Tipo de pista atualizado via BLE: ");
      Serial.println(currentTrack.c_str());
    }
  }
};

void setupBLE() {
  NimBLEDevice::init("ESP32-CarSensor");

  pServer = NimBLEDevice::createServer();

  NimBLEService* pService = pServer->createService("181A"); // serviço genérico
  pTrackTypeCharacteristic = pService->createCharacteristic(
      "2A57", NIMBLE_PROPERTY::READ | NIMBLE_PROPERTY::WRITE);
  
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
