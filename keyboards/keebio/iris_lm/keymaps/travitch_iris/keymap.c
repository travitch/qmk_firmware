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
     LT(QUICKSYM, KC_GRAVE), KC_A,  KC_S,  KC_D,  KC_F,    KC_G,                       KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, LT(QUICKSYM, KC_QUOT),
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_LALT,          KC_LALT,  KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                    KC_LCTL, KC_BSPC, KC_DEL,                    KC_ENT,  KC_SPC, KC_RCTL
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  ),

  [QUICKSYM] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
      KC_ESC,   KC_F1,   KC_F2,   KC_F3,   KC_F4,  KC_F5,                               KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10, KC_F11,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_PGUP ,  KC_HOME, KC_UP,   KC_END,  _______, KC_LBRC,                            KC_RBRC, _______, KC_HOME,   KC_UP, KC_END, KC_PGUP,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     _______,  KC_LEFT, KC_DOWN, KC_RGHT, _______, KC_LCBR,                            KC_RCBR, _______, KC_LEFT, KC_DOWN,KC_RIGHT, _______,
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     KC_PGDN, _______,  _______, _______, _______,   KC_LT, _______,          _______,  KC_GT,  _______, _______, _______, _______, KC_PGDN,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                    _______, _______, _______,                    _______,  _______, _______
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  )
};

extern rgb_config_t rgb_matrix_config;

void keyboard_post_init_user(void) {
  rgb_matrix_enable();
}

#define C_NONE {0, 0, 0}
#define C_RED {255, 0, 0}
#define C_MAG {175, 0, 255}
#define C_GRN {0, 255, 0}
#define C_BLUE {0, 0, 255}
#define C_ORNG {255, 200, 0}

const uint8_t PROGMEM ledmap[][RGB_MATRIX_LED_COUNT][3] = {
  [_QWERTY] = {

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
  },

    [QUICKSYM] = {

  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
      C_MAG ,  C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,                             C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
      C_BLUE,  C_ORNG,  C_GRN,   C_ORNG,  C_NONE,  C_MAG,                              C_MAG,   C_NONE,  C_ORNG,  C_GRN,   C_ORNG,  C_BLUE,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
      C_NONE,  C_GRN,   C_GRN,   C_GRN,   C_NONE,  C_MAG,                              C_MAG,   C_NONE,  C_GRN,   C_GRN,   C_GRN,   C_NONE,
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
      C_BLUE,  C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_MAG ,  C_NONE,           C_NONE,  C_MAG,   C_NONE,  C_NONE,  C_NONE,  C_NONE,  C_BLUE,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                     C_NONE,  C_NONE,  C_NONE,                    C_NONE,  C_NONE,  C_NONE
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  }
};

void set_layer_color(int layer) {
  for (int i = 0; i < RGB_MATRIX_LED_COUNT; i++) {
    HSV hsv = {
      .h = pgm_read_byte(&ledmap[layer][i][0]),
      .s = pgm_read_byte(&ledmap[layer][i][1]),
      .v = pgm_read_byte(&ledmap[layer][i][2]),
    };
    if (!hsv.h && !hsv.s && !hsv.v) {
        rgb_matrix_set_color( i, 0, 0, 0 );
    } else {
        RGB rgb = hsv_to_rgb( hsv );
        float f = (float)rgb_matrix_config.hsv.v / UINT8_MAX;
        rgb_matrix_set_color( i, f * rgb.r, f * rgb.g, f * rgb.b );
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
