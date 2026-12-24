#include "ov004/code_021643d4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_020135fc.h"
#include "code_020168e0.h"
#include "code_02022438.h"
#include "code_02024d30.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_0202cde8.h"
#include "code_020325d0.h"
#include "code_02034b38.h"
#include "code_02038ce8.h"
#include "code_0203b0ac.h"
#include "code_0203de80.h"
#include "code_02041bfc.h"
#include "code_02089a4c.h"
#include "code_0208d820.h"
#include "code_020a54c0.h"
#include "main/code_02037130.h"
#include "main/code_020d73dc.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211e104.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov004/code_02167b88.h"
#include "ov004/code_0216c0c4.h"

static inline s32 func_ov004_02164ee0_inline(struct Unk0200cf88 *a0, s32 a1) {
    if (a0->mUnk_100.mUnk_12 != 0) {
        return 0;
    }
    switch (a0->mUnk_f0) {
        case 0:
            break;
        case 0x6f:
            return 0;
    }
    if (func_02022dc0(a0) != 0) {
        return func_0202d930(a0, 0, a1, func_0203b920((struct Unk02027f7c *) a0), a0->mUnk_a5, 1);
    }
    func_02029248((struct Unk0202d3cc *) a0);
    return 0;
}

void func_ov004_02164ee0(struct Unk0200cf88 *a0) {
    s32 v1;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0.mUnk_00.mUnk_00 = a0->mUnk_2a0.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    v1 = func_ov004_02164ee0_inline(a0, 0);
    if (v1 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x4c6);
}

void func_ov004_02164d44(struct Unk0200cf88 *a0) {
    s32 v1;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0.mUnk_00.mUnk_00 = a0->mUnk_2a0.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = 0x64000;
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04 = 0;
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 = 0;
    func_0203910c(a0);
    a0->mUnk_3b4 = a0->mUnk_26c;
    func_02037130((struct Unk02037130 *) a0, 0x300);
    if (func_02022e04(a0, 0x47) == 0 && func_02022e04(a0, 0x48) == 0) {
        v1 = func_ov004_02164ee0_inline(a0, 0);
        if (v1 != 0) {
            return;
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    if (func_ov004_0216cadc() != 0) {
        func_ov004_0216c5f4(0);
    }
    func_020a5844();
    func_0203e5e8(a0, 0x4ca);
}

void func_ov004_02164d14(struct Unk0200cf88 *a0) {
    if (a0->mUnk_fc == 0x13) {
        func_0208a56c((struct Unk0208a2b4 *) func_02027530(a0), 0);
    }
    func_ov004_02164d44(a0);
}

void func_ov004_02164ccc(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_fc;
    if (v1 == 0x14) {
        func_0208a56c((struct Unk0208a2b4 *) func_02027530(a0), 1);
    } else if (v1 == 0x20) {
        func_0208a56c((struct Unk0208a2b4 *) func_02027530(a0), 0);
    }
    func_ov004_02164d44(a0);
}

void func_ov004_02164c84(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_fc;
    if (v1 == 0x14) {
        func_0208a56c((struct Unk0208a2b4 *) func_02027530(a0), 1);
    } else if (v1 == 0x23) {
        func_0208a56c((struct Unk0208a2b4 *) func_02027530(a0), 0);
    }
    func_ov004_02164d44(a0);
}

void func_ov004_02164ab0(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v3;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0.mUnk_00.mUnk_00 = a0->mUnk_2a0.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = 0x64000;
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04 = 0;
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 = 0;
    func_0203910c(a0);
    a0->mUnk_3b4 = a0->mUnk_26c;
    func_02037130((struct Unk02037130 *) a0, 0x100);
    if (func_02022e04(a0, 0x47) == 0 && func_02022e04(a0, 0x48) == 0) {
        v1 = func_ov004_02164ee0_inline(a0, 0);
        if (v1 != 0) {
            return;
        }
    }
    if (func_020325f8((struct Unk020325f8 *) a0) == 0) {
        return;
    }
    v3 = a0->mUnk_f0;
    switch (v3) {
        default:
            return;
        case 0x53:
            func_020427d4(a0->mUnk_88);
            func_0203e5e8(a0, 0x47b);
            return;
        case 0x54:
            func_ov004_0215a1a8();
            func_02029248((struct Unk0202d3cc *) a0);
            a0->mUnk_b0 = a0->mUnk_b0 & ~0x10;
            return;
    }
}

void func_ov004_02164850(struct Unk0200cf88 *a0, s32 a1) {
    s32 v2;
    s16 v6;
    s16 v7;
    struct Unk020138fcB *v8;
    s32 v9;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0.mUnk_00.mUnk_00 -= a0->mUnk_484;
    a0->mUnk_3f0 -= a0->mUnk_484;
    a0->mUnk_3fc -= a0->mUnk_484;
    (a0->mUnk_488)++;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    func_ov004_02168094(a0);
    if (a0->mUnk_fc == 0x1e) {
        struct Unkov004_02164850Z b20 = {{{0x548, -0x63d, 0xc00}, {0x548, -0x63d, -0xc00}, {0x1000, 0, 0}}};

        v2 = func_02028120((struct Unk02027b28 *) a0);
        v6 = MUL_FIXED12_ROUNDED_S64(v2, 0x133);
        a0->mUnk_464 = func_02009434(a0, 0x2e, 2, 1, 4, 0, &b20.mUnk_00[a1], 0, 0);
        a0->mUnk_468 = func_02009434(a0, 0x2f, 2, 1, 4, 0, &b20.mUnk_00[a1], 0, 0);
        v7 = 0;
        do {
            v8 = a0->mUnk_8fc[(&a0->mUnk_464)[v7]];
            v7++;
            v8->mUnk_50 = v6;
        } while (v7 < 2);
    }
    if (a0->mUnk_fc == 0x3c && func_0211e120() != 0 && a0->mUnk_f0 == 0x4e) {
        func_02029248((struct Unk0202d3cc *) a0);
        v9 = (s8) a0->mUnk_b7;
        switch (v9) {
            case 1:
                func_ov004_0215a38c();
                break;
            case 2:
                func_ov004_0215a3c4(1);
                break;
            case 3:
                func_ov004_0215a354();
                break;
        }
        a0->mUnk_b7 = 0;
    }
    if (a0->mUnk_fc == a0->mUnk_46c - 0x32) {
        func_0200925c(a0, 0x2e, 4);
        func_0200925c(a0, 0x2f, 4);
    }
    if (a0->mUnk_fc != a0->mUnk_46c) {
        return;
    }
    func_0203e5e8(a0, (s16) (a1 + 0x486));
}

void func_ov004_02164734(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    func_0202507c((struct Unk02025bfc *) a0, 0xe, 0x28, ((s64) v1 * 0x9d + 0x800) >> 12);
    v2 = func_02028114(a0);
    func_02024d30((struct Unk02024d30Z *) a0, 0x11, 0x23, ((s64) v2 * -0x44 + 0x800) >> 12);
    a0->mUnk_484 = 0;
    a0->mUnk_2a0.mUnk_00.mUnk_00 = a0->mUnk_2a0.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    func_ov004_02168094(a0);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x483);
}

void func_ov004_02164614(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    func_0202507c((struct Unk02025bfc *) a0, 0xe, 0x28, ((s64) v1 * 0x9d + 0x800) >> 12);
    v2 = func_02028114(a0);
    func_02024d30((struct Unk02024d30Z *) a0, 0x11, 0x23, -(s32) (((s64) v2 * -0x44 + 0x800) >> 12));
    a0->mUnk_484 = 0;
    a0->mUnk_2a0.mUnk_00.mUnk_00 = a0->mUnk_2a0.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    func_ov004_02168094(a0);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x484);
}

