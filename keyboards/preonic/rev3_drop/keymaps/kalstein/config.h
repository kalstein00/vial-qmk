#pragma once

// Same physical keyboard as the existing Drop Preonic Vial keymap.
#define VIAL_KEYBOARD_UID {0x23, 0xC7, 0xD7, 0x1C, 0xAB, 0x20, 0xCA, 0x20}

// Unlock with Escape + right Space.
#define VIAL_UNLOCK_COMBO_ROWS { 0, 9 }
#define VIAL_UNLOCK_COMBO_COLS { 0, 0 }

// Match the default 60-key grid in the Vial layout selector.
#define VIA_EEPROM_LAYOUT_OPTIONS_DEFAULT 0x00000001
#define DYNAMIC_KEYMAP_LAYER_COUNT 8
#define TAPPING_TERM 170
#define QUICK_TAP_TERM 0
