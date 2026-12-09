#include <LPC21xx.h>

#include "types.h"
#include "switch.h"


#define SWITCH_PIN    3


// Function to initialize the switch input pin.
// P0.3 is configured as EINT1, and pin configuration is handled by Init_EINT().
void Switch_Init(void)
{
    /*
       P0.3 is used as EINT1.
       Pin configuration is handled by Init_EINT().
    */
}


// Function to read the current state of the switch.
u8 Switch_Read(void)
{
    // Check whether the switch pin is HIGH.
    if(IOPIN0 & (1 << SWITCH_PIN))
    {
        return 1;  // Return 1 if the switch is HIGH.
    }
    else
    {
        return 0;  // Return 0 if the switch is LOW.
    }
}
