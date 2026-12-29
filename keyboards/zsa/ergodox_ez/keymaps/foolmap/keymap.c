#include QMK_KEYBOARD_H
#include "version.h"

#define BASE 0
#define INDX 1
#define SYMB 2
#define MOVE 3

#define DIAG_B MT(MOD_RSFT, KC_B)
#define DIAG_X MT(MOD_LSFT, KC_X)
#define HYPR_F MT(MOD_HYPR, KC_F)
#define HYPR_Y MT(MOD_HYPR, KC_Y)
#define HOME_E MT(MOD_LALT, KC_E)
#define HOME_H MT(MOD_RCTL, KC_H)
#define HOME_N MT(MOD_RGUI, KC_N)
#define HOME_O MT(MOD_LGUI, KC_O)
#define HOME_T MT(MOD_RALT, KC_T)
#define HOME_U MT(MOD_LCTL, KC_U)
#define SPAC_I LT(INDX, KC_SPACE)

enum custom_keycodes {
  CLEAR = SAFE_RANGE,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

/* Layer: BASE
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |  MUTE   |    1    |    2    |    3    |    4    |    5    |   ESC   |  BSPC   |    6    |    7    |    8    |    9    |    0    |  VOLU   |
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |  MPLY   |  QUOT   |  COMM   |   DOT   |    P    | HYPR_Y  |   TAB   |   ENT   | HYPR_F  |    G    |    C    |    R    |    L    |  VOLD   |
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |  CLEAR  |    A    | HOME_O  | HOME_E  | HOME_U  |    I    |                   |    D    | HOME_H  | HOME_T  | HOME_N  |    S    |  CLEAR  |
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |  MPRV   |  SCLN   |    Q    |    J    |    K    | DIAG_X  |OSM(LSFT)|OSM(RSFT)| DIAG_B  |    M    |    W    |    V    |    Z    |  MNXT   |
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |  HOME   |  PGUP   |  PGDN   |   END   |OSL(INDX)|                                       |OSL(INDX)|  LEFT   |  DOWN   |   UP    |  RIGHT  |
 * +---------+---------+---------+---------+---------+                                       +---------+---------+---------+---------+---------+
 *                                                   |OSM(LCTL)|OSM(LALT)|OSM(RALT)|OSM(RCTL)|
 *                                                   +---------+---------+---------+---------+
 *                                                             |OSM(LGUI)|OSM(RGUI)|
 *                                                             +---------+---------+
 *                                         | SPAC_I  |OSL(SYMB)|OSL(MOVE)|OSL(MOVE)|OSL(SYMB)| SPAC_I  |
 *                                         +---------+---------+---------+---------+---------+---------+
*/
[BASE] = LAYOUT_ergodox_pretty(
        KC_MUTE, KC_1, KC_2, KC_3, KC_4, KC_5, KC_ESC, KC_BSPC, KC_6, KC_7, KC_8, KC_9, KC_0, KC_VOLU,
        KC_MPLY, KC_QUOT, KC_COMM, KC_DOT, KC_P, HYPR_Y, KC_TAB, KC_ENT, HYPR_F, KC_G, KC_C, KC_R, KC_L, KC_VOLD,
        CLEAR, KC_A, HOME_O, HOME_E, HOME_U, KC_I, KC_D, HOME_H, HOME_T, HOME_N, KC_S, CLEAR,
        KC_MPRV, KC_SCLN, KC_Q, KC_J, KC_K, DIAG_X, OSM(MOD_LSFT), OSM(MOD_RSFT), DIAG_B, KC_M, KC_W, KC_V, KC_Z, KC_MNXT,
        KC_HOME, KC_PGUP, KC_PGDN, KC_END, OSL(INDX), OSL(INDX), KC_LEFT, KC_DOWN, KC_UP, KC_RIGHT,
        OSM(MOD_LCTL), OSM(MOD_LALT), OSM(MOD_RALT), OSM(MOD_RCTL),
        OSM(MOD_LGUI), OSM(MOD_RGUI),
        SPAC_I, OSL(SYMB), OSL(MOVE), OSL(MOVE), OSL(SYMB), SPAC_I
),

/* Layer: INDX
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |         |         |         |         |         |         |         |         |         |         |         |         |         |         |
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |         |         |LCTL(HOME|  PGUP   |LCTL(END)|   ESC   |         |         |  BSPC   |  LCBR   |   UP    |  RCBR   |         |         |
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |         |         |  HOME   |  PGDN   |   END   |   TAB   |                   |   ENT   |  LEFT   |  DOWN   |  RIGHT  |         |         |
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |         |         |RSFT(TAB)|RCTL(RSFT|RCTL(RSFT|LGUI(TAB)|         |         |RGUI(TAB)|RCTL(RSFT|RCTL(TAB)|         |         |         |
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |         |         |         |         |         |                                       |         |         |         |         |         |
 * +---------+---------+---------+---------+---------+                                       +---------+---------+---------+---------+---------+
 *                                                   |         |         |         |         |
 *                                                   +---------+---------+---------+---------+
 *                                                             |         |         |
 *                                                             +---------+---------+
 *                                         |         |         |         |         |         |         |
 *                                         +---------+---------+---------+---------+---------+---------+
*/
[INDX] = LAYOUT_ergodox_pretty(
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
        _______, _______, LCTL(KC_HOME), KC_PGUP, LCTL(KC_END), KC_ESC, _______, _______, KC_BSPC, KC_LCBR, KC_UP, KC_RCBR, _______, _______,
        _______, _______, KC_HOME, KC_PGDN, KC_END, KC_TAB, KC_ENT, KC_LEFT, KC_DOWN, KC_RIGHT, _______, _______,
        _______, _______, RSFT(KC_TAB), RCTL(RSFT(KC_PGUP)), RCTL(RSFT(KC_PGDN)), LGUI(KC_TAB), _______, _______, RGUI(KC_TAB), RCTL(RSFT(KC_TAB)), RCTL(KC_TAB), _______, _______, _______,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______,
        _______, _______,
        _______, _______, _______, _______, _______, _______
),

/* Layer: SYMB
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |         |   F1    |   F2    |   F3    |   F4    |   F5    |         |         |   F6    |   F7    |   F8    |   F9    |   F10   |         |
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |         |  EXLM   |   AT    |  HASH   |   DLR   |  PERC   |         |         |  CIRC   |  AMPR   |  ASTR   |   F11   |   F12   |         |
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |         |  LCBR   |  RCBR   |  LPRN   |  RPRN   |   EQL   |                   |  SLSH   |  MINS   |  UNDS   |  LBRC   |  RBRC   |         |
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |         |         |         |  TILD   |  PIPE   |   GRV   |         |         |  BSLS   |  PLUS   |  QUES   |   DEL   |   INS   |         |
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |         |         |         |         |         |                                       |         |         |         |         |         |
 * +---------+---------+---------+---------+---------+                                       +---------+---------+---------+---------+---------+
 *                                                   |         |         |         |         |
 *                                                   +---------+---------+---------+---------+
 *                                                             |         |         |
 *                                                             +---------+---------+
 *                                         | CW_TOGG |         |         |         |         | CW_TOGG |
 *                                         +---------+---------+---------+---------+---------+---------+
*/
[SYMB] = LAYOUT_ergodox_pretty(
        _______, KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, _______, _______, KC_F6, KC_F7, KC_F8, KC_F9, KC_F10, _______,
        _______, KC_EXLM, KC_AT, KC_HASH, KC_DLR, KC_PERC, _______, _______, KC_CIRC, KC_AMPR, KC_ASTR, KC_F11, KC_F12, _______,
        _______, KC_LCBR, KC_RCBR, KC_LPRN, KC_RPRN, KC_EQL, KC_SLSH, KC_MINS, KC_UNDS, KC_LBRC, KC_RBRC, _______,
        _______, _______, _______, KC_TILD, KC_PIPE, KC_GRV, _______, _______, KC_BSLS, KC_PLUS, KC_QUES, KC_DEL, KC_INS, _______,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______,
        _______, _______,
        CW_TOGG, _______, _______, _______, _______, CW_TOGG
),

/* Layer: MOVE
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |         |         |         |         |         |         |         |         |         |         |         |         |         |         |
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |         |         |         |  MS_UP  |         | MS_WHLU |         |         | MS_BTN5 |  ACL0   |  ACL1   |  ACL2   |         |         |
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |         |         | MS_LEFT | MS_DOWN | MS_RGHT | MS_WHLD |                   | MS_BTN4 | MS_BTN1 | MS_BTN3 | MS_BTN2 |         |         |
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |         |         | RGB_MOD |RGB_RMOD | RGB_TOG | QK_BOOT |         |         | QK_BOOT |  WH_L   |  WH_R   |         |         |         |
 * +---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+---------+
 * |         |         |         |         |         |                                       |         |         |         |         |         |
 * +---------+---------+---------+---------+---------+                                       +---------+---------+---------+---------+---------+
 *                                                   |         |         |         |         |
 *                                                   +---------+---------+---------+---------+
 *                                                             |         |         |
 *                                                             +---------+---------+
 *                                         |         |         |         |         |         |         |
 *                                         +---------+---------+---------+---------+---------+---------+
*/
[MOVE] = LAYOUT_ergodox_pretty(
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
        _______, _______, _______, MS_UP, _______, MS_WHLU, _______, _______, MS_BTN5, KC_ACL0, KC_ACL1, KC_ACL2, _______, _______,
        _______, _______, MS_LEFT, MS_DOWN, MS_RGHT, MS_WHLD, MS_BTN4, MS_BTN1, MS_BTN3, MS_BTN2, _______, _______,
        _______, _______, RGB_MOD, RGB_RMOD, RGB_TOG, QK_BOOT, _______, _______, QK_BOOT, KC_WH_L, KC_WH_R, _______, _______, _______,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______,
        _______, _______,
        _______, _______, _______, _______, _______, _______
),
};

