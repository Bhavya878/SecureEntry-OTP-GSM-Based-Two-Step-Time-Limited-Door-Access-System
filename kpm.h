//kpm.h
#include "types.h"
// Function prototype to initialize the matrix keypad.
void Init_KPM(void);

// Function prototype to scan the keypad columns.
u32 colscan(void);

// Function prototype to check which keypad row is pressed.
u32 rowcheck(void);

// Function prototype to check which keypad column is pressed.
u32 colcheck(void);

// Function prototype to scan the keypad and identify the pressed key.
u32 keyscan(void);

// Function prototype to read a numeric input from the keypad.
u32 readnum(void);

// Function prototype to read a number from the keypad and display it on the LCD.
u32 ReadNumLCD(void);

// Function prototype to scan the keypad without waiting for a key press (non-blocking).
u32 keyscan_nb(void);

// Function prototype to read a number and display it on the LCD
// at the specified row and starting position.
u32 ReadNumLCDAt(u8 row, u8 start_pos);

// Function prototype to read a password from the keypad and display it
// at the specified LCD row and starting position.
u32 ReadPasswordLCDAt(u8 row, u8 start_pos);
#define PASSWORD_TIMEOUT    0xFFFFFFFFUL
