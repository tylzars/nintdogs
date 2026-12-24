#include "code_02025254.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_020142a4.h"
#include "itcm/code_01ff8058.h"

void func_02025ec4(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_0c;
    a0->mUnk_240 = (s32) ((((s64) v1 << 5) + 0x800) >> 12);
    a0->mUnk_244 = 0x200;
    a0->mUnk_24c = 0x99c;
}

void func_02025ea4(struct Unk02025e64 *a0) {
    a0->mUnk_240 = 0x1e0;
    a0->mUnk_244 = 0x200;
    a0->mUnk_24c = 0x99c;
}

void func_02025e84(struct Unk02025e64 *a0) {
    a0->mUnk_240 = 0x2d0;
    a0->mUnk_244 = 0x200;
    a0->mUnk_24c = 0x99c;
}

void func_02025e64(struct Unk02025e64 *a0) {
    a0->mUnk_240 = 0x3a0;
    a0->mUnk_244 = 0x200;
    a0->mUnk_24c = 0x99c;
}

void func_02025e44(struct Unk0202644c *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x200;
    a0->mUnk_24c = 0x99c;
}

void func_02025e24(struct Unk02025bfc *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x111;
    a0->mUnk_24c = 0xcd0;
}

void func_02025e08(struct Unk02025bfc *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0;
    a0->mUnk_24c = 0x99c;
}

void func_02025de4(struct Unkov003_02187774 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x111;
    a0->mUnk_24c = 0x99c;
}

void func_02025dc4(struct Unk02025bfc *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x180;
    a0->mUnk_24c = 0x99c;
}

void func_02025da0(struct Unk02025bfc *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x111;
    a0->mUnk_24c = 0x668;
}

void func_02025d80(struct Unk02025d80 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x280;
    a0->mUnk_24c = 0x99c;
}

void func_02025d60(struct Unk02025bfc *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0xa0;
    a0->mUnk_24c = 0x99c;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 4 words differ (first +0xc)
void func_02025d04(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1cd4 + 0x800) >> 12);
    a0->mUnk_af = 3;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 4 words differ (first +0xc)
void func_02025ca8(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1cd4 + 0x800) >> 12);
    a0->mUnk_af = 2;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 4 words differ (first +0xc)
void func_02025c4c(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1cd4 + 0x800) >> 12);
    a0->mUnk_af = 1;
}

// non-matching: size: 4 bytes smaller (0x4c vs 0x50); 3 words differ (first +0x8)
void func_02025bfc(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1004 + 0x800) >> 12);
    a0->mUnk_af = 0;
}

// non-matching: order: 3 words differ (first +0x40)
s32 func_02025ba0(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x233c + 0x800) >> 12);
    a0->mUnk_af = 1;
    return 1;
}

// non-matching: size: 4 bytes smaller (0x7c vs 0x80); 5 words differ (first +0xc)
void func_02025b20(struct Unk02025bfc *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x233c + 0x800) >> 12);
    v2 = a0->mUnk_ee;
    if (v2 >= 0x3c0 && v2 <= 0x3c6) {
        return;
    }
    a0->mUnk_af = 1;
}

void func_02025ad0(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1e6e + 0x800) >> 12);
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 4 words differ (first +0xc)
void func_02025a74(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x19a0 + 0x800) >> 12);
    a0->mUnk_af = 2;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 4 words differ (first +0xc)
void func_02025a18(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x19a0 + 0x800) >> 12);
    a0->mUnk_af = 1;
}

// non-matching: size: 4 bytes smaller (0x54 vs 0x58); 3 words differ (first +0x40)
void func_020259c0(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0xcd0 + 0x800) >> 12);
    a0->mUnk_af = 1;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 4 words differ (first +0xc)
void func_02025964(struct Unk02025964 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x2008 + 0x800) >> 12);
    a0->mUnk_af = 1;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 4 words differ (first +0xc)
void func_02025908(struct Unkov003_02187774 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x2008 + 0x800) >> 12);
    a0->mUnk_af = 2;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 4 words differ (first +0xc)
