#ifndef STATUS_LED_H
#define STATUS_LED_H

// #include <stdint.h>
// #include <stdbool.h>
#include <Arduino.h>

#ifdef __cplusplus
extern "C" {
#endif


typedef struct {
  int pin;
  int state;
} led_status;

extern led_status red_led_struct;
extern led_status green_led_struct;

void status_led_init();
void led_toggle(led_status* colour);
void led_flip();

#ifdef __cplusplus
}
#endif

#endif