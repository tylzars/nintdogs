#include "ov004/code_02168664.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_0200fd80.h"
#include "code_020135fc.h"
#include "code_02024d30.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "code_02044898.h"
#include "code_0204c904.h"
#include "code_02050fb8.h"
#include "main/code_02037130.h"
#include "main/code_0204dd00.h"
#include "ov004/code_02169320.h"
#include "ov004/code_02169ec8.h"

// non-matching: size: 4 bytes smaller (0x290 vs 0x294); 50 words differ (first +0x10)
s32 func_ov004_0216908c(struct Unk02024f08 *a0, void *a1) {
    s32 v1;
    s32 *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = a0->mUnk_46c;
    switch (v1) {
        case 1:
        case 2:
            func_02027644(a1, &a0->mUnk_3b4);
            v2 = (s32 *) data_0214da84;
            v3 = *v2 * 0x10dcd + 1;
            *v2 = v3;
            if ((u16) ((u32) ((u16) v3 * 0x50) >> 0x10) == 0) {
                func_ov004_02169320((struct Unkov004_02168e64 *) a0);
            }
            return 1;
        case 6:
            func_02039128(a0);
            func_02027644(a1, &a0->mUnk_278);
            a0->mUnk_3b4 = a0->mUnk_278;
            if (func_02035450((struct Unk02012dc8 *) a0, 3) != 0) {
                func_02037130((struct Unk02037130 *) a0, 0x300);
            }
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                func_ov004_02169320((struct Unkov004_02168e64 *) a0);
            }
            return 0;
        case 7:
        case 8:
            func_02039128(a0);
            func_02027644(a1, &a0->mUnk_278);
            a0->mUnk_3b4 = a0->mUnk_278;
            if (func_02035450((struct Unk02012dc8 *) a0, 3) != 0) {
                func_02037130((struct Unk02037130 *) a0, 0x300);
            }
            if (a0->mUnk_46c == 7) {
                v4 = func_02028114(a0);
                func_02024f08(a0, 1, (s32) (((s64) v4 * 0x1eb + 0x800) >> 12));
            } else {
                v5 = func_02028114(a0);
                func_02024f08(a0, 1, -(s32) (((s64) v5 * 0x1eb + 0x800) >> 12));
            }
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                func_ov004_02169320((struct Unkov004_02168e64 *) a0);
            }
            return 0;
    }
    func_02039128(a0);
    func_02027644(a1, &a0->mUnk_278);
    a0->mUnk_3b4 = a0->mUnk_278;
    if (func_02035424((struct Unk02012dc8 *) a0, 0xd) != 0) {
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
        func_ov004_02169320((struct Unkov004_02168e64 *) a0);
    }
    return 0;
}

// non-matching: regs, order: 95 words differ (first +0x74)
void func_ov004_02168e64(struct Unkov004_02168e64 *a0) {
    struct Unk0200cf88 *v1;
    struct Unk0214da84 *v2;
    s32 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    u16 v8;
    struct Unk0214da84 *v9;
    s32 v10;
    u16 v11;

    v1 = func_0202f9b4((struct Unk0200cf88 *) a0);
    func_ov004_0216908c((struct Unk02024f08 *) a0, v1);
    if (func_ov004_02169ec8((struct Unk02027aac *) a0, v1) != 0) {
        return;
    }
    v2 = data_0214da84;
    v3 = v2->mUnk_00 * 0x10dcd + 1;
    v2->mUnk_00 = v3;
    if ((u16) ((u32) ((u16) v3 * 0xc8) >> 0x10) != 0) {
        if ((a0->mUnk_b0 & ~2) != 0) {
            return;
        }
        if (func_020449c4(a0->mUnk_88) != 0) {
            return;
        }
        v4 = data_0214da84;
        v5 = v4->mUnk_00 * 0x10dcd + 1;
        v4->mUnk_00 = v5;
        if ((u16) ((u32) ((u16) v5 * 0xc8) >> 0x10) != 0) {
            return;
        }
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x4a2);
        return;
    }
    if (a0->mUnk_488 >= 2) {
        v6 = data_0214da84;
        v7 = v6->mUnk_00 * 0x10dcd + 1;
        v6->mUnk_00 = v7;
        v8 = (u32) ((u16) v7 * 3) >> 0x10;
        switch (v8) {
            default:
                return;
            case 0:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4cc);
                return;
            case 1:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4cd);
                return;
            case 2:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4ce);
                return;
        }
    } else {
        v9 = data_0214da84;
        v10 = v9->mUnk_00 * 0x10dcd + 1;
        v9->mUnk_00 = v10;
        v11 = (u32) (v10 << 0x10) >> 0x1f;
        switch (v11) {
            default:
                return;
            case 0:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4cd);
                return;
            case 1:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4ce);
                return;
        }
    }
}

