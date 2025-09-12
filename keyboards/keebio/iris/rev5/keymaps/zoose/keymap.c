#include QMK_KEYBOARD_H

#define ___ KC_TRNS
#define xxx KC_NO

#define QWR 0
#define NAV 1
#define NUM 2
#define SYM 3
#define SYS 4

// Left-hand home row mods
#define CTL_L LCTL_T(KC_A)
#define ALT_L LALT_T(KC_S)
#define GUI_L LGUI_T(KC_D)
#define SFT_L LSFT_T(KC_F)

// Left-hand function home row mods
#define ALT_F11 LALT_T(KC_F11)
#define CTL_F4 LCTL_T(KC_F4)
#define GUI_F5 LGUI_T(KC_F5)
#define SFT_F6 LSFT_T(KC_F6)

// Left-hand number home row mods
#define ALT_4 LALT_T(KC_KP_4)
#define GUI_5 LGUI_T(KC_KP_5)
#define SFT_6 LSFT_T(KC_KP_6)

// Right-hand home row mods
#define SFT_R RSFT_T(KC_N)
#define GUI_R RGUI_T(KC_E)
#define ALT_R RALT_T(KC_L)
#define CTL_R LCTL_T(KC_SCLN)

// Navigation tap-holds
#define MSK_HME LT(0, KC_LEFT) // Tap: left  | Long-tap: start of line.
#define MSK_BTM LT(0, KC_DOWN) // Tap: down  | Long-tap: end   of doc.
#define MSK_TOP LT(0, KC_UP)   // Tap: up    | Long-tap: start of doc.
#define MSK_END LT(0, KC_RGHT) // Tap: right | Long-tap: end   of line.
#define MSK_BSP LT(0, KC_BSPC) // Tap: bspc  | Long-tap: backspace line.
#define MSK_DEL LT(0, KC_DEL)  // Tap: del   | Long-tap: delete    line.
#define MSK_BAK A(KC_BSPC)     // backspace word.
#define MSK_FOR A(KC_DEL)      // delete    word.

// Layer-tap keys
#define NAV_SPC LT(NAV, KC_SPC)
#define SYM_ENT LT(SYM, KC_ENT)
#define SYM_KP0 LT(SYM, KC_KP_0)
#define NUM_BSP LT(NUM, KC_BSPC)
#define MEH_TAB MT(MOD_LSFT|MOD_LALT|MOD_LCTL, KC_TAB)
#define MEH_SLS MT(MOD_LSFT|MOD_LALT|MOD_LCTL, KC_SLSH)

// Mod-tap keys
#define MEH_DEL MEH_T(KC_DEL)

// Mac spaces keys
#define D_PREV C(KC_LEFT)
#define D_APP  C(KC_DOWN)
#define D_SHOW C(KC_UP)
#define D_NEXT C(KC_RGHT)
#define TERMNL C(KC_GRV)

// const key_override_t com_scl = ko_make_basic(MOD_MASK_SHIFT, KC_COMM, KC_SCLN);
// const key_override_t dot_col = ko_make_basic(MOD_MASK_SHIFT, KC_DOT, KC_COLN);
const key_override_t excl_q = ko_make_basic(MOD_MASK_SHIFT, KC_EXLM, KC_QUES);
const key_override_t lprn_lt = ko_make_basic(MOD_MASK_SHIFT, KC_LPRN, KC_LT);
const key_override_t rprn_gt = ko_make_basic(MOD_MASK_SHIFT, KC_RPRN, KC_GT);

// Key Override declarations
const key_override_t *key_overrides[] = {
    // &com_scl,
    // &dot_col,
    &excl_q,
    &lprn_lt,
    &rprn_gt,
};

