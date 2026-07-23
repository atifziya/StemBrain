#include "StemBrain.h"

StemBrain::StemBrain()
{
}

void StemBrain::begin(uint8_t sda,
                      uint8_t scl,
                      uint8_t address)
{
    _address = address;

    Wire.begin(sda, scl);
}

void StemBrain::sendCommand(const char *cmd)
{
    Wire.beginTransmission(_address);

    while (*cmd)
    {
        Wire.write(*cmd++);
    }

    Wire.endTransmission();
}

// LED

void StemBrain::ledOn()
{
    sendCommand("LEDON");
}

void StemBrain::ledOff()
{
    sendCommand("LEDOFF");
}

// Motor1

void StemBrain::motor1Forward()
{
    sendCommand("M1F");
}

void StemBrain::motor1Backward()
{
    sendCommand("M1B");
}

void StemBrain::motor1Stop()
{
    sendCommand("M1S");
}

// Motor2

void StemBrain::motor2Forward()
{
    sendCommand("M2F");
}

void StemBrain::motor2Backward()
{
    sendCommand("M2B");
}

void StemBrain::motor2Stop()
{
    sendCommand("M2S");
}

// Motor3

void StemBrain::motor3Forward()
{
    sendCommand("M3F");
}

void StemBrain::motor3Backward()
{
    sendCommand("M3B");
}

void StemBrain::motor3Stop()
{
    sendCommand("M3S");
}

// Motor4

void StemBrain::motor4Forward()
{
    sendCommand("M4F");
}

void StemBrain::motor4Backward()
{
    sendCommand("M4B");
}

void StemBrain::motor4Stop()
{
    sendCommand("M4S");
}

// Stop All

void StemBrain::stopAll()
{
    sendCommand("STOPALL");
}