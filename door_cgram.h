//door_cgram.h

#ifndef DOOR_CGRAM_H
#define DOOR_CGRAM_H

#include "types.h"

// Function prototype to initialize custom door characters in LCD CGRAM.
void Door_CGRAM_Init(void);

// Function prototype to display the door-opening status on the LCD.
void Door_Open_Display(void);

// Function prototype to display the door-closing status on the LCD.
void Door_Close_Display(void);

#endif
