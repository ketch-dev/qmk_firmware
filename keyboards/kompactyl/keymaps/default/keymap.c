#include QMK_KEYBOARD_H
#include "keymap_russian.h"
#include "usb_device_state.h"

#define MOD_CGA (MOD_LCTL | MOD_LGUI | MOD_LALT)

enum layers {
    _RU_JCUKEN,
    _EN_LTS,
    _NAV,
    _SYM,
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
    RU_LBRC,
    RU_RBRC,
    RU_QUOT,
    RU_GRV,

    URU_NUM,

    UEN_BEGIN,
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
    UEN_END,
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

typedef struct {
    uint16_t en;
    uint16_t ru;
} symbol_t;

static const symbol_t symbols[] = {
    [U_DOT   - U_DOT] = {KC_DOT,  RU_DOT},
    [U_COMM  - U_DOT] = {KC_COMM, RU_COMM},
    [U_SCLN  - U_DOT] = {KC_SCLN, RU_SCLN},
    [U_CLN   - U_DOT] = {KC_COLN, RU_COLN},
    [U_DQT   - U_DOT] = {KC_DQUO, RU_DQUO},
    [U_QUES  - U_DOT] = {KC_QUES, RU_QUES},
    [U_SLSH  - U_DOT] = {KC_SLSH, RU_SLSH},
    [RU_LBRC - U_DOT] = {KC_NO,   RU_HA},   // Х
    [RU_RBRC - U_DOT] = {KC_NO,   RU_HARD}, // Ъ
    [RU_QUOT - U_DOT] = {KC_NO,   RU_E},    // Э
    [RU_GRV  - U_DOT] = {KC_NO,   RU_YO},   // Ё
};

static const uint16_t en_table[UEN_END - UEN_BEGIN] = {
    [UEN_LBRC - UEN_BEGIN] = KC_LBRC,
    [UEN_RBRC - UEN_BEGIN] = KC_RBRC,
    [UEN_LCBR - UEN_BEGIN] = KC_LCBR,
    [UEN_RCBR - UEN_BEGIN] = KC_RCBR,
    [UEN_LT   - UEN_BEGIN] = KC_LT,
    [UEN_GT   - UEN_BEGIN] = KC_GT,
    [UEN_GRV  - UEN_BEGIN] = KC_GRV,
    [UEN_TILD - UEN_BEGIN] = KC_TILD,
    [UEN_AT   - UEN_BEGIN] = KC_AT,
    [UEN_HASH - UEN_BEGIN] = KC_HASH,
    [UEN_DLR  - UEN_BEGIN] = KC_DLR,
    [UEN_CIRC - UEN_BEGIN] = KC_CIRC,
    [UEN_AMPR - UEN_BEGIN] = KC_AMPR,
    [UEN_PIPE - UEN_BEGIN] = KC_PIPE,
    [UEN_QUOT - UEN_BEGIN] = KC_QUOT,
};

static bool is_ru(void) {
    return (default_layer_state & (1UL << _RU_JCUKEN)) != 0;
}

static bool is_en(void) {
    return (default_layer_state & (1UL << _EN_LTS)) != 0;
}

// Track physical shortcut keys separately from the GUI sent by toggle_lang().
static uint8_t held_shortcut_mods;

static void sync_shortcut_layer(void) {
    const uint8_t oneshot = get_oneshot_mods();
    const bool    active  = is_ru() && (held_shortcut_mods || oneshot == MOD_HYPR || oneshot == MOD_CGA);
    if (active == layer_state_is(_EN_LTS)) {
        return;
    }

    if (active) {
        layer_on(_EN_LTS);
    } else {
        layer_off(_EN_LTS);
    }
}

void oneshot_mods_changed_user(uint8_t mods) {
    sync_shortcut_layer();
}

static void track_shortcut_mod(uint8_t keycode, bool pressed) {
    if (pressed) {
        held_shortcut_mods |= MOD_BIT(keycode);
    } else {
        held_shortcut_mods &= ~MOD_BIT(keycode);
    }
    sync_shortcut_layer();
}

typedef struct {
    uint16_t keycode;
    uint16_t timer;
} mod_tap_state_t;

static bool handle_mod_tap_oneshot(uint16_t keycode, bool pressed) {
    static mod_tap_state_t pending;
    uint8_t                mt_key;
    uint8_t                oneshot_mods;

    switch (keycode) {
        case KC_MT_LGUI_HYPR:
            mt_key       = KC_LGUI;
            oneshot_mods = MOD_HYPR;
            break;
        case KC_MT_LALT_CGA:
            mt_key       = KC_LALT;
            oneshot_mods = MOD_CGA;
            break;
        default:
            // Any intervening event, including a release, cancels the tap.
            pending.keycode = KC_NO;
            return true;
    }

    clear_oneshot_mods();
    track_shortcut_mod(mt_key, pressed);

    if (pressed) {
        pending.keycode = keycode;
        pending.timer   = timer_read();
        register_code(mt_key);
    } else {
        unregister_code(mt_key);

        if (pending.keycode == keycode && timer_elapsed(pending.timer) < TAPPING_TERM) {
            add_oneshot_mods(oneshot_mods);
        }
        pending.keycode = KC_NO;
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
    // Let the host finish switching layouts before sending the next key.
    wait_ms(10);

    set_mods(mods);
    set_weak_mods(weak);
    send_keyboard_report();
    add_oneshot_mods(oneshot);
}

// The newest held symbol determines the host layout, independently of the shortcut layer.
typedef struct {
    uint16_t symbol;
    uint8_t  key;
    uint8_t  mods;
    bool     en;
} held_symbol_t;

static held_symbol_t held_symbols[UEN_END - U_DOT - 1]; // Exclude UEN_BEGIN.
static uint8_t       held_count;

static bool host_is_en(void) {
    return held_count ? held_symbols[held_count - 1].en : is_en();
}

// QMK consumes a one-shot on any report with keys down, even another key's release.
static void send_symbol_release(void) {
    const uint8_t oneshot = get_oneshot_mods();
    clear_oneshot_mods();
    send_keyboard_report();
    add_oneshot_mods(oneshot);
}

// KC_NO cancels all symbols without toggling the host during a language reset.
static void release_symbols(uint16_t symbol) {
    const bool reset    = symbol == KC_NO;
    const bool was_en   = host_is_en();
    uint8_t    kept     = 0;
    uint8_t    released = KC_NO;

    for (uint8_t i = 0; i < held_count; i++) {
        const held_symbol_t s = held_symbols[i];
        if (reset || s.symbol == symbol) {
            released = s.key;
            del_key(s.key);
            del_weak_mods(s.mods);
        } else {
            held_symbols[kept++] = s;
        }
    }
    if (kept == held_count) {
        return;
    }
    held_count = kept;

    // Restore a shared key (№/#, [/{) before sending the report, without retriggering it.
    for (uint8_t i = 0; i < held_count; i++) {
        if (held_symbols[i].key == released) {
            add_key(released);
        }
    }
    if (held_count) {
        add_weak_mods(held_symbols[held_count - 1].mods);
    }
    send_symbol_release();
    if (!reset && was_en != host_is_en()) {
        toggle_lang();
    }
}

static bool press_symbol(uint16_t symbol, uint16_t output, bool en) {
    if (output == KC_NO || held_count == ARRAY_SIZE(held_symbols)) {
        return false;
    }
    if (en != host_is_en()) {
        toggle_lang();
    }

    const uint8_t key          = QK_MODS_GET_BASIC_KEYCODE(output);
    const uint8_t mods         = QK_MODS_GET_MODS(output);
    held_symbols[held_count++] = (held_symbol_t){symbol, key, mods, en};

    // Protect a pending one-shot when retriggering a shared key.
    if (get_oneshot_mods() && is_key_pressed(key)) {
        del_key(key);
        send_symbol_release();
    }
    add_weak_mods(mods);
    register_code(key);
    return false;
}

static void set_language(uint8_t layer) {
    release_symbols(KC_NO);
    set_single_default_layer(layer);
    sync_shortcut_layer();
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    const bool pressed = record->event.pressed;
    const bool pass    = handle_mod_tap_oneshot(keycode, pressed);

    if (pressed) {
        switch (keycode) {
            case U_DOT ... RU_GRV: {
                // Punctuation follows the host; Russian letters require the Russian base.
                const bool     en = keycode >= RU_LBRC ? is_en() : host_is_en();
                const symbol_t s  = symbols[keycode - U_DOT];
                return press_symbol(keycode, en ? s.en : s.ru, en);
            }
            case URU_NUM:
                return press_symbol(keycode, RU_NUM, false);
            case UEN_BEGIN + 1 ... UEN_END - 1:
                return press_symbol(keycode, en_table[keycode - UEN_BEGIN], true);
        }

        // QMK cleared weak mods. Don't restore an old Shift over an unrelated key.
        for (uint8_t i = 0; i < held_count; i++) {
            held_symbols[i].mods = 0;
        }
    } else if (keycode >= U_DOT && keycode < UEN_END && keycode != UEN_BEGIN) {
        release_symbols(keycode);
        return false;
    }

    if (keycode == KC_LCTL) {
        track_shortcut_mod(KC_LCTL, pressed);
    } else if (keycode == KC_SPC && pressed && (get_mods() & MOD_MASK_GUI)) {
        set_language(host_is_en() ? _RU_JCUKEN : _EN_LTS);
    }

    return pass;
}

void keyboard_post_init_user(void) {
    set_language(_EN_LTS);
}

void notify_usb_device_state_change_user(struct usb_device_state state) {
    // A host reboot can reset USB without cutting keyboard power. A normal resume skips INIT.
    static bool awaiting_configuration = false;

    if (state.configure_state == USB_DEVICE_STATE_INIT) {
        release_symbols(KC_NO);
        awaiting_configuration = true;
    } else if (state.configure_state == USB_DEVICE_STATE_CONFIGURED && awaiting_configuration) {
        awaiting_configuration = false;
        set_language(_EN_LTS);
    }
}