void func_020258ac(struct Unk020258ac *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x280a + 0x800) >> 12);
    a0->mUnk_af = 2;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 4 words differ (first +0xc)
void func_02025850(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1004 + 0x800) >> 12);
    a0->mUnk_af = 2;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 4 words differ (first +0xc)
void func_020257f4(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1004 + 0x800) >> 12);
    a0->mUnk_af = 1;
}

// non-matching: size: 4 bytes smaller (0x4c vs 0x50); 3 words differ (first +0x8)
void func_020257a4(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0xe6a + 0x800) >> 12);
    a0->mUnk_af = 0;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 4 words differ (first +0xc)
void func_02025748(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0xe6a + 0x800) >> 12);
    a0->mUnk_af = 3;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 4 words differ (first +0xc)
void func_020256ec(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0xe6a + 0x800) >> 12);
    a0->mUnk_af = 5;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 4 words differ (first +0xc)
void func_02025690(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1338 + 0x800) >> 12);
    a0->mUnk_af = 1;
}

// non-matching: size: 4 bytes smaller (0x4c vs 0x50); 3 words differ (first +0x8)
void func_02025640(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x233c + 0x800) >> 12);
    a0->mUnk_af = 0;
}

// non-matching: size: 4 bytes smaller (0x4c vs 0x50); 3 words differ (first +0x8)
void func_020255f0(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1cd4 + 0x800) >> 12);
    a0->mUnk_af = 0;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 4 words differ (first +0xc)
void func_02025594(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x233c + 0x800) >> 12);
    a0->mUnk_af = 3;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 4 words differ (first +0xc)
void func_02025538(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x233c + 0x800) >> 12);
    a0->mUnk_af = 2;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 4 words differ (first +0xc)
void func_020254dc(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x233c + 0x800) >> 12);
    a0->mUnk_af = 2;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 4 words differ (first +0xc)
void func_02025480(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1004 + 0x800) >> 12);
    a0->mUnk_af = 3;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 4 words differ (first +0xc)
void func_02025424(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0xa92 + 0x800) >> 12);
    a0->mUnk_af = 1;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 4 words differ (first +0xc)
void func_020253c8(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1004 + 0x800) >> 12);
    a0->mUnk_af = 1;
}

// non-matching: size: 4 bytes smaller (0x98 vs 0x9c); 19 words differ (first +0x10)
void func_0202532c(struct Unk0202532c *a0, s32 a1) {
    s32 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_ac == 0) {
        v1 = &a0->mUnk_260;
        func_01ff832c((struct Unkov003_0218927cY *) a1, &a0->mUnk_1a4, (struct Unk020285d8B *) v1,
                      (struct Unk020285d8B *) v1);
        return;
    }
    v2 = a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    a0->mUnk_260 = (s32) (((s64) v2 * a1 + 0x800) >> 12);
    v3 = a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    a0->mUnk_264 = (s32) (((s64) v3 * a1 + 0x800) >> 12);
    v4 = a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    a0->mUnk_268 = (s32) (((s64) v4 * a1 + 0x800) >> 12);
    a0->mUnk_ac = 0;
}

// non-matching: size: 8 bytes smaller (0xd0 vs 0xd8); 18 words differ (first +0x34)
s32 func_02025254(struct Unk02025bfc *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 *v5;

    v1 = a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e >= a1;
    if (v1 == 0) {
        return 0;
    }
    if (a0->mUnk_ac != 0) {
        v2 = a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
        a0->mUnk_260 = (s32) (((s64) v2 * a2 + 0x800) >> 12);
        v3 = a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
        a0->mUnk_264 = (s32) (((s64) v3 * a2 + 0x800) >> 12);
        v4 = a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
        a0->mUnk_268 = (s32) (((s64) v4 * a2 + 0x800) >> 12);
        a0->mUnk_ac = 0;
    } else {
        v5 = &a0->mUnk_260;
        func_01ff832c((struct Unkov003_0218927cY *) a2, &a0->mUnk_1a4, (struct Unk020285d8B *) v5,
                      (struct Unk020285d8B *) v5);
    }
    return 1;
}
