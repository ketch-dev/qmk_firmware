#include QMK_KEYBOARD_H
#include "usb_device_state.h"
#include "wait.h"

// clang-format off
#define LAYOUT( \
    L00, L01, L02, L03, L04, L05, R00, R01, R02, R03, R04, R05, \
    L10, L11, L12, L13, L14, L15, R10, R11, R12, R13, R14, R15, \
    L20, L21, L22, L23, L24, L25, R20, R21, R22, R23, R24, R25, \
    L30, L31, L32, L33, L34, L35, L36, R30, R31, R32, R33, R34, R35, R36, \
    L40, L41, L42, L43, L44, R40, R41, R42, R43, R44 \
) { \
    /* Automatically pads missing positions */ \
    /* Left half */ \
    { L00, L01, L02, L03, L04, L05 }, \
    { L10, L11, L12, L13, L14, L15 }, \
    { L20, L21, L22, L23, L24, L25 }, \
    { L30, L31, L32, L33, L34, L35, L36 }, \
    { KC_NO, KC_NO, L40, L41, L42, L43, L44 }, \
    /* Right half */ \
    { KC_NO, R00, R01, R02, R03, R04, R05 }, \
    { KC_NO, R10, R11, R12, R13, R14, R15 }, \
    { KC_NO, R20, R21, R22, R23, R24, R25 }, \
    { R30, R31, R32, R33, R34, R35, R36 }, \
    { R40, R41, R42, R43, R44 } \
}
// clang-format on

enum sofle_layers {
    _RU_JCUKEN,
    _EN_LTS,
    _NAV,
    _SYM,
    _FS,
};

enum custom_keycodes {
    KC_MT_LGUI_HYPR = SAFE_RANGE,
    KC_MT_LALT_CGA,

    U_DOT,
    U_COMM,
    U_SCLN,
    U_CLN,
    U_DQT,
    U_QUES,
    U_SLSH,

    URU_NUM,

    UEN_LBRC,
    UEN_RBRC,
    UEN_LCBR,
    UEN_RCBR,
    UEN_LT,
    UEN_GT,
    UEN_GRV,
    UEN_TILD,
    UEN_AT,
    UEN_HASH,
    UEN_DLR,
    UEN_CIRC,
    UEN_AMPR,
    UEN_PIPE,
    UEN_QUOT,

