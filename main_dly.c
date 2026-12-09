//delay.c
#include "types.h"
// Function to generate a delay in microseconds.
void delay_us(u32 tdly)
{
    s32 i, j;

    // Outer loop controls the delay duration in microseconds.
    for(i = 0; i < tdly; i++)
    {
        // Inner loop generates the required CPU clock cycles.
        for(j = 0; j < 12; j++);
    }

    // Each inner loop iteration takes approximately 5 clock cycles (12 * 5 = 60 cycles).
}


// Function to generate a delay in milliseconds.
void delay_ms(u32 tdly)
{
    s32 i, j;

    // Outer loop controls the delay duration in milliseconds.
    for(i = 0; i < tdly; i++)
    {
        // Inner loop generates the required CPU clock cycles.
        for(j = 0; j < 12000; j++);
    }

    // Approximate clock cycles: 12000 * 5 = 60000 cycles.
}


// Function to generate a delay in seconds.
void delay_s(u32 tdly)
{
    s32 i, j;

    // Outer loop controls the delay duration in seconds.
    for(i = 0; i < tdly; i++)
    {
        // Inner loop generates the required CPU clock cycles.
        for(j = 0; j < 12000000; j++);
    }

    // Approximate clock cycles: 12000000 * 5 = 60000000 cycles.
}
