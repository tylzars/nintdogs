#include "ov004/code_02163850.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_020135fc.h"
#include "code_020168e0.h"
#include "code_020219c8.h"
#include "code_02024d30.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_020362a8.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_0208d820.h"
#include "main/code_02037130.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211e104.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov004/code_02167b88.h"

void func_ov004_02164254(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;

    v1 = func_02028114(a0);
    func_0202507c((struct Unk02025bfc *) a0, 1, 0x17, (s32) (((s64) v1 * 0xba + 0x800) >> 12));
    v2 = func_02028114(a0);
    func_02024d30((struct Unk02024d30Z *) a0, 3, 0x18, -(s32) (((s64) v2 * 0x3a + 0x800) >> 12));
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

void func_ov004_02164160(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0208dae8(1);
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = (u32) (v2 << 0x10) >> 0x1f;
    switch (v3) {
        default:
            return;
        case 0:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x48d);
            return;
        case 1:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x48e);
            return;
    }
}

void func_ov004_021640cc(struct Unk02025bfc *a0) {
    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    func_ov004_02168094((struct Unk0200cf88 *) a0);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x48a);
}

void func_ov004_02163fa0(struct Unkov004_02163fa0 *a0) {
    s32 v1;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    func_ov004_02168094((struct Unk0200cf88 *) a0);
    if (a0->mUnk_fc == 0x50 && func_0211e104() != 0) {
        func_0211c830(&a0->mUnk_354, func_02028120((struct Unk02027b28 *) a0));
    }
    if (a0->mUnk_fc == 0x50 && func_0211e120() != 0 && a0->mUnk_f0 == 0x4f) {
        func_02029248((struct Unk0202d3cc *) a0);
        v1 = a0->mUnk_b7;
        switch (v1) {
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
    if (a0->mUnk_fc != 0xa0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x48b);
}

void func_ov004_02163eac(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0208dae8(1);
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = (u32) (v2 << 0x10) >> 0x1f;
    switch (v3) {
        default:
            return;
        case 0:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x48d);
            return;
        case 1:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x48e);
            return;
    }
}

void func_ov004_021638e0(struct Unk0200e890 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    a0->mUnk_3b4 = a0->mUnk_26c;
    v1 = a0->mUnk_464;
    switch (v1) {
        case 0:
            func_0203910c((s32) a0);
            v2 = func_02037130((struct Unk02037130 *) a0, 0x314);
            if (func_02036874((s32) a0, &a0->mUnk_3b4) < 0x3000) {
                a0->mUnk_464 = 1;
                a0->mUnk_468 = 0;
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
                func_02026b9c((struct Unk02025bfc *) a0);
            } else if (v2 < func_02028114(a0) * 3) {
                a0->mUnk_464 = 3;
                a0->mUnk_468 = 0;
                a0->mUnk_93 = 5;
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x8e);
                func_02026504(a0);
            }
            break;
        case 1:
            v3 = func_02028120((struct Unk02027b28 *) a0);
            if (a0->mUnk_3b4.mUnk_04 > (s32) (((s64) v3 * 0x300c + 0x800) >> 12)) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x85);
            } else {
                v4 = func_02028120((struct Unk02027b28 *) a0);
                if (a0->mUnk_3b4.mUnk_04 > (s32) (((s64) v4 * 0x2008 + 0x800) >> 12)) {
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x86);
                } else {
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x87);
                }
            }
            v5 = func_02028120((struct Unk02027b28 *) a0);
            if (func_02036874((s32) a0, &a0->mUnk_3b4) < (s32) (((s64) v5 * 0x300c + 0x800) >> 12)) {
                a0->mUnk_93 = 0x10;
            } else {
                a0->mUnk_93 = 7;
            }
            a0->mUnk_468 = a0->mUnk_468 + 1;
            if (a0->mUnk_468 > 0x3c) {
                a0->mUnk_464 = 2;
                a0->mUnk_468 = 0;
                v6 = data_0214da84;
                v7 = v6->mUnk_00 * 0x10dcd + 1;
                v6->mUnk_00 = v7;
                if ((u16) ((u32) (v7 << 0x10) >> 0x1f) != 0) {
                    v8 = func_02028114(a0);
                    a0->mUnk_46c = (s32) (((s64) v8 * 0x120 + 0x800) >> 12);
                } else {
                    v9 = func_02028114(a0);
                    a0->mUnk_46c = -(s32) (((s64) v9 * 0x120 + 0x800) >> 12);
                }
                a0->mUnk_93 = 5;
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x8e);
                func_02025dc4((struct Unk02025bfc *) a0);
            }
            break;
        case 2:
            func_02024fe0(a0, a0->mUnk_46c);
            a0->mUnk_278 = a0->mUnk_26c;
            func_02039128((struct Unk02024f08 *) a0);
            func_02037130((struct Unk02037130 *) a0, 0x310);
            a0->mUnk_26c = a0->mUnk_278;
            a0->mUnk_468 = a0->mUnk_468 + 1;
            if (a0->mUnk_468 > 0xf) {
                a0->mUnk_464 = 0;
                a0->mUnk_468 = 0;
                a0->mUnk_93 = 5;
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x12);
                func_0202674c((struct Unk02025bfc *) a0);
            }
            break;
        case 3:
            a0->mUnk_468 = a0->mUnk_468 + 1;
            if (a0->mUnk_468 > 0x1e) {
                a0->mUnk_464 = 0;
                a0->mUnk_468 = 0;
                a0->mUnk_93 = 5;
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x12);
                func_0202674c((struct Unk02025bfc *) a0);
            }
            break;
        case 4:
            func_02037130((struct Unk02037130 *) a0, 0x314);
            break;
    }
    if (a0->mUnk_fc == 0x96) {
        a0->mUnk_464 = 4;
        a0->mUnk_468 = 0;
        a0->mUnk_93 = 5;
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x11);
        func_020266e8((struct Unk02025bfc *) a0);
    }
    v10 = a0->mUnk_fc;
    if (v10 <= 0xc8) {
        if (v10 <= 0x96) {
            return;
        }
        if (a0->mUnk_a0 != 0) {
            return;
        }
        if (a0->mUnk_a1 != 0) {
            return;
        }
    }
    v11 = a0->mUnk_f0;
    switch (v11) {
        case 0x4e:
            v12 = a0->mUnk_a5;
            switch (v12) {
                case 1:
                default:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x480);
                    return;
                case 2:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x481);
                    return;
                case 3:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x482);
                    return;
            }
            break;
        case 0x4d:
            func_02029248((struct Unk0202d3cc *) a0);
            if (func_0211e120() != 0) {
                v13 = a0->mUnk_b7;
                switch (v13) {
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
            func_0202fa18(a0);
            return;
        case 0x4f:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x489);
            return;
        default:
            func_0202fa18(a0);
            return;
    }
}

void func_ov004_02163850(struct Unk02025bfc *a0) {
    s32 v1;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (func_0203535c(a0) == 0) {
        v1 = 0;
    } else {
        func_0202fa18(a0);
        v1 = 1;
    }
    func_0201408c(a0, v1);
}
