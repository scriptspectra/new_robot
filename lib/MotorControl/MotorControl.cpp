#include "MotorControl.h"

MotorControl::MotorControl(int rpwmL, int lpwmL, int rpwmR, int lpwmR)
    : rpwmLeft(rpwmL), lpwmLeft(lpwmL), rpwmRight(rpwmR), lpwmRight(lpwmR) {}

void MotorControl::begin() {
    pinMode(rpwmLeft, OUTPUT);
    pinMode(lpwmLeft, OUTPUT);
    pinMode(rpwmRight, OUTPUT);
    pinMode(lpwmRight, OUTPUT);
}

void MotorControl::move(int leftSpeed, int rightSpeed) {
    leftSpeed  = constrain(leftSpeed,  -255, 255);
    rightSpeed = constrain(rightSpeed, -255, 255);

    if (leftSpeed >= 0) {
        analogWrite(rpwmLeft, leftSpeed);
        analogWrite(lpwmLeft, 0);
    } else {
        analogWrite(rpwmLeft, 0);
        analogWrite(lpwmLeft, -leftSpeed);
    }

    if (rightSpeed >= 0) {
        analogWrite(rpwmRight, rightSpeed);
        analogWrite(lpwmRight, 0);
    } else {
        analogWrite(rpwmRight, 0);
        analogWrite(lpwmRight, -rightSpeed);
    }
}

void MotorControl::stop() {
    analogWrite(rpwmLeft, 0);
    analogWrite(lpwmLeft, 0);
    analogWrite(rpwmRight, 0);
    analogWrite(lpwmRight, 0);
}