#include "code_02034430.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200d7d0.h"
#include "code_020a54c0.h"

// non-matching: order: 1 words differ (first +0x48)
s32 func_02034430(void *a0, struct Unk0202a610 *a1, s32 a2) {
    struct Unk02027f7c *v0;
    struct Unk021399dc *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 b0;
    struct Unk021399dc b12;

    v0 = a0;
    func_020a5c2c((struct Unk0206ab00 *) &b0);
    v1 = &b12;
    *v1 = a1->mUnk_bc;
    v2 = func_02009bc0((struct Unk02009bc0 *) &b0, (struct Unk020285d8B *) v1);
    v3 = v0->mUnk_9e8->mUnk_2a * 0x52 + 0x3c000;
    v4 = a2 != 0 ? v3 - 0x32000 : v3 + 0x8000;
    v5 = (s32) (((s64) v4 * v4 + 0x800) >> 12);
    if (v2 > v5) {
        return 1;
    }
    if (a2 != 0 && v2 > 0x2710000) {
        return 1;
    }
    return 0;
}
