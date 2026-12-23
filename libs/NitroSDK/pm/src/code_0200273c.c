#include "code_0200273c.h"

u32 func_02002930(u16 a0, u16 a1);

// Writes register 3 and waits for the reply; the microphone set-up passes 3.
u32 PM_SetAmpGain(u32 gain) {
    return func_02002930(3, gain);
}