#ifdef CHORDAL_HOLD
const char chordal_hold_layout[MATRIX_ROWS][MATRIX_COLS] PROGMEM = LAYOUT_ergodox_pretty(
    'L', 'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 'R',
    'L', 'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 'R',
    'L', 'L', 'L', 'L', 'L', 'L',           'R', 'R', 'R', 'R', 'R', 'R',
    'L', 'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 'R',
    'L', 'L', 'L', 'L', 'L',                     'R', 'R', 'R', 'R', 'R',
                             '*', '*', '*', '*',
                                  '*', '*',
                        '*', '*', '*', '*', '*', '*'
);

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
  switch (keycode) {
    case DIAG_B:
    case DIAG_X:
    case HYPR_F:
    case HYPR_Y:
    case HOME_E:
    case HOME_H:
    case HOME_N:
    case HOME_O:
    case HOME_T:
    case HOME_U:
    case SPAC_I:
      return 350;
    default:
      return TAPPING_TERM;
  }
}
#endif

void keyboard_post_init_user(void) {
  rgb_matrix_enable_noeeprom();
  rgb_matrix_set_flags_noeeprom(LED_FLAG_NONE);
}

layer_state_t layer_state_set_user(layer_state_t state) {
  STATUS_LED_1(layer_state_cmp(state, INDX)); // red
  STATUS_LED_2(layer_state_cmp(state, MOVE)); // green
  STATUS_LED_3(layer_state_cmp(state, SYMB)); // blue
  return state;
}

