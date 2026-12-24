#include "ov004/code_021643d4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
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

// non-matching: size: 4 bytes smaller (0x120 vs 0x124); 11 words differ (first +0x74)
void func_ov004_02164ee0(struct Unk02025bfc *a0) {
    s32 v1;
    s32 v2;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (a0->mUnk_112 != 0) {
        v1 = 0;
    } else {
        v2 = a0->mUnk_f0;
        if (v2 != 0 && v2 == 0x6f) {
            v1 = 0;
        } else if (func_02022dc0((struct Unk0200cf88 *) a0) != 0) {
            v1 = func_0202d930(a0, 0, 0, func_0203b920((struct Unk02027f7c *) a0), a0->mUnk_a5, 1);
        } else {
            func_02029248((struct Unk0202d3cc *) a0);
            v1 = 0;
        }
    }
    if (v1 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x4c6);
}

// non-matching: size: 4 bytes smaller (0x198 vs 0x19c); 18 words differ (first +0xac)
void func_ov004_02164d44(struct Unkov004_02164c84 *a0) {
    s32 v1;
    s32 v2;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    a0->mUnk_26c.mUnk_00 = 0x64000;
    a0->mUnk_26c.mUnk_04 = 0;
    a0->mUnk_26c.mUnk_08 = 0;
    func_0203910c((s32) a0);
    a0->mUnk_3b4 = a0->mUnk_26c;
    func_02037130((struct Unk02037130 *) a0, 0x300);
    if (func_02022e04((struct Unk0200cf88 *) a0, 0x47) == 0 && func_02022e04((struct Unk0200cf88 *) a0, 0x48) == 0) {
        if (a0->mUnk_112 != 0) {
            v1 = 0;
        } else {
            v2 = a0->mUnk_f0;
            if (v2 != 0 && v2 == 0x6f) {
                v1 = 0;
            } else if (func_02022dc0((struct Unk0200cf88 *) a0) != 0) {
                v1 = func_0202d930(a0, 0, 0, func_0203b920((struct Unk02027f7c *) a0), a0->mUnk_a5, 1);
            } else {
                func_02029248((struct Unk0202d3cc *) a0);
                v1 = 0;
            }
        }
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
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x4ca);
}

void func_ov004_02164d14(struct Unkov004_02164c84 *a0) {
    if (a0->mUnk_fc == 0x13) {
        func_0208a56c((struct Unk0208a56cZ *) func_02027530((struct Unk0200cf88 *) a0), 0);
    }
    func_ov004_02164d44(a0);
}

void func_ov004_02164ccc(struct Unkov004_02164c84 *a0) {
    s32 v1;

    v1 = a0->mUnk_fc;
    if (v1 == 0x14) {
        func_0208a56c((struct Unk0208a56cZ *) func_02027530((struct Unk0200cf88 *) a0), 1);
    } else if (v1 == 0x20) {
        func_0208a56c((struct Unk0208a56cZ *) func_02027530((struct Unk0200cf88 *) a0), 0);
    }
    func_ov004_02164d44(a0);
}

void func_ov004_02164c84(struct Unkov004_02164c84 *a0) {
    s32 v1;

    v1 = a0->mUnk_fc;
    if (v1 == 0x14) {
        func_0208a56c((struct Unk0208a56cZ *) func_02027530((struct Unk0200cf88 *) a0), 1);
    } else if (v1 == 0x23) {
        func_0208a56c((struct Unk0208a56cZ *) func_02027530((struct Unk0200cf88 *) a0), 0);
    }
    func_ov004_02164d44(a0);
}

// non-matching: size: 4 bytes smaller (0x1d0 vs 0x1d4); 18 words differ (first +0xac)
void func_ov004_02164ab0(struct Unk020325f8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    a0->mUnk_26c.mUnk_00 = 0x64000;
    a0->mUnk_26c.mUnk_04 = 0;
    a0->mUnk_26c.mUnk_08 = 0;
    func_0203910c((s32) a0);
    a0->mUnk_3b4 = a0->mUnk_26c;
    func_02037130((struct Unk02037130 *) a0, 0x100);
    if (func_02022e04((struct Unk0200cf88 *) a0, 0x47) == 0 && func_02022e04((struct Unk0200cf88 *) a0, 0x48) == 0) {
        if (a0->mUnk_112 != 0) {
            v1 = 0;
        } else {
            v2 = a0->mUnk_f0;
            if (v2 != 0 && v2 == 0x6f) {
                v1 = 0;
            } else if (func_02022dc0((struct Unk0200cf88 *) a0) != 0) {
                v1 = func_0202d930(a0, 0, 0, func_0203b920((struct Unk02027f7c *) a0), a0->mUnk_a5, 1);
            } else {
                func_02029248((struct Unk0202d3cc *) a0);
                v1 = 0;
            }
        }
        if (v1 != 0) {
            return;
        }
    }
    if (func_020325f8(a0) == 0) {
        return;
    }
    v3 = a0->mUnk_f0;
    switch (v3) {
        default:
            return;
        case 0x53:
            func_020427d4(a0->mUnk_88);
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x47b);
            return;
        case 0x54:
            func_ov004_0215a1a8();
            func_02029248((struct Unk0202d3cc *) a0);
            a0->mUnk_b0 = a0->mUnk_b0 & ~0x10;
            return;
    }
}

