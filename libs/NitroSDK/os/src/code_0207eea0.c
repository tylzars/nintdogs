#include "code_0207eea0.h"
#include "code_0207e670.h"
#include "code_0207ec60.h"
#include "code_0207ed1c.h"
#include "interrupt_callbacks_and_enable_mask.h"

void (*func_0207eea0(u32 a0))(u32) {
    s32 v2;
    void (**v1)(void);

    v1 = OS_IRQTable;
    for (v2 = 0; v2 < 0x16; v2++, a0 >>= 1, v1++) {
        if ((a0 & 1) != 0) {
            if (v2 >= 8 && v2 <= 0xb) {
                return OSi_IrqCallbackInfo[v2 - 8].mFunc;
            }
            if (v2 >= 3 && v2 <= 6) {
                return OSi_IrqCallbackInfo[v2 + 1].mFunc;
            }
            return (void (*)(u32)) * v1;
        }
    }
    return 0;
}

#pragma define_section DTCM ".dtcm" abs32 RWX
#pragma section DTCM begin
u32 OSi_IrqThreadQueue = 0;
void (*OS_IRQTable[22])(void) = {
    func_0207ed1c, func_0207ed1c, func_0207ed1c, func_0207ec30, func_0207ec20, func_0207ec10,
    func_0207ec00, func_0207ed1c, func_0207ec70, func_0207ec60, OSi_IrqDma2,   func_0207ec40,
    func_0207ed1c, func_0207ed1c, func_0207ed1c, func_0207ed1c, func_0207ed1c, func_0207ed1c,
    func_0207ed1c, func_0207ed1c, func_0207ed1c, func_0207ed1c,
};
#pragma section DTCM end
