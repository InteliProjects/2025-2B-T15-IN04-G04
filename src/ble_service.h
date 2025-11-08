#ifndef BLE_SERVICE_H
#define BLE_SERVICE_H

#include <Arduino.h>

void setupBLE();
std::string getCurrentTrack();
bool isTrackSelected();

#endif
