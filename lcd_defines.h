//lcd_defines.h
#define CLEAR_LCD          0x01  // Clears the LCD display.
#define RET_CUR_HOME       0x02  // Returns the cursor to the home position.
#define SHIFT_CUR_RIGHT    0x06  // Shifts the cursor position to the right.
#define SHIFT_CUR_LEFT     0x07  // Shifts the cursor position to the left.
#define DSP_OFF            0x08  // Turns OFF the LCD display.
#define DSP_ON_CUR_OFF     0x0C  // Turns ON the display and hides the cursor.
#define DSP_ON_CUR_ON      0x0E  // Turns ON the display and shows the cursor.
#define DSP_ON_CUR_BLK     0x0F  // Turns ON the display with a blinking cursor.
#define SHIFT_DSP_LEFT     0x10  // Shifts the entire display to the left.
#define SHIFT_DSP_RIGHT    0x14  // Shifts the entire display to the right.
#define MODE_8BIT_1LINE    0x30  // Configures the LCD in 8-bit mode with 1 line.
#define MODE_4BIT_1LINE    0x20  // Configures the LCD in 4-bit mode with 1 line.
#define MODE_8BIT_2LINE    0x38  // Configures the LCD in 8-bit mode with 2 lines.
#define MODE_4BIT_2LINE    0x28  // Configures the LCD in 4-bit mode with 2 lines.
#define GOTO_LINE1_POS0    0x80  // Sets the cursor to the first line, position 0.
#define GOTO_LINE2_POS0    0xC0  // Sets the cursor to the second line, position 0.
#define GOTO_LINE3_POS0    0x94  // Sets the cursor to the third line, position 0.
#define GOTO_LINE4_POS0    0xD4  // Sets the cursor to the fourth line, position 0.
#define GOTO_CGRAM_START   0x40  // Selects the starting address of LCD CGRAM.
#define LCD_DATA           8     // Defines LCD data pins D0-D7 connected to P0.8-P0.15.
#define LCD_RS             16    // Defines LCD Register Select (RS) pin as P0.16.
#define LCD_RW             18    // Defines LCD Read/Write (RW) pin as P0.18.
#define LCD_EN             17    // Defines LCD Enable (EN) pin as P0.17.
