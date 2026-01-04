#include QMK_KEYBOARD_H
/*
┌─────────────────────────────┐
│Esc│ Q │ W │ E │ R │ T │ Y │ U │ I │ O │ P │ BS│
└─────────────────────────────┘

┌─────────────────────────────┐
│Tab │ A │ S │ D │ F │ G │ H │ J │ K │ L │ Enter │
└─────────────────────────────┘

┌─────────────────────────────┐
│Shift │ Z │ X │ C │ V │ B │ N │ M │ < │ > │Shift│
└─────────────────────────────┘

┌─────────────────────────────┐
│Ctrl│Win │Alt │ SPC │ SPC │ SPC │Alt │MO(1)│Ctrl││
└─────────────────────────────┘
*/

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        KC_GRV,     KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_BSPC,
        KC_TAB,      KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,              KC_ENTER,
        KC_LSFT,      KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,     KC_DOT,        KC_RSFT,
        KC_LCTL,   KC_LGUI,   KC_LALT,     LT(2,KC_SPC),       LT(3,KC_SPC),      LT(4,KC_SPC),     KC_RALT,   MO(1),   KC_RCTL
    ),
    [1] = LAYOUT(
        KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS, KC_EQL,
        _______, _______, _______, _______, _______, _______, _______, _______, KC_LBRC, KC_RBRC,          _______,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, KC_SLSH,          _______,
        _______, _______, _______,          KC_DEL,  _______, KC_ENTER,         _______, _______, _______
    ),
    [2] = LAYOUT(
        KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,
        _______, _______, _______, _______, _______, _______, _______, _______, KC_SCLN, KC_QUOT,          _______,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, KC_SLSH,          _______,
        _______, _______, _______,          MS_WHLL, _______, MS_WHLR,          _______, _______, _______
    ),
    [3] = LAYOUT(
        _______, _______, KC_UP,   _______,  _______, _______, _______, _______, _______, _______, _______, _______,
        _______, KC_LEFT, KC_DOWN, KC_RIGHT, _______, _______, _______, _______, _______, _______,          _______,
        _______, _______, _______, _______,  _______, _______, _______, _______, _______,          KC_UP,   _______,
        _______, _______, _______,           KC_PGUP, KC_HOME, KC_PGDN,          KC_LEFT,      KC_DOWN,     KC_RIGHT
    )
};