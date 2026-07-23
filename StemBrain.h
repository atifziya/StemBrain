#ifndef STEMBRAIN_H
#define STEMBRAIN_H

#include <Arduino.h>
#include <Wire.h>

class StemBrain {

public:

    StemBrain();

    void begin(uint8_t sda = 11,
               uint8_t scl = 10,
               uint8_t address = 0x42);

    // LED
    void ledOn();
    void ledOff();

    // Motor 1
    void motor1Forward();
    void motor1Backward();
    void motor1Stop();

    // Motor 2
    void motor2Forward();
    void motor2Backward();
    void motor2Stop();

    // Motor 3
    void motor3Forward();
    void motor3Backward();
    void motor3Stop();

    // Motor 4
    void motor4Forward();
    void motor4Backward();
    void motor4Stop();

    // All Motors
    void stopAll();

private:

    uint8_t _address;

    void sendCommand(const char *cmd);
};

#endif