#include "code_02086f9c.h"

// non-matching: size: 12 bytes larger (0x70 vs 0x64); 4 words differ (first +0x10)
s32 func_02086f9c(u8 *a0, u8 *a1, s32 a2) {
    s32 v1;
    u32 v2;
    u32 v3;

    v1 = 0;
    if (a2 <= 0) {
        return 0;
    }
    do {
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
        v1++;
    } while (v1 < a2);
    return 0;
}
