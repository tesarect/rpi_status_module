#include "status_led.h"
#include "status_led_config.h"

// Define the LED status structs
led_status red_led_struct = { LED_RED_PIN, LOW };
led_status green_led_struct = { LED_GREEN_PIN, LOW };

void status_led_init() {
    pinMode(red_led_struct.pin, OUTPUT);
    pinMode(green_led_struct.pin, OUTPUT);
}

void led_toggle(led_status* l) {
    l->state = !(l->state);
    digitalWrite(l->pin, l->state);
}

void led_flip() {
    if (red_led_struct.state == HIGH) {
        red_led_struct.state = LOW;
        green_led_struct.state = HIGH;
    } else {
        green_led_struct.state = LOW;
        red_led_struct.state = HIGH;
    }
    digitalWrite(green_led_struct.pin, green_led_struct.state);
    digitalWrite(red_led_struct.pin, red_led_struct.state);
}
