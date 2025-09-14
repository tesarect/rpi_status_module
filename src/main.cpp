#include <Arduino.h>
#include "status_led.h"

void setup() {
  status_led_init();
}

void loop() {
  led_toggle(&green_led_struct);
  delay(500);
  // led_flip();
}

/*
TODO: 
  1. split the files to .h and .cpp and wrt to led and buzzer - DONE
  2. add buzzer and separate tones and music to distinguish diff status
  3. include i2c so this entire functionality can be triggred through Rpi's i2c
  4. make it as a lib so it can be used by both ros2's py and cpp
*/