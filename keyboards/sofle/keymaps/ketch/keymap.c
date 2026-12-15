// Copyright 2026 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

enum sofle_layers {
    _BASE,
    _SYMB,
    _MEDIA,
};

// Symbols assume a US host layout. XXXXXXX disables a key; only the two
// momentary layer keys remain transparent on the upper layers.
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /* BASE
     * ,-----------------------------------------.                    ,-----------------------------------------.
     * |      |   1  |   2  |   3  |   4  |   5  |                    |   6  |   7  |   8  |   9  |   0  |      |
     * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * |      |   Q  |   W  |   E  |   R  |   T  |                    |   Y  |   U  |   I  |   O  |   P  |      |
     * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * | Esc  |   A  |   S  |   D  |   F  |   G  |-------.    ,-------|   H  |   J  |   K  |   L  |   ;  | Enter|
     * |------+------+------+------+------+------| PrtSc |    | Mute  |------+------+------+------+------+------|
     * | Tab  |   Z  |   X  |   C  |   V  |   B  |-------|    |-------|   N  |   M  |   ,  |   .  |   /  | Alt  |
     * `-----------------------------------------/       /     \      \-----------------------------------------'
     *            |      | Bspc | GUI  | Ctrl | /Shift  /       \Media \  |Space | Symb | Del  |      |
     *            `----------------------------------'           '----------------------------------'
     */
    [_BASE] = LAYOUT(
        XXXXXXX, KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                         KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    XXXXXXX,
        XXXXXXX, KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                         KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    XXXXXXX,
        KC_ESC,  KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                         KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_ENT,
        KC_TAB,  KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_PSCR,    KC_MUTE, KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_LALT,
                         XXXXXXX, KC_BSPC, KC_LGUI, KC_LCTL, KC_LSFT,    MO(_MEDIA), KC_SPC, MO(_SYMB), KC_DEL, XXXXXXX
    ),

    /* SYMB
     * ,-----------------------------------------.                    ,-----------------------------------------.
     * |      |      |      |      |      |      |                    |      |      |      |      |      |      |
     * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * |      |   !  |   @  |   #  |   $  |   %  |                    |   ^  |   &  |   *  |   :  |      |      |
     * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * |      |   _  |   [  |   {  |   (  |   <  |-------.    ,-------|   >  |   )  |   }  |   ]  |   ~  |      |
     * |------+------+------+------+------+------|       |    | Mute  |------+------+------+------+------+------|
     * |      |   |  |   `  |   '  |   "  |   ?  |-------|    |-------|   +  |   -  |   =  |   \  |      |      |
     * `-----------------------------------------/       /     \      \-----------------------------------------'
     *            |      |      |      |      | /       /       \Media \  |      | Symb |      |      |
     *            `----------------------------------'           '----------------------------------'
     */
    [_SYMB] = LAYOUT(
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        XXXXXXX, KC_EXLM, KC_AT,   KC_HASH, KC_DLR,  KC_PERC,                      KC_CIRC, KC_AMPR, KC_ASTR, KC_COLN, XXXXXXX, XXXXXXX,
        XXXXXXX, KC_UNDS, KC_LBRC, KC_LCBR, KC_LPRN, KC_LT,                        KC_GT,   KC_RPRN, KC_RCBR, KC_RBRC, KC_TILD, XXXXXXX,
        XXXXXXX, KC_PIPE, KC_GRV,  KC_QUOT, KC_DQUO, KC_QUES, XXXXXXX,    KC_MUTE, KC_PLUS, KC_MINS, KC_EQL,  KC_BSLS, XXXXXXX, XXXXXXX,
                         XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    _______, XXXXXXX, _______, XXXXXXX, XXXXXXX
    ),

    /* MEDIA
     * ,-----------------------------------------.                    ,-----------------------------------------.
     * |      |  F1  |  F2  |  F3  |  F4  |  F5  |                    |  F6  |  F7  |  F8  |  F9  | F10  | F11  |
     * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * |      |      | Prev | Play | Next |      |                    | PgUp | Home |  Up  | End  |      | F12  |
     * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * |      | Caps |      |      |      |      |-------.    ,-------| PgDn | Left | Down | Right|      |      |
     * |------+------+------+------+------+------|       |    | Mute  |------+------+------+------+------+------|
     * |      |      |      |      |      |      |-------|    |-------|      |      |      |      |      |      |
     * `-----------------------------------------/       /     \      \-----------------------------------------'
     *            |      |      |      |      | /       /       \Media \  |      | Symb |      |      |
     *            `----------------------------------'           '----------------------------------'
     */
    [_MEDIA] = LAYOUT(
        XXXXXXX, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,                        KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,
        XXXXXXX, XXXXXXX, KC_MPRV, KC_MPLY, KC_MNXT, XXXXXXX,                      KC_PGUP, KC_HOME, KC_UP,   KC_END,  XXXXXXX, KC_F12,
        XXXXXXX, KC_CAPS, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                      KC_PGDN, KC_LEFT, KC_DOWN, KC_RGHT, XXXXXXX, XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    KC_MUTE, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
                         XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    _______, XXXXXXX, _______, XXXXXXX, XXXXXXX
    ),
};

#ifdef ENCODER_ENABLE
bool encoder_update_user(uint8_t index, bool clockwise) {
    if (index == 1) {
        // Right encoder: volume on every layer, without the default paging.
        tap_code(clockwise ? KC_VOLU : KC_VOLD);
        return false;
    }

    // Preserve the keyboard's default behavior for the left encoder.
    return true;
}
#endif

#ifdef OLED_ENABLE
bool oled_task_user(void) {
    // Keep the keyboard's default logo on the secondary half.
    if (!is_keyboard_master()) {
        return true;
    }

    oled_set_cursor(0, 0);
    oled_write_ln_P(PSTR("LAYER"), false);
    switch (get_highest_layer(layer_state)) {
        case _SYMB:
            oled_write_ln_P(PSTR("SYMB "), false);
            break;
        case _MEDIA:
            oled_write_ln_P(PSTR("MEDIA"), false);
            break;
        default:
            oled_write_ln_P(PSTR("BASE "), false);
            break;
    }
    oled_write_P(PSTR("\nCAPS "), host_keyboard_led_state().caps_lock);

    // Skip the keyboard's default five-layer status display.
    return false;
}
#endif
