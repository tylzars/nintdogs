#include "code_0207eea0.h"

// non-matching: size: 4 bytes larger (0x90 vs 0x8c); 20 words differ (first +0x0)
void (*func_0207eea0(u32 a0))(u32) {
    void (**v1)(u32);
    s32 v2;

    v1 = (void (**)(u32)) data_027c0004;
    v2 = 0;
    while ((a0 & 1) == 0) {
        v2++;
        a0 = a0 >> 1;
        v1++;
        if (v2 >= 0x16) {
            return 0;
        }
    }
    if (v2 >= 8 && v2 <= 0xb) {
        return OSi_IrqCallbackInfo[v2 - 8].mUnk_00;
    }
    if (v2 >= 3 && v2 <= 6) {
        return OSi_IrqCallbackInfo[v2 + 1].mUnk_00;
    }
    return *v1;
}
