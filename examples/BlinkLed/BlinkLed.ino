#include <StemBrain.h>

StemBrain brain;

void setup()
{
    brain.begin();
}

void loop()
{
    brain.ledOn();

    delay(3000);

    brain.ledOff();

    delay(2000);
}