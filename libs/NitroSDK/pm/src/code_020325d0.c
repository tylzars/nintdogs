#include "code_020325d0.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"

// non-matching: size: 4 bytes larger (0x34 vs 0x30); 6 words differ (first +0x18)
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
    }
    return v1;
}

s32 func_020325f8(struct Unk020325f8 *a0) {
    return (a0->mUnk_924 & 0x80000000) != 0;
}

s32 func_020325e4(struct Unk020325e4 *a0) {
    return (a0->mUnk_924 & 0x40000000) != 0;
}

s32 func_020325d0(struct Unk0202644c *a0) {
    return (a0->mUnk_924 & 0x20000000) != 0;
}
