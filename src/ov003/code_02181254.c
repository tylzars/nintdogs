#include "ov003/code_02181254.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_020168e0.h"
#include "code_0201ca60.h"
#include "code_02024d30.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202dabc.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "main/code_020dbb00.h"
#include "ov003/code_02189794.h"

static inline s32 func_ov003_02181254_inline(s64 a, s64 b) {
    return (s32) ((a * b + 0x800) >> 12);
}

static inline s32 func_ov003_02181254_inline2(struct Unk02027b28 *a) {
    s32 b;
    s32 c;

    b = func_02028120(a);
    c = func_02028120(a);
    return (s32) (((s64) c * b + 0x800) >> 12);
}

void func_ov003_02181b3c(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3, s16 a4, s32 a5) {

    func_02024d30((struct Unk02024d30Z *) a0, a3, a4, a5);
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378,
                      func_ov003_02181254_inline(func_ov003_02181254_inline2((struct Unk02027b28 *) a0), 0x1004)) !=
            0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_384,
                      func_ov003_02181254_inline(func_ov003_02181254_inline2((struct Unk02027b28 *) a0), 0x14d2)) !=
            0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348,
                      func_ov003_02181254_inline(func_ov003_02181254_inline2((struct Unk02027b28 *) a0), 0x14d2)) !=
            0) {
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
    switch (a1) {
        case 1:
            func_0202f694(a0);
            break;
        case 2:
            func_0202f5a8(a0);
            break;
        case 3:
            func_0202f4b8(a0);
            break;
        case 4:
            func_0202f3cc(a0);
            break;
        case 5:
            func_0202f2dc(a0);
            break;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}

void func_ov003_021818bc(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3, s16 a4, s32 a5, s16 a6, s16 a7, s32 a8) {

    if (func_02024d30((struct Unk02024d30Z *) a0, a3, a4, a5) == 0) {
        func_02024d30((struct Unk02024d30Z *) a0, a6, a7, a8);
    }
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378,
                      func_ov003_02181254_inline(func_ov003_02181254_inline2((struct Unk02027b28 *) a0), 0x1004)) !=
            0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_384,
                      func_ov003_02181254_inline(func_ov003_02181254_inline2((struct Unk02027b28 *) a0), 0x14d2)) !=
            0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348,
                      func_ov003_02181254_inline(func_ov003_02181254_inline2((struct Unk02027b28 *) a0), 0x14d2)) !=
            0) {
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
    switch (a1) {
        case 1:
            func_0202f694(a0);
            break;
        case 2:
            func_0202f5a8(a0);
            break;
        case 3:
            func_0202f4b8(a0);
            break;
        case 4:
            func_0202f3cc(a0);
            break;
        case 5:
            func_0202f2dc(a0);
            break;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}

void func_ov003_021816c8(struct Unk0200cf88 *a0) {
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378,
                      func_ov003_02181254_inline(func_ov003_02181254_inline2((struct Unk02027b28 *) a0), 0x1004)) !=
            0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_384,
                      func_ov003_02181254_inline(func_ov003_02181254_inline2((struct Unk02027b28 *) a0), 0x14d2)) !=
            0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348,
                      func_ov003_02181254_inline(func_ov003_02181254_inline2((struct Unk02027b28 *) a0), 0x14d2)) !=
            0) {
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
    if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
        func_0203e5e8(a0, 0xed);
    }
}

void func_ov003_02181448(struct Unk0200cf88 *a0) {
    if (func_0202517c((struct Unk0202517c *) a0, 0x17, func_ov003_02181254_inline(func_02028114(a0), -249)) == 0) {
        func_0202507c((struct Unk02025bfc *) a0, 0x18, 0x2d, func_ov003_02181254_inline(func_02028114(a0), 0x4a));
    }
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378,
                      func_ov003_02181254_inline(func_ov003_02181254_inline2((struct Unk02027b28 *) a0), 0x1004)) !=
            0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_384,
                      func_ov003_02181254_inline(func_ov003_02181254_inline2((struct Unk02027b28 *) a0), 0x14d2)) !=
            0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348,
                      func_ov003_02181254_inline(func_ov003_02181254_inline2((struct Unk02027b28 *) a0), 0x14d2)) !=
            0) {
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
    if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
        func_0203e5e8(a0, 0xee);
    }
}

void func_ov003_02181254(struct Unk0200cf88 *a0) {
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378,
                      func_ov003_02181254_inline(func_ov003_02181254_inline2((struct Unk02027b28 *) a0), 0x1004)) !=
            0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_384,
                      func_ov003_02181254_inline(func_ov003_02181254_inline2((struct Unk02027b28 *) a0), 0x14d2)) !=
            0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348,
                      func_ov003_02181254_inline(func_ov003_02181254_inline2((struct Unk02027b28 *) a0), 0x14d2)) !=
            0) {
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
    if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
        func_0203e5e8(a0, 0xef);
    }
}
