#pragma once
#include <Arduino.h>

enum SensorError {
    SENSOR_OK = 0,
    MPU_NOT_FOUND,
    MPU_READ_FAILED,
    MPU_NAN,
    PIEZO_DISCONNECTED,
    PIEZO_INVALID,
    PIEZO_READ_FAILED
};

struct SensorData {
    float ax;
    float ay;
    float az;
    int piezo;

    SensorError mpu_err;
    SensorError piezo_err;
};

void sensorsSetup();
SensorData sensorsRead();
bool sensorsHaveError(const SensorData& d);
String sensorsErrorMessage(SensorError e);
String sensorsGlobalError(const SensorData& d);
