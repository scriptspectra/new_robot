#ifndef MOTORCONTROL_H
#define MOTORCONTROL_H

#include <Arduino.h>

class MotorControl {
public:
    MotorControl(int rpwmL, int lpwmL, int rpwmR, int lpwmR);
    void begin();
    void move(int leftSpeed, int rightSpeed);
    void stop();

private:
    int rpwmLeft, lpwmLeft;
    int rpwmRight, lpwmRight;
};

#endif
