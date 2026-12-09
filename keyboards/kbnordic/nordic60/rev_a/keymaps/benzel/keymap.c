#include QMK_KEYBOARD_H
#if __has_include("keymap.h")
#    include "keymap.h"
#endif

// RALT(KC_F12) = ALT+F12

enum layers {
    _BASE,
    _F1,
    _F2
};

enum custom_keycodes {
    M_ALT_F12 = SAFE_RANGE,
    SS_IP_ADDR,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    // ==== Base layer ==================================================================================================================================================
    [_BASE] = LAYOUT_60_ansi(
        KC_ESC,    KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS,    KC_EQL,    KC_BSPC,    // 14
        KC_TAB,    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC,    KC_RBRC,    KC_BSLS,   // 14
        KC_CAPS,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN,    KC_QUOT,    KC_ENT,            // 13
        KC_LSFT,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM,    KC_DOT,    KC_SLSH,    RSFT_T(KC_UP),            // 12
        KC_LCTL,    KC_LGUI,    KC_LALT,    KC_SPC,    KC_RALT,    LT(1,KC_LEFT),    LT(2,KC_DOWN),    RCTL_T(KC_RGHT)),                        // 8
    // ==== F1 layer ====================================================================================================================================================
    [_F1] = LAYOUT_60_ansi(
        KC_GRV,    KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,    KC_F11,    KC_F12,    KC_DEL,
        KC_TRNS,    KC_TRNS,    KC_UP,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_PSCR,    KC_HOME,    KC_END,    KC_TRNS,
        KC_TRNS,    KC_LEFT,    KC_DOWN,    KC_RGHT,    KC_FIND,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_PGDN,    KC_PGUP,    KC_TRNS,
        KC_TRNS,    KC_VOLD,    KC_VOLU,    KC_MUTE,    KC_TRNS,    KC_MPRV,    KC_MNXT,    KC_TRNS,    KC_TRNS,    KC_MRWD,    KC_MFFD,    KC_TRNS,
        KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_MPLY,    KC_TRNS,    KC_TRNS,    MO(2),    KC_TRNS),
    // ==== F2 layer ====================================================================================================================================================
    [_F2] = LAYOUT_60_ansi(
        DM_REC1,    DM_RSTP,    DM_PLY1,    KC_F13,    KC_F14,    KC_F15,    KC_F16,    KC_F17,    KC_F18,    KC_F19,    KC_F20,    KC_F21,    KC_F22,    KC_NO,
        KC_NO,    MS_WHLD,    MS_UP,    MS_WHLU,    KC_NO,    KC_NO,    NK_TOGG,    KC_NO,    KC_NO,    KC_NO,    BL_DOWN,    BL_UP,    BL_TOGG,    KC_NO,
        KC_NO,    MS_LEFT,    MS_DOWN,    MS_RGHT,    KC_NO,    KC_NO,    KC_NO,    KC_NO,    KC_NO,    UG_VALD,    UG_VALU,    UG_TOGG,    KC_NO,
        KC_NO,    MS_BTN1,    MS_BTN2,    KC_NO,    DB_TOGG,    QK_BOOT,    QK_RBT,    KC_NO,    RM_VALD,    RM_VALU,    RM_TOGG,    KC_NO,
        MS_ACL0,    MS_ACL1,    MS_ACL2,    KC_NO,    KC_NO,    KC_NO,    KC_TRNS,    KC_NO)
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case M_ALT_F12:
            if (record->event.pressed) {
                tap_code16(RALT(KC_F12)); // Send ALT+F12
            }
            return false;

        case SS_IP_ADDR:
            if (record->event.pressed) {
                SEND_STRING("192.168.88.");
            }
            return false;
    }
    return false;
}

#ifdef OTHER_KEYMAP_C
#    include OTHER_KEYMAP_C
#endif // OTHER_KEYMAP_C
