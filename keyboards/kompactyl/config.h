#pragma once

// ========== Matrix ==========
#define MATRIX_ROWS 10
#define MATRIX_COLS 7
#define MATRIX_ROW_PINS {GP9, GP10, GP11, GP12, GP13}
#define MATRIX_COL_PINS {GP2, GP3, GP4, GP5, GP6, GP7, GP8}
#define DIODE_DIRECTION ROW2COL
// -------------------------------------------------------------------------------

// ========== Transport ==========
#define SERIAL_USART_FULL_DUPLEX
#define SERIAL_USART_TX_PIN GP0
#define SERIAL_USART_RX_PIN GP1
// -------------------------------------------------------------------------------

// ========== Keyboard ==========
#define TAPPING_TERM 250
#define ONESHOT_TIMEOUT 250
// -------------------------------------------------------------------------------

// ========== Split handedness ==========
#define EE_HANDS
// -------------------------------------------------------------------------------

// ========== Bootmagic (uses top left corner keys: "/" on left and "F6" on right) ==========
#define BOOTMAGIC_ROW 0
#define BOOTMAGIC_COLUMN 0
#define BOOTMAGIC_ROW_RIGHT 5
#define BOOTMAGIC_COLUMN_RIGHT 1
// -------------------------------------------------------------------------------

#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET

// ========== Split cold-start reliability ==========
#define SPLIT_USB_TIMEOUT_POLL 25
#define SPLIT_WATCHDOG_ENABLE
// -------------------------------------------------------------------------------
