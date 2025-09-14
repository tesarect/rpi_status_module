#include "status_led.h"

StatusLed::StatusLed(uint8_t redPin, uint8_t greenPin)
    : redPin_(redPin), greenPin_(greenPin), state_(OFF) {}

void StatusLed::begin() {
    pinMode(redPin_, OUTPUT);
    pinMode(greenPin_, OUTPUT);
    off();
}

void StatusLed::onRed()    { state_ = RED; updatePins(); }
void StatusLed::onGreen()  { state_ = GREEN; updatePins(); }
void StatusLed::off()      { state_ = OFF; updatePins(); }

void StatusLed::toggle() {
    state_ = (state_ == RED) ? GREEN : RED;
    updatePins();
}

void StatusLed::updatePins() {
    digitalWrite(redPin_, (state_ == RED) ? HIGH : LOW);
    digitalWrite(greenPin_, (state_ == GREEN) ? HIGH : LOW);
}

void StatusLed::blinkRed(uint16_t duration) {
    onRed();
    delay(duration);
    off();
}

void StatusLed::blinkGreen(uint16_t duration) {
    onGreen();
    delay(duration);
    off();
}

void StatusLed::flashSuccess() {
    blinkGreen(100);
    delay(100);
    blinkGreen(100);
}

void StatusLed::flashError() {
    blinkRed(200);
    delay(100);
    blinkRed(200);
}

void StatusLed::flashStartup() {
    blinkRed(100);
    delay(100);
    blinkGreen(100);
    delay(100);
    blinkRed(100);
}

StatusLed::Color StatusLed::currentColor() const {
    return state_;
}