// Horizontal Combos
const uint16_t PROGMEM esc[] = {KC_W, KC_E, COMBO_END};
const uint16_t PROGMEM tab[] = {ALT_L, GUI_L, COMBO_END};
const uint16_t PROGMEM cut[] = {KC_X, KC_V, COMBO_END};
const uint16_t PROGMEM copy[] = {KC_X, KC_C, COMBO_END};
const uint16_t PROGMEM paste[] = {KC_C, KC_V, COMBO_END};
const uint16_t PROGMEM lprn[] = {SFT_R, GUI_R, COMBO_END};
const uint16_t PROGMEM rprn[] = {GUI_R, ALT_R, COMBO_END};
const uint16_t PROGMEM lbrc[] = {KC_H, KC_COMM, COMBO_END};
const uint16_t PROGMEM rbrc[] = {KC_COMM, KC_DOT, COMBO_END};
const uint16_t PROGMEM lcbr[] = {KC_PGDN, KC_PGUP, COMBO_END};
const uint16_t PROGMEM rcbr[] = {KC_PGUP, KC_DOT, COMBO_END};

combo_t key_combos[] = {
    COMBO(esc, KC_ESC),
    COMBO(tab, KC_TAB),
    COMBO(cut, G(KC_X)),
    COMBO(copy, G(KC_C)),
    COMBO(paste, G(KC_V)),
    COMBO(lprn, KC_LPRN),
    COMBO(rprn, KC_RPRN),
    COMBO(lbrc, KC_LBRC),
    COMBO(rbrc, KC_RBRC),
    COMBO(lcbr, KC_LCBR),
    COMBO(rcbr, KC_RCBR),
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [QWR] = LAYOUT(
        KC_GRV,  KC_1,  KC_2,  KC_3,  KC_4,    KC_5,                      KC_6,    KC_7,   KC_8,    KC_9,   KC_0,    KC_MINS,
        KC_TAB,  KC_Q,  KC_W,  KC_J,  KC_R,    KC_T,                      KC_Y,    KC_U,   KC_I,    KC_O,   KC_P,    KC_BSLS,
        KC_ESC,  CTL_L, ALT_L, GUI_L, SFT_L,   KC_G,                      KC_M,    SFT_R,  GUI_R,   ALT_R,  CTL_R,   KC_QUOT,
        KC_LSFT, KC_Z,  KC_X,  KC_C,  KC_V,    KC_B,    NAV_SPC, KC_MEH,  KC_K,    KC_H,   KC_COMM, KC_DOT, MEH_SLS, KC_EXLM,
                                      MEH_TAB, SYM_ENT, xxx,     OS_LSFT, NUM_BSP, MEH_DEL
    ),
    [NAV] = LAYOUT(
        ___, ___,     ___,     ___,     ___,     ___,            ___,     ___,     ___,     ___,     ___,     ___,
        ___, ___,     ___,     ___,     ___,     ___,            ___,     MSK_BSP, KC_TAB,  MSK_DEL, ___,     ___,
        ___, OS_LCTL, OS_LALT, OS_LGUI, OS_LSFT, ___,            MSK_HME, MSK_BTM, MSK_TOP, MSK_END, ___,     ___,
        ___, ___,     D_PREV,  D_SHOW,  D_NEXT,  ___,  ___, ___, KC_INS,  KC_PGDN, KC_PGUP, ___,     ___,     ___,
                                        ___,     ___,  xxx, ___, MSK_BAK, MSK_FOR
    ),
    [SYM] = LAYOUT(
        ___, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,             KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  ___,
        ___, KC_EXLM, KC_AT,   KC_HASH, KC_DLR,  KC_PERC,           KC_EQL,  KC_LCBR, KC_RCBR, KC_PLUS, KC_COLN, ___,
        ___, OS_LCTL, OS_LALT, OS_LGUI, OS_LSFT, KC_CIRC,           KC_ASTR, KC_LPRN, KC_RPRN, KC_MINS, KC_SCLN, ___,
        ___, ___,     ___,     KC_BSLS, KC_PIPE, KC_AMPR, ___, ___, KC_TILD, KC_LBRC, KC_RBRC, KC_UNDS, KC_GRV,  ___,
                                        ___,     ___,     xxx, ___, ___,     ___
    ),
    [NUM] = LAYOUT(
        ___, ___,     ___,     ___,     ___,     ___,               ___, ___,     ___,     ___,     ___,     ___,
        ___, KC_SLSH, KC_KP_7, KC_KP_8, KC_KP_9, KC_PLUS,           ___, KC_BSPC, ___,     KC_DEL,  ___,     ___,
        ___, OS_LCTL, ALT_4,   GUI_5,   SFT_6,   KC_MINS,           ___, OS_LSFT, OS_LGUI, OS_LALT, OS_LCTL, ___,
        ___, KC_ASTR, KC_KP_1, KC_KP_2, KC_KP_3, KC_EQL,  ___, ___, ___, ___,     ___,     ___,     ___,     ___,
                                        KC_DOT,  SYM_KP0, xxx, ___, ___, ___
    ),
    [SYS] = LAYOUT(
        QK_BOOT, ___,     ___,     ___,     ___,     ___,           ___, ___,   ___,   ___,   ___,    ___,
        ___,     ___,     ___,     ___,     ___,     ___,           ___, KC_F7, KC_F8, KC_F9, KC_F10, ___,
        ___,     OS_LCTL, OS_LALT, OS_LGUI, OS_LSFT, ___,           ___, KC_F4, KC_F5, KC_F6, KC_F11, ___,
        ___,     ___,     KC_VOLD, KC_VOLU, KC_MUTE, ___, ___, ___, ___, KC_F1, KC_F2, KC_F3, KC_F12, ___,
                                            ___,     ___, xxx, ___, ___, ___
    ),
};