void func_ov004_02164580(struct Unk0200cf88 *a0) {
    a0->mUnk_484 = 0;
    a0->mUnk_2a0.mUnk_00.mUnk_00 = a0->mUnk_2a0.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    func_ov004_02168094(a0);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x485);
}

void func_ov004_02164570(void *a0) {
    func_ov004_02164850(a0, 0);
}

void func_ov004_02164560(void *a0) {
    func_ov004_02164850(a0, 1);
}

void func_ov004_02164550(void *a0) {
    func_ov004_02164850(a0, 2);
}

void func_ov004_021643d4(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;

    v1 = func_02028114(a0);
    func_0202507c((struct Unk02025bfc *) a0, 1, 0x17, ((s64) v1 * 0xba + 0x800) >> 12);
    v2 = func_02028114(a0);
    func_02024d30((struct Unk02024d30Z *) a0, 3, 0x18, ((s64) v2 * 0x3a + 0x800) >> 12);
    a0->mUnk_484 = 0;
    a0->mUnk_2a0.mUnk_00.mUnk_00 = a0->mUnk_2a0.mUnk_00.mUnk_00 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0208dae8(1);
    v3 = data_0214da84;
    v4 = v3->mUnk_00 * 0x10dcd + 1;
    v3->mUnk_00 = v4;
    v5 = (u32) (v4 << 0x10) >> 0x1f;
    switch (v5) {
        default:
            return;
        case 0:
            func_0203e5e8(a0, 0x48d);
            return;
        case 1:
            func_0203e5e8(a0, 0x48e);
            return;
    }
}
