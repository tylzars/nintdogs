#include "ov003/code_0217eddc.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_0203820c.h"
#include "code_0203de80.h"
#include "ov003/code_02189794.h"
#include "main/code_020dbb00.h"
#include "code_0202f2dc.h"
#include "code_0202dabc.h"
#include "code_0201ca60.h"
#include "ov003/code_02181254.h"
#include "ov003/code_02181da0.h"

static inline s32 func_ov003_0217f694_inline(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028120((struct Unk02027b28 *) a0);
    v2 = func_02028120((struct Unk02027b28 *) a0);
    return (s32) (((s64) v2 * v1 + 0x800) >> 12);
}

void func_ov003_0217f888(struct Unk0200cf88 *a0) {
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378,
                      (s32) (((s64) func_ov003_0217f694_inline(a0) * 0x1004 + 0x800) >> 12)) != 0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_384,
                      (s32) (((s64) func_ov003_0217f694_inline(a0) * 0x14d2 + 0x800) >> 12)) != 0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348,
                      (s32) (((s64) func_ov003_0217f694_inline(a0) * 0x14d2 + 0x800) >> 12)) != 0) {
        a0->mUnk_100.mUnk_1c = 0;
        a0->mUnk_100.mUnk_1e = 1;
    } else {
        a0->mUnk_100.mUnk_1c = 1;
        a0->mUnk_100.mUnk_1e = 0;
    }
    if (a0->mUnk_100.mUnk_1c == 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    func_ov003_02189ca8((struct Unk02027b28 *) a0, func_0202dabc(a0));
    func_0202f694(a0);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xec);
}

void func_ov003_0217f694(struct Unk0200cf88 *a0) {
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378,
                      (s32) (((s64) func_ov003_0217f694_inline(a0) * 0x1004 + 0x800) >> 12)) != 0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_384,
                      (s32) (((s64) func_ov003_0217f694_inline(a0) * 0x14d2 + 0x800) >> 12)) != 0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348,
                      (s32) (((s64) func_ov003_0217f694_inline(a0) * 0x14d2 + 0x800) >> 12)) != 0) {
        a0->mUnk_100.mUnk_1c = 0;
        a0->mUnk_100.mUnk_1e = 1;
    } else {
        a0->mUnk_100.mUnk_1c = 1;
        a0->mUnk_100.mUnk_1e = 0;
    }
    if (a0->mUnk_100.mUnk_1c == 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    func_ov003_02189ca8((struct Unk02027b28 *) a0, func_0202dabc(a0));
    func_0202f694(a0);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xef);
}

void func_ov003_0217f5e8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    v2 = func_02028114(a0);
    func_ov003_021818bc(a0, 2, 0xf1, 0x17, 0x27, ((s64) v2 * 0x73 + 0x800) >> 12, 0x2d, 0x45,
                        ((s64) v1 * 0x7a + 0x800) >> 12);
}

void func_ov003_0217f534(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    v2 = func_02028114(a0);
    func_ov003_021818bc(a0, 3, 0xf2, 0x17, 0x27, -(s32) (((s64) v2 * 0x73 + 0x800) >> 12), 0x2d, 0x45,
                        -(s32) (((s64) v1 * 0x7a + 0x800) >> 12));
}

void func_ov003_0217f4c4(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_ov003_02181b3c(a0, 2, 0xec, 0x1e, 0x31, -(s32) (((s64) v1 * 0x102 + 0x800) >> 12));
}

void func_ov003_0217f458(struct Unk0200cf88 *a0) {
    s32 v1;
    s64 v2;

    v1 = func_02028114(a0);
    v2 = ((s64) v1 * 0x102 + 0x800);
    func_ov003_02181b3c(a0, 3, 0xec, 0x1e, 0x31, v2 >> 12);
}

void func_ov003_0217f3ec(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_ov003_02181b3c(a0, 1, 0xef, 0x14, 0x32, -(s32) (((s64) v1 * 0xa3 + 0x800) >> 12));
}

void func_ov003_0217f384(struct Unk0200cf88 *a0) {
    s32 v1;
    s64 v2;

    v1 = func_02028114(a0);
    v2 = ((s64) v1 * 0xa3 + 0x800);
    func_ov003_02181b3c(a0, 1, 0xef, 0x14, 0x32, v2 >> 12);
}

void func_ov003_0217f2d0(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    v2 = func_02028114(a0);
    func_ov003_021818bc(a0, 1, 0xf0, 0x17, 0x27, -(s32) (((s64) v2 * 0x73 + 0x800) >> 12), 0x2d, 0x45,
                        -(s32) (((s64) v1 * 0x7a + 0x800) >> 12));
}

void func_ov003_0217f224(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    v2 = func_02028114(a0);
    func_ov003_021818bc(a0, 1, 0xf0, 0x17, 0x27, ((s64) v2 * 0x73 + 0x800) >> 12, 0x2d, 0x45,
                        ((s64) v1 * 0x7a + 0x800) >> 12);
}

void func_ov003_0217f1d4(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_ov003_02181da0(a0, 4, 0xf3, ((s64) v1 * 0x1a + 0x800) >> 12);
}

void func_ov003_0217f180(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_ov003_02181da0(a0, 5, 0xf4, -(s32) (((s64) v1 * 0x1a + 0x800) >> 12));
}

void func_ov003_0217f0d4(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    v2 = func_02028114(a0);
    func_ov003_021818bc(a0, 1, 0xec, 0xb, 0x22, ((s64) v2 * -0xd9 + 0x800) >> 12, 0x23, 0x3e,
                        ((s64) v1 * -0xa8 + 0x800) >> 12);
}

void func_ov003_0217f020(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    v2 = func_02028114(a0);
    func_ov003_021818bc(a0, 1, 0xec, 0xb, 0x22, -(s32) (((s64) v2 * -0xd9 + 0x800) >> 12), 0x23, 0x3e,
                        -(s32) (((s64) v1 * -0xa8 + 0x800) >> 12));
}

void func_ov003_0217efcc(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_ov003_02181da0(a0, 2, 0xf1, -(s32) (((s64) v1 * 0x1a + 0x800) >> 12));
}

void func_ov003_0217ef7c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_ov003_02181da0(a0, 3, 0xf2, ((s64) v1 * 0x1a + 0x800) >> 12);
}

void func_ov003_0217eeac(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    v1 = data_02159e7c->mUnk_00;
    if (v1 == 1 || v1 == 4) {
        func_0203e5e8(a0, 0x3ab);
        return;
    }
    v2 = func_020382c4(a0);
    switch (v2) {
        case 0:
            func_0203e5e8(a0, 0x3ab);
            return;
        case 1:
            func_0203e5e8(a0, 0x3ad);
            return;
        case 2:
            func_0203e5e8(a0, 0x3ae);
            return;
        case 3:
            func_0203e5e8(a0, 0x3af);
            return;
        default:
            return;
    }
}

void func_ov003_0217eddc(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    v1 = data_02159e7c->mUnk_00;
    if (v1 == 1 || v1 == 4) {
        func_0203e5e8(a0, 0x3ab);
        return;
    }
    v2 = func_020382c4(a0);
    switch (v2) {
        case 0:
            func_0203e5e8(a0, 0x3ab);
            return;
        case 1:
            func_0203e5e8(a0, 0x3ad);
            return;
        case 2:
            func_0203e5e8(a0, 0x3ae);
            return;
        case 3:
            func_0203e5e8(a0, 0x3af);
            return;
        default:
            return;
    }
}
