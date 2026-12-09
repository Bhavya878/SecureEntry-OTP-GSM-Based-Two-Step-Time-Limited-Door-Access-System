//spi_eeprom_defines.h

#ifndef __SPI_EEPROM_DEFINES_H
#define __SPI_EEPROM_DEFINES_H

#define WRITE   0x02  // Command to write data into EEPROM.
#define READ    0x03  // Command to read data from EEPROM.
#define WREN    0x06  // Command to enable write operations.
#define WRDI    0x04  // Command to disable write operations.
#define RDSR    0x05  // Command to read the EEPROM status register.

#endif
