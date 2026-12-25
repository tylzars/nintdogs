#include "code_0200273c.h"
#include "code_02002930.h"

u32 PMi_WriteRegister(u16 a0, u16 a1);

// Writes register 3 and waits for the reply; the microphone set-up passes 3.
u32 PM_SetAmpGain(u32 gain) {
    return PMi_WriteRegister(3, gain);
}
