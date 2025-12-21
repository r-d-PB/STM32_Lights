//Led Test2

#include <Arduino.h>

// Active-Low LEDs
#define LED_RED_PIN    PC13
#define LED_RED_PWM    PB5
#define LED_BLUE_PIN   PC14
#define LED_BLUE_PWM   PB4

void ledOn(int pin){ digitalWrite(pin, HIGH); }
void ledOff(int pin){ digitalWrite(pin, LOW); }

void setup()
{
    pinMode(LED_RED_PIN, OUTPUT);
    pinMode(LED_RED_PWM, OUTPUT);
    pinMode(LED_BLUE_PIN, OUTPUT);
    pinMode(LED_BLUE_PWM, OUTPUT);

    ledOff(LED_RED_PIN);
    ledOff(LED_RED_PWM);
    ledOff(LED_BLUE_PIN);
    ledOff(LED_BLUE_PWM);
}

// מהבהב מהר למשך שנייה (Active-Low)
void flashForOneSecond(int digiPin, int pwmPin)
{
    unsigned long start = millis();
    while (millis() - start < 300)   // 1 שנייה
    {
        ledOn(digiPin);
        ledOn(pwmPin);
        delay(30);

        ledOff(digiPin);
        ledOff(pwmPin);
        delay(30);
    }
}

void loop()
{
    // 🔴 אדום מהבהב למשך שנייה
    flashForOneSecond(LED_RED_PIN, LED_RED_PWM);

    // ⏸ הפסקה 250ms
    ledOff(LED_RED_PIN);
    ledOff(LED_RED_PWM);
    //delay(250);

    // 🔵 כחול מהבהב למשך שנייה
    flashForOneSecond(LED_BLUE_PIN, LED_BLUE_PWM);

    // ⏸ הפסקה 250ms
    ledOff(LED_BLUE_PIN);
    ledOff(LED_BLUE_PWM);
    //delay(250);
}