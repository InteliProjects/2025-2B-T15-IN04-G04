#ifndef SD_LOGGER_H
#define SD_LOGGER_H

#include <Arduino.h>

void sdLoggerSetup();
void sdLoggerWriteHeader();
void sdLoggerWriteData(const char* data, const char* horario, const char* tipoPista, 
                       float aceleracao, int vibracao);
bool sdLoggerIsInitialized();

#endif // SD_LOGGER_H
