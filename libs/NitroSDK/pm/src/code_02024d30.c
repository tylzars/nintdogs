#include "code_02024d30.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_020168e0.h"
#include "itcm/code_01ff8058.h"

// non-matching: size: 8 bytes smaller (0xd0 vs 0xd8); 18 words differ (first +0x34)
s32 func_0202517c(struct Unk0202517c *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 *v5;

    v1 = a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e <= a1;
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

// non-matching: order: 48 words differ (first +0x34)
s32 func_0202507c(struct Unk02025bfc *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 *v8;

    v1 = a0->mUnk_152;
    v2 = a0->mUnk_162;
    v3 = v2 == v1 && a0->mUnk_14e >= a1;
    if (v3 == 0) {
        return 0;
    }
    v4 = v2 == v1 && a0->mUnk_14e <= a2;
    if (v4 == 0) {
        return 0;
    }
    if (a0->mUnk_ac != 0) {
        v5 = a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
        a0->mUnk_260 = (s32) (((s64) v5 * a3 + 0x800) >> 12);
        v6 = a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
        a0->mUnk_264 = (s32) (((s64) v6 * a3 + 0x800) >> 12);
        v7 = a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
        a0->mUnk_268 = (s32) (((s64) v7 * a3 + 0x800) >> 12);
        a0->mUnk_ac = 0;
    } else {
        v8 = &a0->mUnk_260;
        func_01ff832c((struct Unkov003_0218927cY *) a3, &a0->mUnk_1a4, (struct Unk020285d8B *) v8,
                      (struct Unk020285d8B *) v8);
    }
    return 1;
}

// non-matching: size: 4 bytes smaller (0x98 vs 0x9c); 19 words differ (first +0x10)
void func_02024fe0(struct Unk0200e890 *a0, s32 a1) {
    s32 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_ac == 0) {
        v1 = &a0->mUnk_260;
        func_01ff832c((struct Unkov003_0218927cY *) a1, &a0->mUnk_18c, (struct Unk020285d8B *) v1,
                      (struct Unk020285d8B *) v1);
        return;
    }
    v2 = a0->mUnk_18c.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    a0->mUnk_260 = (s32) (((s64) v2 * a1 + 0x800) >> 12);
    v3 = a0->mUnk_18c.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    a0->mUnk_264 = (s32) (((s64) v3 * a1 + 0x800) >> 12);
    v4 = a0->mUnk_18c.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    a0->mUnk_268 = (s32) (((s64) v4 * a1 + 0x800) >> 12);
    a0->mUnk_ac = 0;
}

// non-matching: size: 8 bytes smaller (0xd0 vs 0xd8); 18 words differ (first +0x34)
s32 func_02024f08(struct Unk02024f08 *a0, s32 a1, s32 a2) {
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
        v2 = a0->mUnk_18c.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
        a0->mUnk_260 = (s32) (((s64) v2 * a2 + 0x800) >> 12);
        v3 = a0->mUnk_18c.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
        a0->mUnk_264 = (s32) (((s64) v3 * a2 + 0x800) >> 12);
        v4 = a0->mUnk_18c.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
        a0->mUnk_268 = (s32) (((s64) v4 * a2 + 0x800) >> 12);
        a0->mUnk_ac = 0;
    } else {
        v5 = &a0->mUnk_260;
        func_01ff832c((struct Unkov003_0218927cY *) a2, &a0->mUnk_18c, (struct Unk020285d8B *) v5,
                      (struct Unk020285d8B *) v5);
    }
    return 1;
}

// non-matching: size: 8 bytes smaller (0xd0 vs 0xd8); 18 words differ (first +0x34)
s32 func_02024e30(struct Unk0200e790 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 *v5;

    v1 = a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e <= a1;
    if (v1 == 0) {
        return 0;
    }
    if (a0->mUnk_ac != 0) {
        v2 = a0->mUnk_18c.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
        a0->mUnk_260 = (s32) (((s64) v2 * a2 + 0x800) >> 12);
        v3 = a0->mUnk_18c.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
        a0->mUnk_264 = (s32) (((s64) v3 * a2 + 0x800) >> 12);
        v4 = a0->mUnk_18c.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
        a0->mUnk_268 = (s32) (((s64) v4 * a2 + 0x800) >> 12);
        a0->mUnk_ac = 0;
    } else {
        v5 = &a0->mUnk_260;
        func_01ff832c((struct Unkov003_0218927cY *) a2, &a0->mUnk_18c, (struct Unk020285d8B *) v5,
                      (struct Unk020285d8B *) v5);
    }
    return 1;
}

// non-matching: order: 48 words differ (first +0x34)
s32 func_02024d30(struct Unk02024d30Z *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 *v8;

    v1 = a0->mUnk_152;
    v2 = a0->mUnk_162;
    v3 = v2 == v1 && a0->mUnk_14e >= a1;
    if (v3 == 0) {
        return 0;
    }
    v4 = v2 == v1 && a0->mUnk_14e <= a2;
    if (v4 == 0) {
        return 0;
    }
    if (a0->mUnk_ac != 0) {
        v5 = a0->mUnk_18c;
        a0->mUnk_260 = (s32) (((s64) v5 * a3 + 0x800) >> 12);
        v6 = a0->mUnk_190;
        a0->mUnk_264 = (s32) (((s64) v6 * a3 + 0x800) >> 12);
        v7 = a0->mUnk_194;
        a0->mUnk_268 = (s32) (((s64) v7 * a3 + 0x800) >> 12);
        a0->mUnk_ac = 0;
    } else {
        v8 = &a0->mUnk_260;
        func_01ff832c((struct Unkov003_0218927cY *) a3, (struct Unk0206ab00 *) (&a0->mUnk_18c),
                      (struct Unk020285d8B *) v8, (struct Unk020285d8B *) v8);
    }
    return 1;
}