    RU_LBRC,
    RU_RBRC,
    RU_QUOT,
    RU_GRV,
};

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_RU_JCUKEN] = LAYOUT(
        KC_PSLS ,KC_F1   ,KC_F2   ,KC_F3   ,KC_F4           ,KC_F5   ,          /**/                 KC_F6   ,KC_F7    ,KC_F8   ,KC_F9   ,KC_F10  ,KC_F11  ,
        KC_PAST ,KC_Q    ,KC_W    ,KC_E    ,KC_R            ,KC_T    ,          /**/                 KC_Y    ,KC_U     ,KC_I    ,KC_O    ,KC_P    ,KC_F12 ,
        KC_ESC  ,KC_A    ,KC_S    ,KC_D    ,KC_F            ,KC_G    ,          /**/                 KC_H    ,KC_J     ,KC_K    ,KC_L    ,KC_SCLN ,KC_ENT  ,
        KC_PPLS ,KC_Z    ,KC_X    ,KC_C    ,KC_V            ,KC_B    ,KC_PCMM , /**/ KC_MT_LALT_CGA ,KC_N    ,KC_M     ,KC_COMM ,KC_DOT  ,U_DOT   ,XXXXXXX ,
                          KC_TAB  ,KC_BSPC ,KC_MT_LGUI_HYPR ,KC_LCTL ,KC_LSFT , /**/ MO(_NAV)       ,KC_SPC  ,MO(_SYM) ,KC_DEL  ,XXXXXXX
    ),
    [_EN_LTS] = LAYOUT(
        KC_PSLS  ,KC_F1   ,KC_F2  ,KC_F3   ,KC_F4           ,KC_F5   ,          /**/                 KC_F6   ,KC_F7    ,KC_F8   ,KC_F9   ,KC_F10  ,KC_F11  ,
        KC_PAST  ,KC_PMNS ,KC_X   ,KC_M    ,KC_W            ,KC_V    ,          /**/                 KC_K    ,KC_P     ,KC_J    ,KC_PEQL ,XXXXXXX ,KC_F12  ,
        KC_ESC   ,KC_N    ,KC_L   ,KC_T    ,KC_S            ,KC_G    ,          /**/                 KC_Y    ,KC_H     ,KC_A    ,KC_E    ,KC_I    ,KC_ENT  ,
        KC_PPLS  ,KC_B    ,KC_R   ,KC_D    ,KC_C            ,KC_Z    ,KC_PCMM , /**/ KC_MT_LALT_CGA ,KC_Q    ,KC_F     ,KC_O    ,KC_U    ,U_DOT   ,XXXXXXX ,
                           KC_TAB ,KC_BSPC ,KC_MT_LGUI_HYPR ,KC_LCTL ,KC_LSFT , /**/ MO(_NAV)       ,KC_SPC  ,MO(_SYM) ,KC_DEL  ,XXXXXXX
    ),
    [_NAV] = LAYOUT(
        XXXXXXX ,XXXXXXX ,XXXXXXX    ,XXXXXXX    ,XXXXXXX    ,XXXXXXX       ,          /**/          XXXXXXX ,XXXXXXX ,XXXXXXX       ,XXXXXXX  ,XXXXXXX ,XXXXXXX ,
        XXXXXXX ,XXXXXXX ,HYPR(KC_1) ,HYPR(KC_2) ,HYPR(KC_3) ,HYPR(KC_PAST) ,          /**/          XXXXXXX ,KC_MPLY ,HYPR(KC_PSLS) ,XXXXXXX  ,XXXXXXX ,XXXXXXX ,
        KC_CAPS ,KC_PSCR ,HYPR(KC_4) ,HYPR(KC_5) ,HYPR(KC_6) ,HYPR(KC_PMNS) ,          /**/          KC_PGUP ,KC_LEFT ,KC_UP         ,KC_RIGHT ,XXXXXXX ,XXXXXXX ,
        XXXXXXX ,XXXXXXX ,HYPR(KC_7) ,HYPR(KC_8) ,HYPR(KC_9) ,HYPR(KC_PPLS) ,_______ , /**/ _______ ,KC_PGDN ,KC_HOME ,KC_DOWN       ,KC_END   ,XXXXXXX ,XXXXXXX ,
                          KC_MPRV    ,KC_VOLD    ,_______    ,_______       ,_______ , /**/ _______ ,_______ ,_______ ,KC_VOLU       ,KC_MNXT
    ),
    [_SYM] = LAYOUT(
        XXXXXXX ,XXXXXXX ,XXXXXXX  ,URU_NUM  ,RU_QUOT ,RU_GRV  ,          /**/          RU_LBRC  ,RU_RBRC  ,XXXXXXX  ,XXXXXXX  ,XXXXXXX ,XXXXXXX ,
        UEN_CIRC,UEN_TILD,UEN_AMPR ,KC_MINS  ,KC_EQL  ,KC_PLUS ,          /**/          UEN_GRV  ,UEN_QUOT ,U_DQT    ,UEN_PIPE ,UEN_AT  ,UEN_DLR ,
        UEN_HASH,KC_1    ,KC_2     ,KC_3     ,KC_4    ,KC_5    ,          /**/          KC_6     ,KC_7     ,KC_8     ,KC_9     ,KC_0    ,KC_PERC ,
        XXXXXXX ,KC_ASTR ,UEN_LBRC ,UEN_LCBR ,KC_LPRN ,UEN_LT  ,XXXXXXX , /**/ XXXXXXX ,UEN_GT   ,KC_RPRN  ,UEN_RCBR ,UEN_RBRC ,U_COMM  ,XXXXXXX ,
                          U_CLN    ,U_SCLN   ,U_QUES  ,KC_UNDS ,KC_EXLM , /**/ _______ ,_______  ,_______  ,U_SLSH   ,KC_BSLS
    ),
};

// clang-format on
bool prev_prev_pressed = false;
bool prev_pressed      = false;
bool curr_pressed      = false;

uint16_t prev_prev_keycode = KC_NO;
uint16_t prev_keycode      = KC_NO;
uint16_t curr_keycode      = KC_NO;

static const uint16_t en_table[] = {
    KC_LBRC, // UEN_LBRC
    KC_RBRC, // UEN_RBRC
    KC_LCBR, // UEN_LCBR
    KC_RCBR, // UEN_RCBR
    KC_LT,   // UEN_LT
    KC_GT,   // UEN_GT
    KC_GRV,  // UEN_GRV
    KC_TILD, // UEN_TILD
    KC_AT,   // UEN_AT
    KC_HASH, // UEN_HASH
    KC_DLR,  // UEN_DLR
    KC_CIRC, // UEN_CIRC
    KC_AMPR, // UEN_AMPR
    KC_PIPE, // UEN_PIPE
    KC_QUOT, // UEN_QUOT
};

