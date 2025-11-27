#ifndef IRSENSOR_H
#define IRSENSOR_H

#include <Arduino.h>

class IRSensor {
public:
    IRSensor(const int* pins, int count);
    void begin();
    void readSensors(int* values);
    int getError();  // position error for PID

private:
    const int* sensorPins;
    int sensorCount;
};

#endif