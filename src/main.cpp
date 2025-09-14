#include <Arduino.h>
#include "status_led.h"
#include "tone_notifier.h"

const uint8_t RED_LED_PIN = 5;
const uint8_t GREEN_LED_PIN = 7;
const uint8_t BUZZER_PIN = 6;


StatusLed status_led(RED_LED_PIN, GREEN_LED_PIN);

void setup() {
  status_led.begin();
  buzzer_startup(BUZZER_PIN);

  status_led.flashStartup();
  buzzer_startup(BUZZER_PIN);

  delay(500);

  status_led.flashSuccess();
  buzzer_success(BUZZER_PIN);
}

void loop() {

}

/*
TODO: 
  1. split the files to .h and .cpp and wrt to led and buzzer - DONE
  2. add buzzer and separate tones and music to distinguish diff status - DONE
  3. include i2c so this entire functionality can be triggred through Rpi's i2c
  4. make it as a lib so it can be used by both ros2's py and cpp
*/