#include "ov003/code_021805a8.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02024d30.h"
#include "code_0201b130.h"
#include "code_0201ca60.h"
#include "code_02027884.h"
#include "code_0202dabc.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "main/code_020dbb00.h"
#include "ov003/code_02181254.h"
#include "ov003/code_02189794.h"
static inline s32 func_ov003_021805a8_inline(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028120((struct Unk02027b28 *) a0);
    v2 = func_02028120((struct Unk02027b28 *) a0);
    return (s32) (((s64) v2 * v1 + 0x800) >> 12);
}

void func_ov003_02181060(struct Unk0200cf88 *a0) {
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378,
                      (s32) (((s64) func_ov003_021805a8_inline(a0) * 0x1004 + 0x800) >> 12)) != 0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_384,
                      (s32) (((s64) func_ov003_021805a8_inline(a0) * 0x14d2 + 0x800) >> 12)) != 0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348,
                      (s32) (((s64) func_ov003_021805a8_inline(a0) * 0x14d2 + 0x800) >> 12)) != 0) {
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
    func_0203e5e8(a0, 0xf0);
}

void func_ov003_02180ff4(struct Unk0200cf88 *a0) {
    s32 v1;
    s64 v2;

    v1 = func_02028114(a0);
    v2 = ((s64) v1 * 0x102 + 0x800);
    func_ov003_02181b3c(a0, 2, 0xf1, 0x1e, 0x31, v2 >> 12);
}

void func_ov003_02180f84(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_ov003_02181b3c(a0, 3, 0xf2, 0x1e, 0x31, -(s32) (((s64) v1 * 0x102 + 0x800) >> 12));
}

void func_ov003_02180d84(struct Unk0200cf88 *a0) {
    func_0201bc54(a0, -1);
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378,
                      (s32) (((s64) func_ov003_021805a8_inline(a0) * 0x1004 + 0x800) >> 12)) != 0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_384,
                      (s32) (((s64) func_ov003_021805a8_inline(a0) * 0x14d2 + 0x800) >> 12)) != 0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348,
                      (s32) (((s64) func_ov003_021805a8_inline(a0) * 0x14d2 + 0x800) >> 12)) != 0) {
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
    func_0202f3cc(a0);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xf3);
}

void func_ov003_02180b84(struct Unk0200cf88 *a0) {
    func_0201bc54(a0, 1);
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378,
                      (s32) (((s64) func_ov003_021805a8_inline(a0) * 0x1004 + 0x800) >> 12)) != 0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_384,
                      (s32) (((s64) func_ov003_021805a8_inline(a0) * 0x14d2 + 0x800) >> 12)) != 0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348,
                      (s32) (((s64) func_ov003_021805a8_inline(a0) * 0x14d2 + 0x800) >> 12)) != 0) {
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
    func_0202f2dc(a0);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xf4);
}

void func_ov003_02180990(struct Unk0200cf88 *a0) {
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378,
                      (s32) (((s64) func_ov003_021805a8_inline(a0) * 0x1004 + 0x800) >> 12)) != 0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_384,
                      (s32) (((s64) func_ov003_021805a8_inline(a0) * 0x14d2 + 0x800) >> 12)) != 0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348,
                      (s32) (((s64) func_ov003_021805a8_inline(a0) * 0x14d2 + 0x800) >> 12)) != 0) {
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

void func_ov003_0218079c(struct Unk0200cf88 *a0) {
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378,
                      (s32) (((s64) func_ov003_021805a8_inline(a0) * 0x1004 + 0x800) >> 12)) != 0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_384,
                      (s32) (((s64) func_ov003_021805a8_inline(a0) * 0x14d2 + 0x800) >> 12)) != 0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348,
                      (s32) (((s64) func_ov003_021805a8_inline(a0) * 0x14d2 + 0x800) >> 12)) != 0) {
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

void func_ov003_021805a8(struct Unk0200cf88 *a0) {
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378,
                      (s32) (((s64) func_ov003_021805a8_inline(a0) * 0x1004 + 0x800) >> 12)) != 0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_384,
                      (s32) (((s64) func_ov003_021805a8_inline(a0) * 0x14d2 + 0x800) >> 12)) != 0 ||
        func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348,
                      (s32) (((s64) func_ov003_021805a8_inline(a0) * 0x14d2 + 0x800) >> 12)) != 0) {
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
