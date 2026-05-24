// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later




#include QMK_KEYBOARD_H
enum custom_keycodes {
    OPT_SHIFT = SAFE_RANGE, // start custom codes safely
};
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /*
     * ┌───┬───┬───┬───┐
     * │ 7 │ 8 │ 9 │ / │
     * ├───┼───┼───┼───┤
     * │ 4 │ 5 │ 6 │ * │
     * ├───┼───┼───┼───┤
     * │ 1 │ 2 │ 3 │ - │
     * ├───┼───┼───┼───┤
     * │ 0 │ . │Ent│ + │
     * └───┴───┴───┴───┘
     */
    [0] = LAYOUT_ortho_4x12(
        KC_ESCAPE,   KC_Q,   KC_W,   KC_E,   KC_R,  KC_T,  KC_Y,  KC_U, KC_I,  KC_O,  KC_P,  KC_BACKSPACE,
        KC_TAB,   KC_A,   KC_S,   KC_D,  KC_F,  KC_G,  KC_H,  KC_J,  KC_K,  KC_L,  KC_SEMICOLON, KC_ENTER,
        KC_LEFT_SHIFT,   KC_Z,   KC_X,   KC_C,  KC_V,  KC_B,  KC_N,  KC_M, KC_COMMA,  KC_DOT,  KC_SLASH, OPT_SHIFT,
        KC_NO,   KC_NO,  KC_NO,  KC_LEFT_ALT,  KC_LEFT_GUI,  KC_SPACE,  MO(1),  KC_LEFT_SHIFT,  KC_LEFT_CTRL,  KC_NO,  KC_NO,  KC_NO
    ),
    [1] = LAYOUT_ortho_4x12(
        KC_GRAVE,  KC_1,  KC_2,  KC_3,  KC_4,  KC_5,  KC_6,  KC_7,  KC_8,  KC_9,  KC_0,  KC_MINUS,
        KC_NO,  KC_LEFT_BRACKET,  KC_RIGHT_BRACKET,  KC_BACKSLASH,  KC_NO, KC_NO, KC_LEFT,  KC_DOWN,  KC_UP,  KC_RIGHT,  KC_QUOTE,   KC_EQUAL,
        KC_NO,  KC_KB_VOLUME_DOWN,  KC_KB_VOLUME_UP,  KC_BRIGHTNESS_DOWN,  KC_BRIGHTNESS_UP,  KC_NO,  KC_NO,  KC_NO,  KC_NO,  KC_NO,  KC_NO,  KC_TRANSPARENT,
        KC_NO,   KC_NO,  KC_NO,  KC_LEFT_ALT,  KC_LEFT_GUI,  KC_SPACE,  KC_TRANSPARENT,  KC_LEFT_SHIFT,  KC_LEFT_CTRL,  KC_NO,  KC_NO,  KC_NO
    )
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case OPT_SHIFT:
            if (record->event.pressed) {
                // Hold Option + Shift
                register_code(KC_LALT);


                // Activate layer 1 (momentary)
                layer_on(1);
            } else {
                // Release Option + Shift
                unregister_code(KC_LALT);

                // Deactivate layer 1
                layer_off(1);
            }
            return false;
    }
    return true;
}
