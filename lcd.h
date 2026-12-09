//lcd.h
#include "types.h"
// Function prototype to send data or a character to the LCD.
void WriteLCD(u8);

// Function prototype to send a command instruction to the LCD.
void CmdLCD(u8);

// Function prototype to initialize the LCD.
void InitLCD(void);

// Function prototype to display a single character on the LCD.
void CharLCD(u8);

// Function prototype to display a string on the LCD.
void StrLCD(s8 *);

// Function prototype to display an unsigned 32-bit integer on the LCD.
void U32LCD(u32);

// Function prototype to display a signed 32-bit integer on the LCD.
void S32LCD(s32);

// Function prototype to display a floating-point value with specified precision.
void F32LCD(f32, u8);

// Function prototype to create custom characters in LCD CGRAM.
void BuildCGRAM(u8*, u8);

// Function prototype to position the LCD cursor at the specified row and column.
void LCD_GotoXY(u8, u8);

// Function prototype to display a string at the specified LCD row and column.
void LCD_StringXY(u8, u8, s8 *);

// Function prototype to display a character at the specified LCD row and column.
void LCD_CharXY(u8, u8, u8);

// Function prototype to initialize predefined custom characters for the LCD.
void BuildCustomChars(void);

// Function prototype to initialize custom characters for secure password entry.
void SecureEntry_CGRAM_Init(void);

// Function prototype to display the closed-door status on the LCD.
void ShowClosedDoor(void);

// Function prototype to display the door-opening status on the LCD.
void ShowOpeningDoor(void);
