#include "code_02025254.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_020142a4.h"
#include "itcm/code_01ff8058.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

static inline void func_0202532c_inline(struct Unk0202532c *a0, s32 a1) {
    if (a0->mUnk_ac != 0) {
        s32 v1;
        s32 v2;
        s32 v3;

        v1 = a0->mUnk_1a4.mUnk_00.x;
        a0->mUnk_260 = (s32) (((s64) v1 * a1 + 0x800) >> 12);
        v2 = a0->mUnk_1a4.mUnk_00.y;
        a0->mUnk_264 = (s32) (((s64) v2 * a1 + 0x800) >> 12);
        v3 = a0->mUnk_1a4.mUnk_00.z;
        a0->mUnk_268 = (s32) (((s64) v3 * a1 + 0x800) >> 12);
        a0->mUnk_ac = 0;
    } else {
        func_01ff832c(a1, (Vec3 *) &a0->mUnk_1a4, (Vec3 *) &a0->mUnk_260, (Vec3 *) &a0->mUnk_260);
    }
}

static inline BOOL func_02025254_inline(struct Unk0200cf88 *a0, s32 a1) {
    if (a0->mUnk_162[0] == a0->mUnk_152[0] && a0->mUnk_14e >= a1) {
        return TRUE;
    }
    return FALSE;
}

void func_02025ec4(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_0c;
    a0->mUnk_240 = (s32) ((((s64) v1 << 5) + 0x800) >> 12);
    a0->mUnk_244 = 0x200;
    a0->mUnk_24c = 0x99c;
}

void func_02025ea4(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0x1e0;
    a0->mUnk_244 = 0x200;
    a0->mUnk_24c = 0x99c;
}

void func_02025e84(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0x2d0;
    a0->mUnk_244 = 0x200;
    a0->mUnk_24c = 0x99c;
}

void func_02025e64(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0x3a0;
    a0->mUnk_244 = 0x200;
    a0->mUnk_24c = 0x99c;
}

void func_02025e44(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x200;
    a0->mUnk_24c = 0x99c;
}

void func_02025e24(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x111;
    a0->mUnk_24c = 0xcd0;
}

void func_02025e08(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0;
    a0->mUnk_24c = 0x99c;
}

void func_02025de4(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x111;
    a0->mUnk_24c = 0x99c;
}

void func_02025dc4(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x180;
    a0->mUnk_24c = 0x99c;
}

void func_02025da0(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x111;
    a0->mUnk_24c = 0x668;
}

void func_02025d80(struct Unk02025d80 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x280;
    a0->mUnk_24c = 0x99c;
}

void func_02025d60(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0xa0;
    a0->mUnk_24c = 0x99c;
}

void func_02025d04(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1cd4 + 0x800) >> 12);
    a0->mUnk_af = 3;
}

void func_02025ca8(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1cd4 + 0x800) >> 12);
    a0->mUnk_af = 2;
}

void func_02025c4c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1cd4 + 0x800) >> 12);
    a0->mUnk_af = 1;
}

void func_02025bfc(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1004 + 0x800) >> 12);
    a0->mUnk_af = 0;
}

void func_02025ba0(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x233c + 0x800) >> 12);
    a0->mUnk_af = 1;
}

void func_02025b20(struct Unk0200cf88 *a0) {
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

void func_02025ad0(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1e6e + 0x800) >> 12);
}

void func_02025a74(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x19a0 + 0x800) >> 12);
    a0->mUnk_af = 2;
}

void func_02025a18(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x19a0 + 0x800) >> 12);
    a0->mUnk_af = 1;
}

void func_020259c0(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0xcd0 + 0x800) >> 12);
    a0->mUnk_af = 1;
}

void func_02025964(struct Unk02025964 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x2008 + 0x800) >> 12);
    a0->mUnk_af = 1;
}

void func_02025908(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x2008 + 0x800) >> 12);
    a0->mUnk_af = 2;
}

void func_020258ac(struct Unk020258ac *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x280a + 0x800) >> 12);
    a0->mUnk_af = 2;
}

void func_02025850(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1004 + 0x800) >> 12);
    a0->mUnk_af = 2;
}

void func_020257f4(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1004 + 0x800) >> 12);
    a0->mUnk_af = 1;
}

void func_020257a4(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0xe6a + 0x800) >> 12);
    a0->mUnk_af = 0;
}

void func_02025748(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0xe6a + 0x800) >> 12);
    a0->mUnk_af = 3;
}

void func_020256ec(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0xe6a + 0x800) >> 12);
    a0->mUnk_af = 5;
}

void func_02025690(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1338 + 0x800) >> 12);
    a0->mUnk_af = 1;
}

void func_02025640(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x233c + 0x800) >> 12);
    a0->mUnk_af = 0;
}

void func_020255f0(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1cd4 + 0x800) >> 12);
    a0->mUnk_af = 0;
}

void func_02025594(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x233c + 0x800) >> 12);
    a0->mUnk_af = 3;
}

void func_02025538(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x233c + 0x800) >> 12);
    a0->mUnk_af = 2;
}

void func_020254dc(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x233c + 0x800) >> 12);
    a0->mUnk_af = 2;
}

void func_02025480(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1004 + 0x800) >> 12);
    a0->mUnk_af = 3;
}

void func_02025424(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0xa92 + 0x800) >> 12);
    a0->mUnk_af = 1;
}

void func_020253c8(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1004 + 0x800) >> 12);
    a0->mUnk_af = 1;
}

void func_0202532c(struct Unk0202532c *a0, s32 a1) {
    func_0202532c_inline(a0, a1);
}

s32 func_02025254(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    if (func_02025254_inline(a0, a1)) {
        func_0202532c_inline((struct Unk0202532c *) a0, a2);
        return 1;
    }
    return 0;
}
