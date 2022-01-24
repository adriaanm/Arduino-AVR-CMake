#include <Arduino.h>

void setup() {
    delay(2000);
    pinMode(0, OUTPUT);
}

void loop()
{
    int step = 0;

    while (step <= 102)
    {
        int lightLevel = 0;
        if (step <= 51) lightLevel = step * 5 ;
        else lightLevel = 255 - (step-51) * 5;

        analogWrite(0, lightLevel);
        delay(20);

        step++;
    }

    delay(500);

}
