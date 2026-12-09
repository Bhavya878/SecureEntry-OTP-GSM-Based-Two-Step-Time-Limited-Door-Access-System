//defines.h
// Macro to write an 8-bit BYTE value into a specified position of a 32-bit WORD.
// STARTBIT specifies the starting bit position.
// Clears the existing 8 bits and writes the new BYTE value.
#define WRITEBYTE(WORD,STARTBIT,BYTE) \
    WORD = ((WORD & ((u32)~0xFF << STARTBIT)) | (BYTE << STARTBIT))


// Macro to write a single BIT value (0 or 1) at a specified bit position.
// Clears the existing bit and sets it to BITVAL.
#define WRITEBIT(WORD,BIT,BITVAL) \
    WORD = ((WORD & ~(1 << BIT)) | (BITVAL << BIT))


// Macro to write a 4-bit NIBBLE value into a specified position of a WORD.
// STARTBIT specifies the starting bit position.
// Clears the existing 4 bits and writes the new NIBBLE value.
#define WRITENIBBLE(WORD,STARTBIT,NIBBLE) \
    WORD = ((WORD & ((u32)~0xF << STARTBIT)) | (NIBBLE << STARTBIT))


// Macro to read a single bit from a specified position.
// Returns either 0 or 1.
#define READBIT(WORD,BIT) \
    ((WORD >> BIT) & 1)


// Macro to read a 4-bit NIBBLE from a specified starting bit position.
// Returns the extracted 4-bit value.
#define READNIBBLE(WORD,SBIT) \
    ((WORD >> SBIT) & 0xF)


// Macro to read a bit from a source position and write it to a destination position
// within the same WORD.
// DBIT specifies the destination bit position.
// SBIT specifies the source bit position.
#define READWRITEBIT(WORD,DBIT,SBIT) \
    WORD = ((WORD & ~(1 << DBIT)) | (((WORD >> SBIT) & 1) << DBIT))


// Macro to read a bit from one WORD and write it into another DWORD.
// DBIT specifies the destination bit position in DWORD.
// SBIT specifies the source bit position in SWORD.
#define READWRITENIT2(DWORD,DBIT,SWORD,SBIT) \
    DWORD = ((DWORD & ~(1 << DBIT)) | (((SWORD >> SBIT) & 1) << DBIT))
