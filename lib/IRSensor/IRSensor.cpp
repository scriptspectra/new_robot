#include "IRSensor.h"

IRSensor::IRSensor(const int* pins, int count)
    : sensorPins(pins), sensorCount(count) {}

void IRSensor::begin() {
    for (int i = 0; i < sensorCount; i++) {
        pinMode(sensorPins[i], INPUT);
    }
}

void IRSensor::readSensors(int* values) {
    for (int i = 0; i < sensorCount; i++) {
        values[i] = digitalRead(sensorPins[i]);
    }
}

// Weighted line position error
int IRSensor::getError() {
    int readings[5];
    readSensors(readings);

    int weights[5] = {-2, -1, 0, 1, 2};
    int sum = 0, count = 0;

    for (int i = 0; i < 5; i++) {
        if (readings[i] == 0) { // black line
            sum += weights[i];
            count++;
        }
    }

    if (count == 0) return 0; // no line

    return sum / count;
}
