#include "code_0207eea0.h"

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
