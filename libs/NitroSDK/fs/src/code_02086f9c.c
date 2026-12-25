#include "code_02086f9c.h"

s32 func_02086f9c(const u8 *a0, u8 *a1, s32 a2) {
    s32 v1;
    u32 v2;
    u32 v3;

    for (v1 = 0; v1 < a2; v1++) {
        v2 = a0[v1] - 0x41;
        v3 = a1[v1] - 0x41;
        if (v2 <= 0x19) {
            v2 += 0x20;
        }
        if (v3 <= 0x19) {
            v3 += 0x20;
        }
        if (v2 != v3) {
            return v2 - v3;
        }
    }
    return 0;
}
