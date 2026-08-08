/* SPDX-License-Identifier: GPL-2.0-or-later */

#pragma once

/* Split right shift on by default, backspace unsplit (EEPROM reset value) */
#define VIA_EEPROM_LAYOUT_OPTIONS_DEFAULT 0x01

/* Solenoid (haptic feedback) */
#define SOLENOID_PIN B3
#define HAPTIC_ENABLE_PIN A15
#define SOLENOID_DEFAULT_DWELL 4
#define SOLENOID_MIN_DWELL 4
#define SOLENOID_MAX_DWELL 45
#define HAPTIC_OFF_IN_LOW_POWER 1
#define NO_HAPTIC_MOD

/* Audio (pwm_software, no DAC on STM32F1) */
#define AUDIO_CLICKY
#define AUDIO_DEFAULT_CLICKY_ON 0   /* clicky off by default on fresh EEPROM */
#define AUDIO_PIN A6
#define AUDIO_PWM_DRIVER PWMD3
#define AUDIO_PWM_CHANNEL 1
#define AUDIO_STATE_TIMER GPTD4
#define AUDIO_PIN_ALT_AS_NEGATIVE
#define AUDIO_PIN_ALT A13
#undef AUDIO_VOICES

#ifdef AUDIO_ENABLE
    #define DEFAULT_LAYER_SONGS { SONG(CAPS_LOCK_ON_SOUND),  \
                                  SONG(CAPS_LOCK_OFF_SOUND), \
                                  SONG(NUM_LOCK_ON_SOUND),   \
                                  SONG(NUM_LOCK_OFF_SOUND),  \
                                  SONG(SCROLL_LOCK_ON_SOUND), \
                                  SONG(SCROLL_LOCK_OFF_SOUND) \
                                }
#endif
