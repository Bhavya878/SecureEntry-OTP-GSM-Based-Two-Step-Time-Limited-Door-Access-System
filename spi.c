// spi.c

#include <LPC21xx.h>
#include "types.h"
#include "spi_defines.h"

// Function to initialize SPI0 in Master mode.
void Init_SPI0(void)
{
    // Configure SPI0 pins (SCK0, MISO0 and MOSI0) using PINSEL0.
    PINSEL0 |= SCK0 | MISO0 | MOSI0;

    // Set SPI clock prescaler to 14.
    S0SPCCR = 14;

    // Configure SPI0 in Master mode, Mode 0 and MSB-first communication.
    S0SPCR = (1 << MSTR_BIT);

    // Set Chip Select (CS) pin P0.7 HIGH initially.
    IOSET0 = 1 << CS;

    // Configure Chip Select (CS) pin as output.
    IODIR0 |= 1 << CS;
}


// Function to transmit and receive one byte through SPI0.
u8 SPI0(u8 dat)
{
    // Load the data into SPI data register to start transmission.
    S0SPDR = dat;

    // Wait until SPI transmission and reception are complete (SPIF flag = 1).
    while(((S0SPSR >> SPIF_BIT) & 1) == 0);

    // Return the received data from SPI data register.
    return S0SPDR;
}