void clear(void) {
  caps_word_off();
  clear_oneshot_mods();
  clear_oneshot_locked_mods();
  clear_keyboard();
  reset_oneshot_layer();
  layer_clear();
  layer_on(BASE);
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  if (record->event.pressed) {
    switch (keycode) {
      case CLEAR:
        clear();
        return false;
    }
  }
  return true;
}

static void set_indicator(uint8_t r, uint8_t g, uint8_t b, bool locked) {
  if (!locked) {
    r /= 2;
    g /= 2;
    b /= 2;
  }
  rgb_matrix_set_color_all(r, g, b);
}

bool rgb_matrix_indicators_user(void) {
  uint8_t osl_state = get_oneshot_layer_state();
  uint8_t osl_layer = osl_state ? get_oneshot_layer() : BASE;
  bool osl_locked = osl_state & ONESHOT_TOGGLED;
  bool shift_locked = get_oneshot_locked_mods() & MOD_MASK_SHIFT;

  if (layer_state_is(INDX)) {
    set_indicator(255, 0, 0, osl_layer == INDX && osl_locked);
  } else if (osl_layer == SYMB) {
    set_indicator(0, 0, 255, osl_locked);
  } else if (osl_layer == MOVE) {
    set_indicator(0, 255, 0, osl_locked);
  } else if (is_caps_word_on()) {
    set_indicator(255, 255, 0, true);
  } else if (shift_locked || (get_oneshot_mods() & MOD_MASK_SHIFT)) {
    set_indicator(255, 0, 255, shift_locked);
  } else if (rgb_matrix_get_flags() == LED_FLAG_NONE) {
    rgb_matrix_set_color_all(0, 0, 0);
  }

  return true;
}
