#include <StemBrain.h>

StemBrain brain;

void setup()
{
    brain.begin();

}

void loop()
{
    brain.motor1Forward();

    delay(3000);

    brain.motor1Stop();

    delay(1000);

    brain.motor1Backward();

    delay(3000);

    brain.motor1Stop();

    delay(1000);
}