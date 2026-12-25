#include "code_0207eea0.h"
#include "code_0207e670.h"
#include "code_0207ec60.h"
#include "code_0207ed1c.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "code_0207ec80.h"

void (*OS_GetIrqFunction(u32 intrBit))(u32) {
    s32 i;
    void (**table)(void);

    table = OS_IRQTable;
    for (i = 0; i < 0x16; i++, intrBit >>= 1, table++) {
        if ((intrBit & 1) != 0) {
            if (i >= 8 && i <= 0xb) {
                return OSi_IrqCallbackInfo[i - 8].mFunc;
            }
            if (i >= 3 && i <= 6) {
                return OSi_IrqCallbackInfo[i + 1].mFunc;
            }
            return (void (*)(u32)) * table;
        }
    }
    return NULL;
}

#pragma define_section DTCM ".dtcm" abs32 RWX
#pragma section DTCM begin
OSThreadQueue OSi_IrqThreadQueue = {0};
void (*OS_IRQTable[22])(void) = {
    OS_IrqDummy, OS_IrqDummy, OS_IrqDummy, OSi_IrqTimer0, OSi_IrqTimer1, OSi_IrqTimer2, OSi_IrqTimer3, OS_IrqDummy,
    OSi_IrqDma0, OSi_IrqDma1, OSi_IrqDma2, OSi_IrqDma3,   OS_IrqDummy,   OS_IrqDummy,   OS_IrqDummy,   OS_IrqDummy,
    OS_IrqDummy, OS_IrqDummy, OS_IrqDummy, OS_IrqDummy,   OS_IrqDummy,   OS_IrqDummy,
};
#pragma section DTCM end
