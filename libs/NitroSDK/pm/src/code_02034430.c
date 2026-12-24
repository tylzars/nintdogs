#include "code_02034430.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200d7d0.h"
#include "code_020a54c0.h"

// non-matching: size, frame: 8 bytes larger (0xc0 vs 0xb8); 27 words differ (first +0x0)
s32 func_02034430(void *a0, struct Unk0202a610 *a1, s32 a2) {
    struct Unk02027f7c *v0;
    struct Unk020285d8B *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s64 v5;
    u8 b0[12];
    u8 b12[12];

    v0 = a0;
    func_020a5c2c((struct Unk0206ab00 *) ((s32) b0));
    v1 = (struct Unk020285d8B *) ((s32) b12);
    *(struct Unk02034430Z *) ((u8 *) v1) = *(struct Unk02034430Z *) ((u8 *) a1 + 0xbc);
    v2 = func_02009bc0((struct Unk02009bc0 *) ((s32) b0), v1);
    v3 = v0->mUnk_9e8->mUnk_18[9] * 0x52 + 0x3c000;
    v4 = a2 != 0 ? v3 - 0x32000 : v3 + 0x8000;
    v5 = (s64) v4 * v4;
    if (v2 > ((u32) ((s32) v5 + 0x800) >> 0xc | (s32) ((v5 + 0x800) >> 32) << 0x14)) {
        return 1;
    }
    if (a2 != 0 && v2 > 0x2710000) {
        return 1;
    }
    return 0;
}
