#ifndef DOOR_H
#define DOOR_H

// Function prototype to initialize the door motor GPIO pins.
void Door_Init(void);

// Function prototype to open the door.
void Door_Open(void);

// Function prototype to close the door.
void Door_Close(void);

// Function prototype to stop the door motor.
void Door_Stop(void);

// Function prototype to execute the complete door access sequence.
void Door_AccessSequence(void);

#endif