bool is_ru(void) {
    return (default_layer_state & (1UL << _RU_JCUKEN)) != 0;
}

bool is_en(void) {
    return (default_layer_state & (1UL << _EN_LTS)) != 0;
}

// Only physical shortcut keys count, not one-shots or the GUI sent by toggle_lang().
static uint8_t held_shortcut_mods;

static void sync_shortcut_layer(void) {
    const bool active = is_ru() && held_shortcut_mods;
    if (active == layer_state_is(_EN_LTS)) {
        return;
    }

    if (active) {
        layer_on(_EN_LTS);
    } else {
        layer_off(_EN_LTS);
    }
}

static void track_shortcut_mod(uint8_t keycode, bool pressed) {
    if (pressed) {
        held_shortcut_mods |= MOD_BIT(keycode);
    } else {
        held_shortcut_mods &= ~MOD_BIT(keycode);
    }
    sync_shortcut_layer();
}

static void set_language(uint8_t layer) {
    set_single_default_layer(layer);
    sync_shortcut_layer();
}

static bool handle_mod_tap_oneshot(uint8_t mt_key, uint8_t oneshot_mods) {
    static uint16_t timer;
    bool            allow_mods = prev_keycode == curr_keycode && prev_pressed;
    clear_oneshot_mods();
    track_shortcut_mod(mt_key, curr_pressed);

    if (curr_pressed) {
        timer = timer_read();
        register_code(mt_key);
    } else {
        unregister_code(mt_key);

        if (allow_mods && timer_elapsed(timer) < TAPPING_TERM) {
            add_oneshot_mods(oneshot_mods);
        }
    }
    return false;
}

static void toggle_lang(void) {
    const uint8_t mods    = get_mods();
    const uint8_t weak    = get_weak_mods();
    const uint8_t oneshot = get_oneshot_mods();

    clear_mods();
    clear_weak_mods();
    clear_oneshot_mods();
    tap_code16(G(KC_SPC));

    set_mods(mods);
    set_weak_mods(weak);
    send_keyboard_report();
    add_oneshot_mods(oneshot);
}

