#ifndef STATUS_LED_H
#define STATUS_LED_H

// #include <stdint.h>
// #include <stdbool.h>
#include <Arduino.h>

#ifdef __cplusplus
extern "C" {
#endif


class StatusLed {
public:
    enum Color {
        OFF,
        RED,
        GREEN
    };

    StatusLed(uint8_t redPin, uint8_t greenPin);
    
    void begin();
    void onRed();
    void onGreen();
    void off();
    void toggle();
    void blinkRed(uint16_t duration);
    void blinkGreen(uint16_t duration);
    void flashSuccess();  // green-green
    void flashError();    // red-red
    void flashStartup();  // red-green-red
    Color currentColor() const;

private:
    uint8_t redPin_;
    uint8_t greenPin_;
    Color state_;

    void updatePins();
};

#ifdef __cplusplus
}
#endif

#endif