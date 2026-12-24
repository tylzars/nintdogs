#include "code_020325d0.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "main/code_02037130.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

s32 func_0203278c(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;

    if (a1 < 0) {
        return 0;
    }
    if (a1 >= 3) {
        return 0;
    }
    v1 = 1;
    if ((a0->mUnk_924 & (v1 << a1)) == 0) {
        v1 = 0;
        return v1;
    }
    return v1;
}

s32 func_020325f8(struct Unk0200cf88 *a0) {
    return (a0->mUnk_924 & 0x80000000) != 0;
}

s32 func_020325e4(struct Unk0200cf88 *a0) {
    return (a0->mUnk_924 & 0x40000000) != 0;
}

s32 func_020325d0(struct Unk0200cf88 *a0) {
    return (a0->mUnk_924 & 0x20000000) != 0;
}

static inline struct Unk0200cf88 *func_0203260c_inline(s32 i) {
    if (i < 0 || i >= 3) {
        return 0;
    }
    return data_0214da84->mUnk_54[i];
}

static inline s32 func_0203260c_inline3(s32 x, s32 z, const s32 *a, const s32 *b) {
    return (s32) (((s64) x * *a + 0x800) >> 12) + (s32) (((s64) z * *b + 0x800) >> 12);
}

static inline s32 func_0203260c_inline2(struct Unk0203260c *a0, s32 i) {
    if (i < 0) {
        return 0;
    }
    if (i >= 3) {
        return 0;
    }
    return (a0->mUnk_924 & (1 << i)) ? 1 : 0;
}

s32 func_0203260c(struct Unk0203260c *a0) {
    struct Unk0200cf88 *v2;
    s8 i;
    Vec3 v3;
    s32 v4;
    s32 v5;

    for (i = 0; i < 3; i++) {
        v2 = func_0203260c_inline(i);
        if (i == a0->mUnk_88 || v2 == 0) {
            continue;
        }
        if (func_0203260c_inline2(a0, i) == 0) {
            continue;
        }
        if (v2->mUnk_af < a0->mUnk_af) {
            continue;
        }
        v3 = v2->mUnk_2a0;
        v4 = (s32) (((s64) (a0->mUnk_9e8->mUnk_08 + v2->mUnk_9e8->mUnk_08) * 0x1806 + 0x800) >> 12);
        v5 = func_0203260c_inline3(v3.x - a0->mUnk_2a0, v3.z - a0->mUnk_2a8, &a0->mUnk_1a4, &a0->mUnk_1ac);
        if (v5 > v4) {
            return i;
        }
    }
    return -1;
}
