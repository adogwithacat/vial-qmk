/* SPDX-License-Identifier: GPL-2.0-or-later */

#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        KC_GRAVE , KC_1   , KC_2   , KC_3           , KC_4    , KC_5   , KC_6   , KC_7     , KC_8   , KC_9    , KC_0   , KC_MINUS, KC_EQUAL, KC_BSPC  ,
        KC_TAB   , KC_Q   , KC_W   , KC_E           , KC_R    , KC_T   , KC_Y   , KC_U     , KC_I   , KC_O    , KC_P   , KC_LBRC , KC_RBRC , KC_BSLS  ,
        KC_CAPS  , KC_A   , KC_S   , KC_D           , KC_F    , KC_G   , KC_H   , KC_J     , KC_K   , KC_L    , KC_SCLN, KC_QUOTE, KC_ENTER, KC_DELETE,
        KC_LSFT  ,          KC_Z   , KC_X           , KC_C    , KC_V   , KC_B   , KC_N     , KC_M   , KC_COMMA, KC_DOT , KC_SLASH, KC_RSFT , MO(1)    ,
        KC_LCTL  , KC_LGUI, KC_LALT, LT(1, KC_SPACE),                                                                    KC_RALT , KC_RGUI , KC_RCTL
    ),
    [1] = LAYOUT(
        KC_TRNS  , KC_F1  , KC_F2  , KC_F3          , KC_F4   , KC_F5  , KC_F6  , KC_F7    , KC_F8  , KC_F9   , KC_F10 , KC_F11  , KC_F12  , KC_SLEP  ,
        KC_TRNS  , KC_TRNS, KC_WBAK, KC_UP          , KC_WFWD , KC_MUTE, KC_TRNS, KC_INSERT, KC_HOME, KC_PGUP , KC_TRNS, KC_TRNS , KC_TRNS , KC_TRNS  ,
        KC_ESCAPE, KC_TRNS, KC_LEFT, KC_DOWN        , KC_RIGHT, KC_VOLU, KC_BSPC, KC_DELETE, KC_END , KC_PGDN , KC_TRNS, KC_TRNS , KC_TRNS , KC_TRNS  ,
        KC_TRNS  ,          KC_TRNS, KC_TRNS        , KC_TRNS , KC_TRNS, KC_VOLD, KC_TRNS  , KC_TRNS, KC_TRNS , KC_TRNS, KC_TRNS , NK_TOGG , KC_TRNS  ,
        KC_TRNS  , KC_TRNS, KC_TRNS, KC_TRNS        ,                                                                    KC_TRNS , CK_TOGG , HF_TOGG
    ),
    [2] = LAYOUT(
        KC_TRNS  , KC_0   , KC_0   , KC_0           , KC_2    , KC_TRNS, KC_TRNS, KC_TRNS  , KC_TRNS, KC_TRNS , KC_TRNS, KC_TRNS , KC_TRNS , KC_TRNS  ,
        KC_TRNS  , KC_TRNS, KC_TRNS, KC_TRNS        , KC_TRNS , KC_TRNS, KC_TRNS, KC_TRNS  , KC_TRNS, KC_TRNS , KC_TRNS, KC_TRNS , KC_TRNS , KC_TRNS  ,
        KC_TRNS  , KC_TRNS, KC_TRNS, KC_TRNS        , KC_TRNS , KC_TRNS, KC_TRNS, KC_TRNS  , KC_TRNS, KC_TRNS , KC_TRNS, KC_TRNS , KC_TRNS , KC_TRNS  ,
        KC_TRNS  ,          KC_TRNS, KC_TRNS        , KC_TRNS , KC_TRNS, KC_TRNS, KC_TRNS  , KC_TRNS, KC_TRNS , KC_TRNS, KC_TRNS , KC_TRNS , KC_TRNS  ,
        KC_TRNS  , KC_TRNS, KC_TRNS, KC_TRNS        ,                                                                    KC_TRNS , KC_TRNS , KC_TRNS
    ),
    [3] = LAYOUT(
        KC_TRNS  , KC_TRNS, KC_TRNS, KC_TRNS        , KC_TRNS , KC_TRNS, KC_TRNS, KC_TRNS  , KC_TRNS, KC_TRNS , KC_TRNS, KC_TRNS , KC_TRNS , KC_TRNS  ,
        KC_TRNS  , KC_TRNS, KC_TRNS, KC_TRNS        , KC_TRNS , KC_TRNS, KC_TRNS, KC_TRNS  , KC_TRNS, KC_TRNS , KC_TRNS, KC_TRNS , KC_TRNS , KC_TRNS  ,
        KC_TRNS  , KC_TRNS, KC_TRNS, KC_TRNS        , KC_TRNS , KC_TRNS, KC_TRNS, KC_TRNS  , KC_TRNS, KC_TRNS , KC_TRNS, KC_TRNS , KC_TRNS , KC_TRNS  ,
        KC_TRNS  ,          KC_TRNS, KC_TRNS        , KC_TRNS , KC_TRNS, KC_TRNS, KC_TRNS  , KC_TRNS, KC_TRNS , KC_TRNS, KC_TRNS , KC_TRNS , KC_TRNS  ,
        KC_TRNS  , KC_TRNS, KC_TRNS, KC_TRNS        ,                                                                    KC_TRNS , KC_TRNS , KC_TRNS
    ),
};
/* Lock-key indicator sounds (caps/num/scroll) — disabled on 2026-08-08.
 * Remove the comment markers to re-enable.
#ifdef AUDIO_ENABLE
  float caps_on[][2] = SONG(CAPS_LOCK_ON_SOUND);
  float caps_off[][2] = SONG(CAPS_LOCK_OFF_SOUND);
  float num_on[][2] = SONG(NUM_LOCK_ON_SOUND);
  float num_off[][2] = SONG(NUM_LOCK_OFF_SOUND);
  float scroll_on[][2] = SONG(SCROLL_LOCK_ON_SOUND);
  float scroll_off[][2] = SONG(SCROLL_LOCK_OFF_SOUND);
#endif

bool led_update_user(led_t led_state) {
    #ifdef AUDIO_ENABLE
    static uint8_t caps_state = 0;
    if (caps_state != led_state.caps_lock) {
        led_state.caps_lock ? PLAY_SONG(caps_on) : PLAY_SONG(caps_off);
        caps_state = led_state.caps_lock;
    }
    static uint8_t num_state = 0;
    if (num_state != led_state.num_lock) {
        led_state.num_lock ? PLAY_SONG(num_on) : PLAY_SONG(num_off);
        num_state = led_state.num_lock;
    }
    static uint8_t scroll_state = 0;
    if (scroll_state != led_state.scroll_lock) {
        led_state.scroll_lock ? PLAY_SONG(scroll_on) : PLAY_SONG(scroll_off);
        scroll_state = led_state.scroll_lock;
    }
    #endif
    return true;
}
*/