// non-matching: size, frame: 28 bytes larger (0x27c vs 0x260); 54 words differ (first +0x78)
void func_ov004_02164850(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s64 v5;
    s16 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    u8 b20[36];

    *(s32 *) ((u8 *) a0 + 0x484) = 0;
    *(s32 *) ((u8 *) a0 + 0x2a0) -= *(s32 *) ((u8 *) a0 + 0x484);
    *(s32 *) ((u8 *) a0 + 0x3f0) -= *(s32 *) ((u8 *) a0 + 0x484);
    *(s32 *) ((u8 *) a0 + 0x3fc) -= *(s32 *) ((u8 *) a0 + 0x484);
    (*(s32 *) ((u8 *) a0 + 0x488))++;
    if (func_0211e104() != 0) {
        func_0211cac0(*(s32 *) ((u8 *) a0 + 0x484));
    }
    func_ov004_02168094(a0);
    if (*(u16 *) ((u8 *) a0 + 0xfc) == 0x1e) {
        v1 = (s32) b20;
        *(struct Unkov004_02164850Z *) ((u8 *) v1) = *(struct Unkov004_02164850Z *) ((u8 *) data_ov004_0216e308);
        *(s32 *) ((u8 *) v1) = *(s32 *) ((u8 *) data_ov004_0216e308);
        v2 = func_02028120(a0);
        v3 = a1 * 0xc + (s32) b20;
        v4 = v2 >> 0x1f;
        v5 = (u64) v2 * 0x133;
        v6 = (u32) ((s32) v5 + 0x800) >> 0xc |
             (s32) ((((s64) (v4 * 0x133 + (v2 * 0 + (s32) (v5 >> 32))) << 32 | (u32) (s32) v5) + 0x800) >> 32) << 0x14;
        *(s32 *) ((u8 *) a0 + 0x464) = func_02009434(a0, 0x2e, 2, 1, 4, 0, v3, 0, 0);
        *(s32 *) ((u8 *) a0 + 0x468) = func_02009434(a0, 0x2f, 2, 1, 4, 0, v3, 0, 0);
        v7 = 0;
        do {
            v8 = *(s32 *) ((u8 *) a0 + (*(s32 *) ((u8 *) a0 + (v7 << 2) + 0x464) << 2) + 0x8fc);
            v7++;
            *(s32 *) ((u8 *) v8 + 0x50) = v6;
        } while (v7 < 2);
    }
    if (*(u16 *) ((u8 *) a0 + 0xfc) == 0x3c && func_0211e120() != 0 && *(s16 *) ((u8 *) a0 + 0xf0) == 0x4e) {
        func_02029248(a0);
        v9 = *(s8 *) ((u8 *) a0 + 0xb7);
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
        *(u8 *) ((u8 *) a0 + 0xb7) = 0;
    }
    if (*(u16 *) ((u8 *) a0 + 0xfc) == *(s32 *) ((u8 *) a0 + 0x46c) - 0x32) {
        func_0200925c(a0, 0x2e, 4);
        func_0200925c(a0, 0x2f, 4);
    }
    if (*(u16 *) ((u8 *) a0 + 0xfc) != *(s32 *) ((u8 *) a0 + 0x46c)) {
        return;
    }
    func_0203e5e8(a0, (s16) (a1 + 0x486));
}

void func_ov004_02164734(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    func_0202507c((struct Unk02025bfc *) a0, 0xe, 0x28, (s32) (((s64) v1 * 0x9d + 0x800) >> 12));
    v2 = func_02028114(a0);
    func_02024d30((struct Unk02024d30Z *) a0, 0x11, 0x23, (s32) (((s64) v2 * -0x44 + 0x800) >> 12));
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
    func_0202507c((struct Unk02025bfc *) a0, 0xe, 0x28, (s32) (((s64) v1 * 0x9d + 0x800) >> 12));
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

void func_ov004_02164580(struct Unk02025bfc *a0) {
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
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x485);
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
    func_0202507c((struct Unk02025bfc *) a0, 1, 0x17, (s32) (((s64) v1 * 0xba + 0x800) >> 12));
    v2 = func_02028114(a0);
    func_02024d30((struct Unk02024d30Z *) a0, 3, 0x18, (s32) (((s64) v2 * 0x3a + 0x800) >> 12));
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
