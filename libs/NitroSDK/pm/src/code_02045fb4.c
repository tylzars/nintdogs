#include "code_02045fb4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_020135fc.h"
#include "code_02024d30.h"
#include "code_02025254.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202f2dc.h"
#include "code_020325d0.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "code_020681f8.h"
#include "main/code_02037130.h"

void func_02046bfc(void *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_0202507c(a0, 9, 0x11, (s32) (((s64) v1 * -0x276 + 0x800) >> 12));
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202fa5c(a0);
}

// non-matching: regs, order: 92 words differ (first +0x24)
void func_02046a04(struct Unk02025bfc *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk02027f7c *v1;
    s32 v2;
    struct Unk02046a04Z *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk02046a04Z b0;

    if (a0->mUnk_152 != 0x113) {
        if (func_02035424((struct Unk02012dc8 *) a0, a2) != 0) {
            func_020390b8((s32) a0, a1);
        }
        if (func_02035450((struct Unk02012dc8 *) a0, a3) == 0) {
            return;
        }
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x113);
        return;
    }
    v1 = func_02036258((struct Unk0200cf88 *) a0);
    v2 = 0;
    if (func_0203547c((struct Unk02012dc8 *) a0, 6) != 0) {
        func_02025538(a0);
    }
    if (v1 && func_02035450((struct Unk02012dc8 *) a0, 0x12) != 0 &&
        func_02035424((struct Unk02012dc8 *) a0, 0x1c) != 0 &&
        func_0203278c((struct Unk0200cf88 *) a0, func_020276f8((struct Unk0200cf88 *) v1)) != 0 && a0->mUnk_464 == 0) {
        a0->mUnk_464 = 1;
        func_02027658((struct Unk0200cf88 *) v1, (struct Unk02027658 *) (&b0));
        v3 = &b0;
        VEC_Subtract((Vec3 *) v3, (Vec3 *) (&a0->mUnk_2a0), (Vec3 *) v3);
        v4 = b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
        v5 = b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
        v6 = b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
        b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = (s32) ((((s64) v5 << 0xa) + 0x800) >> 12);
        b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = (s32) ((((s64) v4 << 0xa) + 0x800) >> 12);
        b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = (s32) ((((s64) v6 << 0xa) + 0x800) >> 12);
        v1->mUnk_260 = b0.mUnk_00;
        func_0202706c((struct Unk0200cf88 *) v1, 0x1e);
    }
    if (func_0203535c(a0) != 0) {
        v2 = 1;
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x2e3);
    }
    func_0201408c(a0, v2);
}

void func_020469ec(struct Unk02025bfc *a0) {
    func_02046a04(a0, 0x100, 0x12, 0x2d);
}

void func_020469d4(struct Unk02025bfc *a0) {
    func_02046a04(a0, 0xff00, 0x12, 0x2d);
}

void func_020469bc(struct Unk02025bfc *a0) {
    func_02046a04(a0, 0xc0, 0x16, 0x30);
}

void func_020469a0(struct Unk02025bfc *a0) {
    func_02046a04(a0, 0xff40, 0x16, 0x30);
}

void func_02046988(struct Unk02025bfc *a0) {
    func_02046a04(a0, 0xc0, 0x12, 0x2f);
}

void func_0204696c(struct Unk02025bfc *a0) {
    func_02046a04(a0, 0xff40, 0x12, 0x2f);
}

void func_02046954(struct Unk02025bfc *a0) {
    func_02046a04(a0, 0xc0, 0x16, 0x2d);
}

void func_0204693c(struct Unk02025bfc *a0) {
    func_02046a04(a0, 0xff00, 0x16, 0x3a);
}

void func_02046924(struct Unk02025bfc *a0) {
    func_02046a04(a0, 0x100, 0x16, 0x3a);
}

void func_02046908(struct Unk02025bfc *a0) {
    func_02046a04(a0, 0xff40, 0x16, 0x2d);
}

void func_020467fc(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    struct Unk02027f7c *v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;

    v1 = func_02036258(a0);
    if (v1) {
        func_02039128((struct Unk02024f08 *) a0);
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (&a0->mUnk_278));
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    if (a0->mUnk_fc <= 0x28) {
        return;
    }
    v2 = func_02036258(a0);
    if ((func_0204469c() & 0x20) == 0) {
        func_0202fa5c(a0);
        return;
    }
    if (!v2) {
        return;
    }
    v3 = data_0214da84;
    v4 = v3->mUnk_00 * 0x10dcd + 1;
    v3->mUnk_00 = v4;
    v5 = (u32) (v4 << 0x10) >> 0x1f;
    switch (v5) {
        default:
            return;
        case 0:
            func_0203e5e8(a0, 0x2cd);
            return;
        case 1:
            func_0203e5e8(a0, 0x2ce);
            return;
    }
}

// non-matching: size: 40 bytes larger (0x174 vs 0x14c); 20 words differ (first +0x50)
s32 func_020466b0(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;

    v1 = func_02036258(a0);
    if (v1 && a2 != 0) {
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (&a0->mUnk_3b4));
    }
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0xf, 0) != 0) {
        func_0203e5e8(a0, (s16) (a1 + 0x2f9));
        return 1;
    }
    if (func_020354a8(a0, 0) != 0) {
        return 1;
    }
    if (!v1) {
        func_0203e5e8(a0, (s16) (a1 + 0x2f9));
        return 1;
    }
    v2 = v1->mUnk_ea;
    v3 = v2 >= 0x2cd && v2 <= 0x2d7;
    if (v3 == 0) {
        func_0203e5e8(a0, (s16) (a1 + 0x2f9));
        return 1;
    }
    if (a0->mUnk_fa != 0x1f) {
        return 0;
    }
    func_0203e5e8(a0, (s16) (a1 + 0x2fb));
    a0->mUnk_fa = 0;
    return 1;
}