static bool handle_repeatable_key(uint16_t kc, bool pressed) {
    if (kc == KC_NO) {
        return false;
    }

    if (pressed) {
        register_code16(kc);
    } else {
        unregister_code16(kc);
    }

    return false;
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    clear_oneshot_layer_state(ONESHOT_PRESSED);

    prev_prev_pressed = prev_pressed;
    prev_pressed = curr_pressed;
    curr_pressed = record->event.pressed;

    prev_prev_keycode = prev_keycode;
    prev_keycode = curr_keycode;
    curr_keycode = keycode;

    static uint16_t u_dot_kc  = KC_NO;
    static uint16_t u_comm_kc = KC_NO;
    static uint16_t u_scln_kc = KC_NO;
    static uint16_t u_cln_kc  = KC_NO;
    static uint16_t u_dqt_kc  = KC_NO;
    static uint16_t u_ques_kc = KC_NO;
    static uint16_t u_slsh_kc = KC_NO;
    static uint16_t uru_num_kc = KC_NO;
    static bool     uru_num_switched = false;
    static uint8_t  uen_active_count = 0;
    static bool     uen_switched = false;
    static uint16_t ru_lbrc_kc = KC_NO;
    static uint16_t ru_rbrc_kc = KC_NO;
    static uint16_t ru_quot_kc = KC_NO;
    static uint16_t ru_grv_kc  = KC_NO;

    switch (keycode) {
        case KC_LCTL:
            track_shortcut_mod(KC_LCTL, curr_pressed);
            return true;
        case KC_MT_LGUI_HYPR:
            return handle_mod_tap_oneshot(KC_LGUI, MOD_BIT(KC_LGUI) | MOD_BIT(KC_LCTL) | MOD_BIT(KC_LALT) | MOD_BIT(KC_LSFT));
        case KC_MT_LALT_CGA:
            return handle_mod_tap_oneshot(KC_LALT, MOD_BIT(KC_LGUI) | MOD_BIT(KC_LCTL) | MOD_BIT(KC_LALT));

        case U_DOT:
            if (curr_pressed) {
                u_dot_kc = is_en() ? KC_DOT : KC_SLASH;
            }
            return handle_repeatable_key(u_dot_kc, curr_pressed);

        case U_COMM:
            if (curr_pressed) {
                u_comm_kc = is_en() ? KC_COMMA : S(KC_SLASH);
            }
            return handle_repeatable_key(u_comm_kc, curr_pressed);

        case U_SCLN:
            if (curr_pressed) {
                u_scln_kc = is_en() ? KC_SCLN : S(KC_4);
            }
            return handle_repeatable_key(u_scln_kc, curr_pressed);

        case U_CLN:
            if (curr_pressed) {
                u_cln_kc = is_en() ? KC_COLON : S(KC_6);
            }
            return handle_repeatable_key(u_cln_kc, curr_pressed);

        case U_DQT:
            if (curr_pressed) {
                u_dqt_kc = is_en() ? KC_DQT : S(KC_2);
            }
            return handle_repeatable_key(u_dqt_kc, curr_pressed);

        case U_QUES:
            if (curr_pressed) {
                u_ques_kc = is_en() ? KC_QUES : S(KC_7);
            }
            return handle_repeatable_key(u_ques_kc, curr_pressed);

        case U_SLSH:
            if (curr_pressed) {
                u_slsh_kc = is_en() ? KC_SLASH : S(KC_BSLS);
            }
            return handle_repeatable_key(u_slsh_kc, curr_pressed);

        case RU_LBRC:
            if (curr_pressed) {
                ru_lbrc_kc = is_ru() ? KC_LBRC : KC_NO;
            }
            return handle_repeatable_key(ru_lbrc_kc, curr_pressed);

        case RU_RBRC:
            if (curr_pressed) {
                ru_rbrc_kc = is_ru() ? KC_RBRC : KC_NO;
            }
            return handle_repeatable_key(ru_rbrc_kc, curr_pressed);

        case RU_QUOT:
            if (curr_pressed) {
                ru_quot_kc = is_ru() ? KC_QUOT : KC_NO;
            }
            return handle_repeatable_key(ru_quot_kc, curr_pressed);

        case RU_GRV:
            if (curr_pressed) {
                ru_grv_kc = is_ru() ? KC_GRV : KC_NO;
            }
            return handle_repeatable_key(ru_grv_kc, curr_pressed);

        /* Russian # key - switches to RU only while held */
        case URU_NUM:
            if (curr_pressed) {
                bool en_before = is_en();
                uru_num_switched = en_before;
                if (en_before) {
                    toggle_lang();
                }
                uru_num_kc = S(KC_3);
                register_code16(uru_num_kc);
            } else {
                unregister_code16(uru_num_kc);
                if (uru_num_switched) {
                    toggle_lang();
                }
                uru_num_switched = false;
                uru_num_kc = KC_NO;
            }
            return false;

        /* Keep the host in English until the last overlapping symbol is released. */
        case UEN_LBRC ... UEN_QUOT: {
            const uint16_t kc = en_table[keycode - UEN_LBRC];
            if (curr_pressed) {
                if (uen_active_count == 0) {
                    uen_switched = is_ru();
                    if (uen_switched) {
                        toggle_lang();
                    }
                }
                uen_active_count++;
                register_code16(kc);
            } else if (uen_active_count > 0) {
                unregister_code16(kc);
                uen_active_count--;
                if (uen_active_count == 0 && uen_switched) {
                    toggle_lang();
                    uen_switched = false;
                }
            }
            return false;
        }
    }

    if (keycode == KC_SPC && curr_pressed && (get_mods() & MOD_MASK_GUI)) {
        set_language(is_en() ? _RU_JCUKEN : _EN_LTS);
    }

    return true;
}

void keyboard_post_init_user(void) {
    wait_ms(200);
    set_language(_EN_LTS);
}

void notify_usb_device_state_change_user(struct usb_device_state state) {
    // A host reboot can reset USB without cutting keyboard power. A normal resume skips INIT.
    static bool awaiting_configuration = false;

    if (state.configure_state == USB_DEVICE_STATE_INIT) {
        awaiting_configuration = true;
    } else if (state.configure_state == USB_DEVICE_STATE_CONFIGURED && awaiting_configuration) {
        awaiting_configuration = false;
        set_language(_EN_LTS);
    }
}
