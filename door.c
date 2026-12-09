#include <LPC21xx.h>
#include "door.h"
#include "delay.h"

#define MOTOR_IN1 20
#define MOTOR_IN2 21

#define DOOR_MOTOR_TIME 2000
#define DOOR_OPEN_TIME  10000

// Function to initialize the door motor GPIO pins.
void Door_Init(void)
{
    // Configure the motor control pins as GPIO by clearing PINSEL1 bits.
    PINSEL1 &= ~(0x00000C00);

    // Configure MOTOR_IN1 as output.
    IODIR0 |= (1 << MOTOR_IN1);

    // Configure MOTOR_IN2 as output.
    IODIR0 |= (1 << MOTOR_IN2);

    // Initially stop the door motor.
    Door_Stop();
}


// Function to stop the door motor.
void Door_Stop(void)
{
    // Clear MOTOR_IN1 output pin.
    IOCLR0 = (1 << MOTOR_IN1);

    // Clear MOTOR_IN2 output pin.
    IOCLR0 = (1 << MOTOR_IN2);
}


// Function to open the door.
void Door_Open(void)
{
    // Set MOTOR_IN1 HIGH.
    IOSET0 = (1 << MOTOR_IN1);

    // Set MOTOR_IN2 LOW.
    IOCLR0 = (1 << MOTOR_IN2);

    // Run the motor for the specified door opening duration.
    delay_ms(DOOR_MOTOR_TIME);

    // Stop the motor after the door opens.
    Door_Stop();
}


// Function to close the door.
void Door_Close(void)
{
    // Set MOTOR_IN1 LOW.
    IOCLR0 = (1 << MOTOR_IN1);

    // Set MOTOR_IN2 HIGH.
    IOSET0 = (1 << MOTOR_IN2);

    // Run the motor for the specified door closing duration.
    delay_ms(DOOR_MOTOR_TIME);

    // Stop the motor after the door closes.
    Door_Stop();
}
void Door_AccessSequence(void)
{
    /* Open door */
    Door_Open();

    /* Keep door open */
    delay_ms(DOOR_OPEN_TIME);

    /* Close door */
    Door_Close();
}
