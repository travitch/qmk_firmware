// Copyright 2023 Danny Nguyen (@nooges)
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

enum custom_layers {
     _QWERTY,
     QUICKSYM
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

  [_QWERTY] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
     KC_EQUAL, KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                               KC_6,    KC_7,    KC_8,    KC_9,    KC_0,   KC_MINUS,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     MT(MOD_LGUI, KC_TAB), KC_Q, KC_W, KC_E, KC_R,    KC_T,                            KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,   MT(MOD_RGUI, KC_BSLS),
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     LT(QUICKSYM, KC_GRAVE), KC_A,  KC_S,  MT(MOD_LALT, KC_D),  MT(MOD_LCTL, KC_F),    KC_G,                       KC_H,    MT(MOD_LCTL, KC_J),    MT(MOD_LALT, KC_K),    KC_L,    KC_SCLN, LT(QUICKSYM, KC_QUOT),
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_LCTL,          KC_LCTL,  KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                    KC_LALT, KC_BSPC, KC_DEL,                    KC_ENT,  KC_SPC, KC_LALT
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  ),

  [QUICKSYM] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
      KC_ESC,   KC_F1,   KC_F2,   KC_F3,   KC_F4,  KC_F5,                              KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10, KC_F11,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
      _______, KC_HOME, KC_UP,   KC_END, KC_PGUP, KC_LBRC,                             KC_RBRC, KC_PGUP, KC_HOME,   KC_UP, KC_END,  _______,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
      _______, KC_LEFT, KC_DOWN, KC_RGHT, _______, KC_LCBR,                            KC_RCBR, _______, KC_LEFT, KC_DOWN,KC_RIGHT, _______,
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
      _______, _______, _______, _______, KC_PGDN,   KC_LT, _______,          _______, KC_GT,   KC_PGDN, _______, _______, _______, _______,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                    _______, _______, _______,                    _______,  _______, _______
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  )
};

extern rgb_config_t rgb_matrix_config;

void keyboard_post_init_user(void) {
  rgb_matrix_enable();
}

typedef struct color {
  uint8_t r;
  uint8_t g;
  uint8_t b;
} color_t;

#define C_NONE (color_t){.r=0, .g=0, .b=0}
#define C_RED (color_t){.r=255, .g=0, .b=0}
#define C_MAG (color_t){.r=175, .g=0, .b=255}
#define C_GRN (color_t){.r=0, .g=255, .b=0}
#define C_BLUE (color_t){.r=0, .g=0, .b=255}
#define C_ORNG (color_t){.r=255, .g=200, .b=0}

// This is a copy of the generated layout macro, but with the placeholders substituted for
// type-correct values (colors instead of keys)
#define LED_LAYOUT(k0A, k0B, k0C, k0D, k0E, k0F, k5F, k5E, k5D, k5C, k5B, k5A, k1A, k1B, k1C, k1D, k1E, k1F, k6F, k6E, k6D, k6C, k6B, k6A, k2A, k2B, k2C, k2D, k2E, k2F, k7F, k7E, k7D, k7C, k7B, k7A, k3A, k3B, k3C, k3D, k3E, k3F, k4F, k9F, k8F, k8E, k8D, k8C, k8B, k8A, k4C, k4D, k4E, k9E, k9D, k9C) { \
    { k0A, k0B, k0C, k0D, k0E, k0F }, \
    { k1A, k1B, k1C, k1D, k1E, k1F }, \
    { k2A, k2B, k2C, k2D, k2E, k2F }, \
    { k3A, k3B, k3C, k3D, k3E, k3F }, \
    { C_NONE, C_NONE, k4C, k4D, k4E, k4F }, \
    { k5A, k5B, k5C, k5D, k5E, k5F }, \
    { k6A, k6B, k6C, k6D, k6E, k6F }, \
    { k7A, k7B, k7C, k7D, k7E, k7F }, \
    { k8A, k8B, k8C, k8D, k8E, k8F }, \
    { C_NONE, C_NONE, k9C, k9D, k9E, k9F } \
}

const color_t PROGMEM ledmap[][MATRIX_ROWS][MATRIX_COLS] = {
  [_QWERTY] = LED_LAYOUT(

  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
      C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,                             C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
      C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,                             C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
      C_NONE,  C_RED,   C_RED,   C_RED,   C_RED,   C_NONE,                             C_NONE,  C_RED,   C_RED,   C_RED,   C_RED,   C_NONE,
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
      C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,           C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                     C_NONE,  C_NONE,  C_NONE,                    C_NONE,  C_NONE,  C_NONE
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
                     ),

  [QUICKSYM] = LED_LAYOUT(

  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
      C_MAG ,  C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,                             C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
      C_NONE,  C_ORNG,  C_GRN,   C_ORNG,  C_BLUE,  C_MAG,                              C_MAG,   C_BLUE,  C_ORNG,  C_GRN,   C_ORNG,  C_NONE,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
      C_NONE,  C_GRN,   C_GRN,   C_GRN,   C_NONE,  C_MAG,                              C_MAG,   C_NONE,  C_GRN,   C_GRN,   C_GRN,   C_NONE,
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
      C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_BLUE,  C_MAG ,  C_NONE,           C_NONE,  C_MAG,   C_BLUE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                     C_NONE,  C_NONE,  C_NONE,                    C_NONE,  C_NONE,  C_NONE
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
                      )
};

extern led_config_t g_led_config;

void set_layer_color(int layer) {
  for (int row = 0; row < MATRIX_ROWS; ++row) {
    for (int col = 0; col < MATRIX_COLS; ++col) {
      uint8_t led_idx = g_led_config.matrix_co[row][col];
      if (led_idx != NO_LED) {
        color_t c = ledmap[layer][row][col];
        rgb_matrix_set_color(led_idx, c.r, c.g, c.b);
      }
    }
  }
}

bool rgb_matrix_indicators_user(void) {
  switch (biton32(layer_state)) {
    case 0:
      set_layer_color(0);
      break;
    case 1:
      set_layer_color(1);
      break;
   default:
    if (rgb_matrix_get_flags() == LED_FLAG_NONE)
      rgb_matrix_set_color_all(0, 0, 0);
    break;
  }
  return true;
}
