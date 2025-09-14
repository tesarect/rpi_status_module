#ifndef TONE_NOTIFIER_H
#define TONE_NOTIFIER_H

#include <Arduino.h>

// Basic beeps
void buzzer_beep(uint8_t pin, uint16_t freq = 1000, uint16_t duration = 100);

// Retro notification sounds
void buzzer_startup(uint8_t pin);
void buzzer_success(uint8_t pin);
void buzzer_error(uint8_t pin);
void buzzer_double_beep(uint8_t pin);

// Retro 8-bit style melodies
void buzzer_mario_jump(uint8_t pin);
void buzzer_coin(uint8_t pin);
void buzzer_game_over(uint8_t pin);
void buzzer_zelda_secret(uint8_t pin);

void buzzer_pacman_eat(uint8_t pin);
void buzzer_level_up(uint8_t pin);
void buzzer_r2d2(uint8_t pin);

void buzzer_mega_man(uint8_t pin);
void buzzer_tetris_line_clear(uint8_t pin);
void buzzer_pacman_eat(uint8_t pin);
void buzzer_fanfare_sad(uint8_t pin);
void buzzer_level_up(uint8_t pin);
void buzzer_zelda_mysterious(uint8_t pin);
void buzzer_r2d2_speak(uint8_t pin);
void buzzer_urgent(uint8_t pin);
void buzzer_confirmation(uint8_t pin);

void buzzer_pacman_eat(uint8_t pin);
void buzzer_invader_alert(uint8_t pin);
void buzzer_tetris_drop(uint8_t pin);
void buzzer_mario_powerup(uint8_t pin);
void buzzer_metroid_start(uint8_t pin);
void buzzer_r2d2_sequence(uint8_t pin);
void buzzer_robotic_beep(uint8_t pin);
void buzzer_sci_fi_warning(uint8_t pin);
void buzzer_victory_fanfare(uint8_t pin);

#endif
