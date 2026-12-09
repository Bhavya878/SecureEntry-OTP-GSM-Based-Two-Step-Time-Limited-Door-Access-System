//otp.h 

#ifndef OTP_H
#define OTP_H

#include "types.h"

// Function prototype to initialize the OTP module.
void OTP_Init(void);

// Function prototype to generate a new One-Time Password (OTP).
u32 OTP_Generate(void);

// Function prototype to verify the entered OTP against the generated OTP.
u8 OTP_Verify(u32 enteredOTP);

// Function prototype to check whether the generated OTP has expired.
u8 OTP_IsExpired(void);

// Function prototype to get the remaining validity time of the OTP in seconds.
u32 OTP_GetRemainingSeconds(void);

#endif
