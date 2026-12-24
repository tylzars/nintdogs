#include "code_02085c58.h"
#include "code_0201ca60.h"

// non-matching: size: 4 bytes smaller (0x28 vs 0x2c); 4 words differ (first +0xc)
struct Unk02085ce8B *func_02085ce8(struct Unk02085ce8 *a0, s32 a1) {
    struct Unk02085ce8B *v1;
    s32 v2;

    v1 = &a0->mUnk_08;
    v2 = a0->mUnk_06;
    if (a1 >= 0 && a1 < v2) {
        return &v1[a1];
    }
    return 0;
}

// non-matching: size: 4 bytes larger (0x4c vs 0x48); 16 words differ (first +0x4)
s32 func_02085ca0(struct Unk02085ca0Z a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = (u32) (a0.mUnk_00 << 0x12) >> 0x1e;
    v2 = (s16) a0.mUnk_00 << 0x14 >> 0x14;
    if (v1 == 1) {
        v3 = a0.mUnk_04 + 1;
        return v2 - v3 / 2;
    }
    if (v1 == 2) {
        v2 -= a0.mUnk_04;
    }
    return v2;
}

// non-matching: size: 4 bytes larger (0x4c vs 0x48); 16 words differ (first +0x4)
s32 func_02085c58(struct Unk02085c58Z a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = (u32) (a0.mUnk_00 << 0x12) >> 0x1e;
    v2 = (s16) a0.mUnk_00 << 0x14 >> 0x14;
    if (v1 == 1) {
        v3 = a0.mUnk_04 + 1;
        return v2 - v3 / 2;
    }
    if (v1 == 2) {
        v2 -= a0.mUnk_04;
    }
    return v2;
}