bool get_permissive_hold(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case MSK_HME:
        case MSK_BTM:
        case MSK_TOP:
        case MSK_END:
        case MSK_BSP:
        case MSK_DEL:
            // Do not select the hold action when another key is tapped.
            return false;
        default:
            // Immediately select the hold action when another key is tapped.
            return true;
    }
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  switch (keycode) {
    case LT(0, KC_LEFT):
      if (!record->tap.count && record->event.pressed) {
        tap_code16(G(KC_LEFT)); // Incept hold function to send GUI-Left
        return false;
      }
      return true;
    case LT(0, KC_DOWN):
      if (!record->tap.count && record->event.pressed) {
        tap_code16(G(KC_DOWN)); // Intercept hold function to send GUI-Down
        return false;
      }
      return true;
    case LT(0, KC_UP):
      if (!record->tap.count && record->event.pressed) {
        tap_code16(G(KC_UP));   // Intercept hold function to send GUI-Up
        return false;
      }
      return true;
    case LT(0, KC_RGHT):
      if (!record->tap.count && record->event.pressed) {
        tap_code16(G(KC_RGHT)); // Intercept hold function to send GUI-Right
        return false;
      }
      return true;
    case LT(0, KC_BSPC):
      if (!record->tap.count && record->event.pressed) {
        tap_code16(G(KC_BSPC)); // Intercept hold function to send GUI-Backspace
        return false;
      }
      return true;
    case LT(0, KC_DEL):
      if (!record->tap.count && record->event.pressed) {
        tap_code16(G(KC_DEL));  // Intercept hold function to send GUI-Delete
        return false;
      }
  }
  return true;
}

layer_state_t layer_state_set_user(layer_state_t state) {
  state = update_tri_layer_state(state, SYM, NUM, SYS);
  return state;
}

const char chordal_hold_layout[MATRIX_ROWS][MATRIX_COLS] PROGMEM =
    LAYOUT(
        'L', 'L', 'L', 'L', 'L', 'L',           'R', 'R', 'R', 'R', 'R', 'R', 
        'L', 'L', 'L', 'L', 'L', 'L',           'R', 'R', 'R', 'R', 'R', 'R', 
        'L', 'L', 'L', 'L', 'L', 'L',           'R', 'R', 'R', 'R', 'R', 'R', 
        'L', 'L', 'L', 'L', 'L', 'L', '*', '*', 'R', 'R', 'R', 'R', 'R', 'R', 
                            '*', '*', '*', '*', '*', '*'
    );