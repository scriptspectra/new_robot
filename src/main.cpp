#include <Arduino.h>
#include "MotorControl.h"
#include "IRSensor.h"

// Motor pins (BTS7960)
constexpr int RPWM_L = 15;
constexpr int LPWM_L = 2;
constexpr int RPWM_R = 13;
constexpr int LPWM_R = 5;

// IR sensor pins
constexpr int sensorPins[5] = {25, 33, 32, 35, 34};

// Speeds
constexpr int BASE_SPEED = 150;
constexpr float Kp = 40.0;

// Create objects
MotorControl motors(RPWM_L, LPWM_L, RPWM_R, LPWM_R);
IRSensor ir(sensorPins, 5);

void setup() {
    Serial.begin(115200);
    motors.begin();
    ir.begin();
}

void loop() {
    int error = ir.getError();

    int correction = Kp * error;

    int leftSpeed  = BASE_SPEED - correction;
    int rightSpeed = BASE_SPEED + correction;

    motors.move(leftSpeed, rightSpeed);

    delay(5);
}
