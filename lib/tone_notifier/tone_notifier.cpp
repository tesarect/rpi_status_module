#include "tone_notifier.h"

void buzzer_beep(uint8_t pin, uint16_t freq, uint16_t duration) {
    tone(pin, freq, duration);
    delay(duration);
    noTone(pin);
}

void buzzer_startup(uint8_t pin) {
    buzzer_beep(pin, 800, 100);
    delay(100);
    buzzer_beep(pin, 1000, 100);
    delay(100);
    buzzer_beep(pin, 1200, 100);
}

void buzzer_success(uint8_t pin) {
    buzzer_beep(pin, 1000, 100);
    delay(50);
    buzzer_beep(pin, 1500, 100);
}

void buzzer_error(uint8_t pin) {
    buzzer_beep(pin, 400, 200);
    delay(100);
    buzzer_beep(pin, 300, 300);
}

void buzzer_double_beep(uint8_t pin) {
    buzzer_beep(pin, 1000, 100);
    delay(100);
    buzzer_beep(pin, 1000, 100);
}

void buzzer_mario_jump(uint8_t pin) {
    buzzer_beep(pin, 880, 100);
    buzzer_beep(pin, 988, 100);
}

void buzzer_coin(uint8_t pin) {
    buzzer_beep(pin, 1319, 75);
    buzzer_beep(pin, 1760, 75);
}

void buzzer_game_over(uint8_t pin) {
    buzzer_beep(pin, 523, 300);
    delay(100);
    buzzer_beep(pin, 392, 300);
    delay(100);
    buzzer_beep(pin, 330, 400);
}

void buzzer_zelda_secret(uint8_t pin) {
    buzzer_beep(pin, 784, 150);
    buzzer_beep(pin, 880, 150);
    buzzer_beep(pin, 988, 150);
    buzzer_beep(pin, 1047, 300);
}


void buzzer_mega_man(uint8_t pin) {
    buzzer_beep(pin, 440, 50);
    buzzer_beep(pin, 660, 50);
    buzzer_beep(pin, 880, 50);
}

void buzzer_tetris_line_clear(uint8_t pin) {
    buzzer_beep(pin, 523, 100);
    buzzer_beep(pin, 659, 100);
    buzzer_beep(pin, 784, 150);
}

void buzzer_pacman_eat(uint8_t pin) {
    buzzer_beep(pin, 800, 30);
    delay(30);
    buzzer_beep(pin, 800, 30);
    delay(30);
    buzzer_beep(pin, 800, 30);
    delay(30);
    buzzer_beep(pin, 800, 30);
    delay(30);
    buzzer_beep(pin, 800, 30);
    delay(30);
}

void buzzer_fanfare_sad(uint8_t pin) {
    buzzer_beep(pin, 523, 300);
    buzzer_beep(pin, 392, 300);
    buzzer_beep(pin, 330, 400);
}

void buzzer_level_up(uint8_t pin) {
    buzzer_beep(pin, 330, 100);
    buzzer_beep(pin, 392, 100);
    buzzer_beep(pin, 523, 100);
    buzzer_beep(pin, 659, 150);
}

void buzzer_zelda_mysterious(uint8_t pin) {
    buzzer_beep(pin, 784, 150);
    buzzer_beep(pin, 880, 150);
    buzzer_beep(pin, 988, 150);
    buzzer_beep(pin, 1047, 300);
}

void buzzer_r2d2_speak(uint8_t pin) {
    buzzer_beep(pin, 1000, 80);
    delay(50);
    buzzer_beep(pin, 1500, 40);
    buzzer_beep(pin, 1200, 80);
    buzzer_beep(pin, 800, 150);
    buzzer_beep(pin, 1100, 60);
}

void buzzer_urgent(uint8_t pin) {
    buzzer_beep(pin, 600, 100);
    delay(50);
    buzzer_beep(pin, 600, 100);
    delay(50);
    buzzer_beep(pin, 600, 100);
    delay(50);
    buzzer_beep(pin, 600, 100);
    delay(50);
}

void buzzer_confirmation(uint8_t pin) {
    buzzer_beep(pin, 1000, 70);
    buzzer_beep(pin, 1200, 70);
    buzzer_beep(pin, 1400, 100);
}

// retro_buzzer.cpp additions:

void buzzer_pacman_eat(uint8_t pin) {
    buzzer_beep(pin, 800, 30);
    delay(30);
    buzzer_beep(pin, 800, 30);
}

void buzzer_invader_alert(uint8_t pin) {
    buzzer_beep(pin, 600, 150);
    delay(75);
    buzzer_beep(pin, 800, 150);
}

void buzzer_tetris_drop(uint8_t pin) {
    buzzer_beep(pin, 523, 80);
    delay(40);
    buzzer_beep(pin, 523, 40);
}

void buzzer_mario_powerup(uint8_t pin) {
    buzzer_beep(pin, 523, 150);
    delay(50);
    buzzer_beep(pin, 659, 150);
    delay(50);
    buzzer_beep(pin, 784, 200);
}

void buzzer_metroid_start(uint8_t pin) {
    buzzer_beep(pin, 400, 200);
    delay(100);
    buzzer_beep(pin, 600, 200);
    delay(100);
    buzzer_beep(pin, 800, 400);
}

void buzzer_r2d2_sequence(uint8_t pin) {
    // “robotic R2‑D2 style” bleeps & whistles
    buzzer_beep(pin, 1200, 60);
    delay(30);
    buzzer_beep(pin, 1500, 40);
    delay(20);
    buzzer_beep(pin, 1000, 80);
    delay(50);
    buzzer_beep(pin, 800, 100);
    delay(70);
    buzzer_beep(pin, 1300, 60);
    delay(50);
    buzzer_beep(pin, 900, 80);
}

void buzzer_robotic_beep(uint8_t pin) {
    buzzer_beep(pin, 1000, 100);
    delay(30);
    buzzer_beep(pin, 1200, 100);
    delay(30);
    buzzer_beep(pin, 1100, 100);
}

void buzzer_sci_fi_warning(uint8_t pin) {
    buzzer_beep(pin, 700, 150);
    delay(50);
    buzzer_beep(pin, 900, 200);
    delay(50);
    buzzer_beep(pin, 700, 150);
}

void buzzer_victory_fanfare(uint8_t pin) {
    buzzer_beep(pin, 523, 150);
    delay(50);
    buzzer_beep(pin, 659, 150);
    delay(50);
    buzzer_beep(pin, 784, 200);
    delay(100);
    buzzer_beep(pin, 1047, 300);
}
