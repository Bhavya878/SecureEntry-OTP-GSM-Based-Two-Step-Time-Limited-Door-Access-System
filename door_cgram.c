//door_cgram.c

#include "door_cgram.h"
#include "lcd.h"
#include "lcd_defines.h"

// Custom 8x8 pixel pattern for the DOOR OPEN character.
static u8 DoorOpen[8] =
{
    0x1F,   // Row 1
    0x11,   // Row 2
    0x11,   // Row 3
    0x11,   // Row 4
    0x11,   // Row 5
    0x15,   // Row 6
    0x09,   // Row 7
    0x03    // Row 8
};


// Custom 8x8 pixel pattern for the DOOR CLOSED character.
static u8 DoorClose[8] =
{
    0x1F,   // Row 1
    0x11,   // Row 2
    0x11,   // Row 3
    0x11,   // Row 4
    0x11,   // Row 5
    0x11,   // Row 6
    0x11,   // Row 7
    0x1F    // Row 8
};


// Function to initialize custom door characters in LCD CGRAM.
void Door_CGRAM_Init(void)
{
    u8 i;

    // Select CGRAM location 0 to store the door-open character.
    CmdLCD(0x40);

    // Write 8 rows of the custom character pattern into CGRAM.
    for(i = 0; i < 8; i++)
        CharLCD(DoorOpen[i]);

    // Select CGRAM location 1 to store the door-closed character.
    CmdLCD(0x48);

    // Write 8 rows of the custom character pattern into CGRAM.
    for(i = 0; i < 8; i++)
        CharLCD(DoorClose[i]);

    // Return LCD address to DDRAM for normal display operations.
    CmdLCD(0x80);
}


// Function to display the door-opening status on the LCD.
void Door_Open_Display(void)
{
    // Clear the LCD display.
    CmdLCD(0x01);

    // Set the cursor to the first row and first column.
    CmdLCD(0x80);

    // Display custom door-open character (CGRAM location 0).
    CharLCD(0x00);

    // Display door-opening message on the LCD.
    LCD_StringXY(0,3,"DOOR OPENING...");
}


// Function to display the door-closing status on the LCD.
void Door_Close_Display(void)
{
    // Clear the LCD display.
    CmdLCD(0x01);

    // Set the cursor to the first row and first column.
    CmdLCD(0x80);

    // Display custom door-closed character (CGRAM location 1).
    CharLCD(0x01);

    // Display door-closing message on the LCD.
    LCD_StringXY(0,3,"DOOR CLOSING...");
}
