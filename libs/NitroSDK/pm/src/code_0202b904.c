#include "code_0202b904.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0202a610.h"
#include "code_020681f8.h"

// non-matching: size: 4 bytes smaller (0x50 vs 0x54); 9 words differ (first +0x4)
void func_0202ba40(struct Unk0202ba40 *a0) {
    s16 v1;
    struct Unk0202ba40B *v2;

    v1 = a0->mUnk_9e8->mUnk_1c - 0x7d0;
    a0->mUnk_d2 = 1;
    if (v1 < 0) {
        v1 = 0;
    }
    v2 = a0->mUnk_9e8;
    if (v1 > 0x2710) {
        v1 = 0x2710;
    }
    v2->mUnk_1c = v1;
    a0->mUnk_ea = 0x40b;
    a0->mUnk_fa = 0;
}

// non-matching: size: 4 bytes smaller (0x50 vs 0x54); 9 words differ (first +0x4)
void func_0202b9ec(struct Unk0202b9ec *a0) {
    s16 v1;
    struct Unk0202b9ecB *v2;

    v1 = a0->mUnk_9e8->mUnk_1c - 0x3e8;
    a0->mUnk_d2 = 1;
    if (v1 < 0) {
        v1 = 0;
    }
    v2 = a0->mUnk_9e8;
    if (v1 > 0x2710) {
        v1 = 0x2710;
    }
    v2->mUnk_1c = v1;
    a0->mUnk_ea = 0x40a;
    a0->mUnk_fa = 0;
}

// non-matching: size, frame: 4 bytes larger (0xec vs 0xe8); 34 words differ (first +0x0)
void func_0202b904(struct Unk0202b904 *a0) {
    struct Unk0202b904Z *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    struct Unk0202b904Z b0;

    v1 = &b0;
    v1->mUnk_00 = a0->mUnk_490;
    VEC_Subtract((Vec3 *) v1, (Vec3 *) a0->mUnk_2a0, (Vec3 *) v1);
    v2 = func_02009f28((struct Unk02009f28 *) (&b0), &a0->mUnk_18c);
    if (v2 == 0) {
        v3 = 1;
    }
    v4 = a0->mUnk_152;
    if (v2 != 0) {
        v3 = 0;
    }
    v5 = data_0213b3e7[v4].mUnk_00;
    v6 = v3;
    switch (v5) {
        case 1:
        case 2:
        case 3:
            break;
        case 0:
            a0->mUnk_ea = v6 + 0x40c;
            a0->mUnk_fa = 0;
            return;
        default:
            a0->mUnk_ea = 0x40b;
            a0->mUnk_fa = 0;
            return;
    }
    a0->mUnk_ea = v6 + 0x40e;
    a0->mUnk_fa = 0;
}