// non-matching: regs, order: 82 words differ (first +0x168)
void func_ov004_02168b80(struct Unk0200cf88 *a0) {
    struct Unk0200cf88 *v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    struct Unk0214da84 *v5;
    s32 v6;
    struct Unk0214da84 *v7;
    s32 v8;
    struct Unk0214da84 *v9;
    s32 v10;
    struct Unk0214da84 *v11;
    s32 v12;
    u16 v13;
    struct Unk0214da84 *v14;
    s32 v15;
    u16 v16;

    v1 = func_0202f9b4(a0);
    func_0204cd9c((struct Unk02024f08 *) a0, v1);
    v2 = a0->mUnk_154;
    switch (v2) {
        case 0:
            v3 = data_0214da84;
            v4 = v3->mUnk_00 * 0x10dcd + 1;
            v3->mUnk_00 = v4;
            if ((u16) ((u32) ((u16) v4 * 0xa) >> 0x10) != 0) {
                v5 = data_0214da84;
                v6 = v5->mUnk_00 * 0x10dcd + 1;
                v5->mUnk_00 = v6;
                func_0203e5ac((struct Unk0202644c *) a0, 1, (s16) ((u16) ((u32) ((u16) v6 * 3) >> 0x10) + 0x2d));
            }
            break;
        case 0x2d:
        case 0x2e:
        case 0x2f:
            if (func_02035264((struct Unk02035264Y *) a0, 1) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
            }
            break;
    }
    if (func_ov004_02169ec8((struct Unk02027aac *) a0, v1) != 0) {
        return;
    }
    v7 = data_0214da84;
    v8 = v7->mUnk_00 * 0x10dcd + 1;
    v7->mUnk_00 = v8;
    if ((u16) ((u32) ((u16) v8 * 0xc8) >> 0x10) != 0) {
        v9 = data_0214da84;
        v10 = v9->mUnk_00 * 0x10dcd + 1;
        v9->mUnk_00 = v10;
        if ((u16) ((u32) ((u16) v10 * 0xc8) >> 0x10) != 0) {
            return;
        }
        func_0203e5e8(a0, 0x4a3);
        return;
    }
    if (a0->mUnk_488 >= 2) {
        v11 = data_0214da84;
        v12 = v11->mUnk_00 * 0x10dcd + 1;
        v11->mUnk_00 = v12;
        v13 = (u32) ((u16) v12 * 3) >> 0x10;
        switch (v13) {
            default:
                return;
            case 0:
                func_0203e5e8(a0, 0x4cc);
                return;
            case 1:
                func_0203e5e8(a0, 0x4cd);
                return;
            case 2:
                func_0203e5e8(a0, 0x4ce);
                return;
        }
    } else {
        v14 = data_0214da84;
        v15 = v14->mUnk_00 * 0x10dcd + 1;
        v14->mUnk_00 = v15;
        v16 = (u32) (v15 << 0x10) >> 0x1f;
        switch (v16) {
            default:
                return;
            case 0:
                func_0203e5e8(a0, 0x4cd);
                return;
            case 1:
                func_0203e5e8(a0, 0x4ce);
                return;
        }
    }
}

void func_ov004_02168aec(s32 a0) {
    struct Unk0200cf88 *v1;

    v1 = func_0202f9b4((struct Unk0200cf88 *) a0);
    if (v1) {
        func_02039128((struct Unk02024f08 *) a0);
        func_02027658(v1, (struct Unk02027658 *) (a0 + 0x278));
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (a0 + 0x3b4));
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    if (func_ov004_02169ec8((struct Unk02027aac *) a0, v1) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x4cf);
}

