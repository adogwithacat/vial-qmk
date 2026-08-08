/* SPDX-License-Identifier: GPL-2.0-or-later */

#include "quantum.h"

void keyboard_pre_init_kb(void) {
    // Set status LED pins as output (active low)
    setPinOutput(B9);
    setPinOutput(B8);
    setPinOutput(B10);

    keyboard_pre_init_user();
}

bool led_update_kb(led_t led_state) {
    if(led_update_user(led_state)) {
        writePin(B9, !led_state.num_lock);
        writePin(B8, !led_state.caps_lock);
        writePin(B10, !led_state.scroll_lock);
    }
    return true;
}