void func_02046664(void *a0) {
    if (func_020466b0(a0, 0, 0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x2e6);
}

void func_02046618(void *a0) {
    if (func_020466b0(a0, 1, 0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x2e7);
}

s32 func_020464a0(void *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u32) ((u16) v2 * 0x14) >> 0x10;
    v1->mUnk_00 = v2;
    switch (v3) {
        case 0:
            func_0203e5e8(a0, 0x2e8);
            return 1;
        case 1:
            func_0203e5e8(a0, 0x2e9);
            return 1;
        case 2:
            func_0203e5e8(a0, 0x2ee);
            return 1;
        case 3:
            func_0203e5e8(a0, 0x2ef);
            return 1;
        case 4:
            func_0203e5e8(a0, 0x2f0);
            return 1;
        case 5:
            func_0203e5e8(a0, 0x2f1);
            return 1;
        case 6:
            func_0203e5e8(a0, 0x2f2);
            return 1;
        case 7:
            func_0203e5e8(a0, 0x2f3);
            return 1;
        case 8:
            func_0203e5e8(a0, 0x2f4);
            return 1;
        default:
            return 0;
    }
}

void func_02046464(struct Unk0200cf88 *a0) {
    a0->mUnk_12e = 0x8000;
    if (func_020466b0(a0, 0, 1) != 0) {
        return;
    }
    func_020464a0(a0);
}

void func_02046428(struct Unk0200cf88 *a0) {
    a0->mUnk_12e = 0x8000;
    if (func_020466b0(a0, 1, 1) != 0) {
        return;
    }
    func_020464a0(a0);
}

void func_020463d8(void *a0) {
    if (func_020466b0(a0, 0, 0) != 0) {
        return;
    }
    if (func_0203547c(a0, 0x41) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x2ea);
}

void func_02046388(void *a0) {
    if (func_020466b0(a0, 1, 0) != 0) {
        return;
    }
    if (func_0203547c(a0, 0x10) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x2eb);
}

void func_020462bc(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;

    a0->mUnk_12e = 0x5000;
    if (func_020466b0(a0, 0, 1) != 0) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = (u32) ((u16) v2 * 0x64) >> 0x10;
    switch (v3) {
        default:
            return;
        case 0:
            func_0203e5e8(a0, 0x2ec);
            return;
        case 1:
            func_0203e5e8(a0, 0x2f5);
            return;
        case 2:
            func_0203e5e8(a0, 0x2f7);
            return;
    }
}

void func_020461f0(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;

    a0->mUnk_12e = 0xb000;
    if (func_020466b0(a0, 1, 1) != 0) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = (u32) ((u16) v2 * 0x64) >> 0x10;
    switch (v3) {
        default:
            return;
        case 0:
            func_0203e5e8(a0, 0x2ed);
            return;
        case 1:
            func_0203e5e8(a0, 0x2f6);
            return;
        case 2:
            func_0203e5e8(a0, 0x2f8);
            return;
    }
}

void func_020461a0(void *a0) {
    if (func_020466b0(a0, 0, 0) != 0) {
        return;
    }
    if (func_0203547c(a0, 0x5e) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x2e6);
}

void func_02046150(void *a0) {
    if (func_020466b0(a0, 1, 0) != 0) {
        return;
    }
    if (func_0203547c(a0, 0x2e) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x2e7);
}

void func_02045fb4(void *a0, s32 a1) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    struct Unk0214da84 *v5;
    s32 v6;
    struct Unk0214da84 *v7;
    s32 v8;

    if (func_020466b0(a0, a1, 0) != 0) {
        return;
    }
    if (func_0203547c(a0, 0x10) != 0) {
        v1 = data_0214da84;
        v2 = v1->mUnk_00 * 0x10dcd + 1;
        v1->mUnk_00 = v2;
        if ((u16) ((u32) (v2 << 0x10) >> 0x1f) != 0) {
            func_0203e5e8(a0, 0x2eb);
            return;
        }
    }
    if (func_0203547c(a0, 0x2e) != 0) {
        v3 = data_0214da84;
        v4 = v3->mUnk_00 * 0x10dcd + 1;
        v3->mUnk_00 = v4;
        if ((u16) ((u32) (v4 << 0x10) >> 0x1f) != 0) {
            func_0203e5e8(a0, 0x2e7);
            return;
        }
    }
    if (func_0203547c(a0, 0x41) != 0) {
        v5 = data_0214da84;
        v6 = v5->mUnk_00 * 0x10dcd + 1;
        v5->mUnk_00 = v6;
        if ((u16) ((u32) (v6 << 0x10) >> 0x1f) != 0) {
            func_0203e5e8(a0, 0x2ea);
            return;
        }
    }
    if (func_0203547c(a0, 0x5e) == 0) {
        return;
    }
    v7 = data_0214da84;
    v8 = v7->mUnk_00 * 0x10dcd + 1;
    v7->mUnk_00 = v8;
    if ((u16) ((u32) (v8 << 0x10) >> 0x1f) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x2e6);
}
