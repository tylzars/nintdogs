#include "code_0207eea0.h"
#include "code_0207e670.h"
#include "code_0207ec60.h"
#include "code_0207ed1c.h"
#include "interrupt_callbacks_and_enable_mask.h"

void (*func_0207eea0(u32 a0))(u32) {
    s32 v2;
    u32 *v1;

    v1 = (u32 *) OS_IRQTable;
    for (v2 = 0; v2 < 0x16; v2++, a0 >>= 1, v1++) {
        if ((a0 & 1) != 0) {
            if (v2 >= 8 && v2 <= 0xb) {
                return OSi_IrqCallbackInfo[v2 - 8].mUnk_00;
            }
            if (v2 >= 3 && v2 <= 6) {
                return OSi_IrqCallbackInfo[v2 + 1].mUnk_00;
            }
            return (void (*)(u32)) * v1;
        }
    }
    return 0;
}

#pragma explicit_zero_data on
u32 OSi_IrqThreadQueue = 0;
#pragma explicit_zero_data reset
void (*OS_IRQTable[22])(void) = {
    func_0207ed1c, func_0207ed1c, func_0207ed1c, func_0207ec30, func_0207ec20, func_0207ec10,
    func_0207ec00, func_0207ed1c, func_0207ec70, func_0207ec60, OSi_IrqDma2,   func_0207ec40,
    func_0207ed1c, func_0207ed1c, func_0207ed1c, func_0207ed1c, func_0207ed1c, func_0207ed1c,
    func_0207ed1c, func_0207ed1c, func_0207ed1c, func_0207ed1c,
};