void func_ov004_02168924(struct Unkov004_02168924 *a0) {
    struct Unk0200cf88 *v1;
    struct Unk0214da84 *v2;
    s32 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    u16 v6;
    struct Unk0214da84 *v7;
    s32 v8;
    u16 v9;

    v1 = func_0202f9b4((struct Unk0200cf88 *) a0);
    if (v1) {
        func_02039128((struct Unk02024f08 *) a0);
        func_02027658(v1, (struct Unk02027658 *) a0->mUnk_278);
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) a0->mUnk_3b4);
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    if (func_ov004_02169ec8((struct Unk02027aac *) a0, v1) != 0) {
        return;
    }
    v2 = data_0214da84;
    v3 = v2->mUnk_00 * 0x10dcd + 1;
    v2->mUnk_00 = v3;
    if ((u16) ((u32) ((u16) v3 * 0xc8) >> 0x10) != 0) {
        return;
    }
    if (a0->mUnk_488 >= 2) {
        v4 = data_0214da84;
        v5 = v4->mUnk_00 * 0x10dcd + 1;
        v4->mUnk_00 = v5;
        v6 = (u32) ((u16) v5 * 3) >> 0x10;
        switch (v6) {
            default:
                return;
            case 0:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4cc);
                return;
            case 1:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4cd);
                return;
            case 2:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4ce);
                return;
        }
    } else {
        v7 = data_0214da84;
        v8 = v7->mUnk_00 * 0x10dcd + 1;
        v7->mUnk_00 = v8;
        v9 = (u32) (v8 << 0x10) >> 0x1f;
        switch (v9) {
            default:
                return;
            case 0:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4cd);
                return;
            case 1:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4ce);
                return;
        }
    }
}

// non-matching: size, frame: 8 bytes smaller (0x2b8 vs 0x2c0); 98 words differ (first +0x0)
void func_ov004_02168664(struct Unk02027aac *a0) {
    u32 v1;
    struct Unk02027aac *v2;
    s32 v3;
    s32 *v4;
    s32 v5;
    u16 v6;
    s32 *v7;
    s32 v8;
    u16 v9;

    v1 = a0->mUnk_fc;
    v2 = func_0202f9b4((struct Unk0200cf88 *) a0);
    if (v1 < 0x78) {
        func_0204dd00((struct Unk0200cf88 *) a0, v2, 0, 0, 0);
        return;
    }
    if (v1 < 0x87) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x8e);
        func_02026504((struct Unk0200e890 *) a0);
        return;
    }
    v3 = a0->mUnk_488;
    if (v3 <= 0) {
        a0->mUnk_b0 = a0->mUnk_b0 & ~2;
        func_02027f30(a0, 0, 0x2710);
        func_02027f30(a0, 6, 0);
        func_02027f30(a0, 2, 0);
        func_02027f30(a0, 5, 0);
        func_02027f30(a0, 1, 0x2710);
        func_02027aac(a0, func_020276f8((struct Unk0200cf88 *) v2), 0);
        func_02027f30(v2, 0, 0x2710);
        func_02027f30(v2, 6, 0);
        func_02027f30(v2, 2, 0);
        func_02027f30(v2, 5, 0);
        func_02027f30(v2, 1, 0x2710);
        func_02027aac(v2, a0->mUnk_88, 0);
        func_020446b0(0x10);
        func_0204462c(2);
        func_02035fcc((struct Unk0200cf88 *) a0, (s16) v2->mUnk_88);
        func_020511a8((struct Unk0200cf88 *) a0);
        return;
    }
    if (v3 >= 2) {
        v4 = (s32 *) data_0214da84;
        v5 = *v4 * 0x10dcd + 1;
        *v4 = v5;
        v6 = (u32) ((u16) v5 * 3) >> 0x10;
        switch (v6) {
            default:
                return;
            case 0:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4cc);
                return;
            case 1:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4cd);
                return;
            case 2:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4ce);
                return;
        }
    } else {
        v7 = (s32 *) data_0214da84;
        v8 = *v7 * 0x10dcd + 1;
        *v7 = v8;
        v9 = (u32) (v8 << 0x10) >> 0x1f;
        switch (v9) {
            default:
                return;
            case 0:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4cd);
                return;
            case 1:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x4ce);
                return;
        }
    }
}
