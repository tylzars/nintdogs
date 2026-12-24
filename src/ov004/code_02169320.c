#include "ov004/code_02169320.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_020135fc.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02044898.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02037130.h"
#include "ov004/code_02168664.h"
#include "ov004/code_02169ec8.h"

void func_ov004_02169e40(struct Unk02027aac *a0) {
    s32 v1;
    void *v2;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    v2 = func_0202f9b4((struct Unk0200cf88 *) a0);
    if (v2 != 0) {
        func_02027644(v2, &a0->mUnk_26c);
        a0->mUnk_3b4 = a0->mUnk_26c;
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    if (func_ov004_02169ec8(a0, v2) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x49d);
}

// non-matching: size: 4 bytes larger (0x194 vs 0x190); 11 words differ (first +0x14)
void func_ov004_02169cb0(struct Unk02027aac *a0) {
    u32 v1;
    s32 v2;
    void *v3;
    s32 *v4;
    s32 v5;
    u16 v6;
    s32 *v7;
    s32 v8;
    u16 v9;

    v1 = a0->mUnk_fc;
    if (v1 > 0x3c) {
        v2 = 1;
    }
    if (v1 <= 0x3c) {
        v2 = 0;
    }
    v3 = func_0202f9b4((struct Unk0200cf88 *) a0);
    if (v3 != 0) {
        func_02027644(v3, &a0->mUnk_26c);
        a0->mUnk_3b4 = a0->mUnk_26c;
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    if (func_ov004_02169ec8(a0, v3) != 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    if (a0->mUnk_488 >= 2) {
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

void func_ov004_02169c24(struct Unk02027aac *a0) {
    s32 v1;
    void *v2;

    v1 = func_02035450((struct Unk02012dc8 *) a0, 0x2d);
    v2 = func_0202f9b4((struct Unk0200cf88 *) a0);
    if (v2 != 0) {
        func_02027644(v2, &a0->mUnk_26c);
        a0->mUnk_3b4 = a0->mUnk_26c;
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    if (func_ov004_02169ec8(a0, v2) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x4a3);
}

void func_ov004_02169a9c(struct Unk02027aac *a0) {
    s32 v1;
    void *v2;
    s32 *v3;
    s32 v4;
    u16 v5;
    s32 *v6;
    s32 v7;
    u16 v8;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    v2 = func_0202f9b4((struct Unk0200cf88 *) a0);
    if (v2 != 0) {
        func_02027644(v2, &a0->mUnk_26c);
        a0->mUnk_3b4 = a0->mUnk_26c;
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    if (func_ov004_02169ec8(a0, v2) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    if (a0->mUnk_488 >= 2) {
        v3 = (s32 *) data_0214da84;
        v4 = *v3 * 0x10dcd + 1;
        *v3 = v4;
        v5 = (u32) ((u16) v4 * 3) >> 0x10;
        switch (v5) {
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
        v6 = (s32 *) data_0214da84;
        v7 = *v6 * 0x10dcd + 1;
        *v6 = v7;
        v8 = (u32) (v7 << 0x10) >> 0x1f;
        switch (v8) {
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

void func_ov004_02169a14(struct Unk02027aac *a0) {
    s32 v1;
    void *v2;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    v2 = func_0202f9b4((struct Unk0200cf88 *) a0);
    if (v2 != 0) {
        func_02027644(v2, &a0->mUnk_26c);
        a0->mUnk_3b4 = a0->mUnk_26c;
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    if (func_ov004_02169ec8(a0, v2) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x4a2);
}

// non-matching: size: 4 bytes larger (0x94 vs 0x90); 7 words differ (first +0x14)
void func_ov004_02169984(struct Unk02027aac *a0) {
    u32 v1;
    s32 v2;
    void *v3;

    v1 = a0->mUnk_fc;
    if (v1 > 0x3c) {
        v2 = 1;
    }
    if (v1 <= 0x3c) {
        v2 = 0;
    }
    v3 = func_0202f9b4((struct Unk0200cf88 *) a0);
    if (v3 != 0) {
        func_02027644(v3, &a0->mUnk_26c);
        a0->mUnk_3b4 = a0->mUnk_26c;
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    if (func_ov004_02169ec8(a0, v3) != 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x4a4);
}

// non-matching: size: 4 bytes larger (0xa8 vs 0xa4); 9 words differ (first +0x14)
void func_ov004_021698e0(struct Unkov004_021698e0Y *a0) {
    u32 v1;
    s32 v2;
    void *v3;
    struct Unkov004_021698e0Z *v4;

    v1 = a0->mUnk_fc;
    if (v1 > 0xc8) {
        v2 = 1;
    }
    if (v1 <= 0xc8) {
        v2 = 0;
    }
    v3 = func_0202f9b4((struct Unk0200cf88 *) a0);
    if (v3 != 0) {
        func_02027644(v3, (struct Unk02027644X *) a0->mUnk_3b4);
        VEC_Subtract((Vec3 *) a0->mUnk_3b4, (Vec3 *) a0->mUnk_2a0, (Vec3 *) (&a0->mUnk_26c));
        v4 = &a0->mUnk_26c;
        func_01ff832c((struct Unkov003_0218927cY *) 0x64000, (struct Unk0206ab00 *) v4,
                      (struct Unk020285d8B *) a0->mUnk_2a0, (struct Unk020285d8B *) v4);
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    if (func_ov004_02169ec8((struct Unk02027aac *) a0, v3) != 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x49f);
}

void func_ov004_02169804(s32 a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    struct Unk0200cf88 *v4;
    void *v5;

    v1 = 0;
    if (func_0203547c((struct Unk02012dc8 *) a0, 0x1c) != 0) {
        v2 = data_0214da84;
        v3 = v2->mUnk_00 * 0x10dcd + 1;
        v2->mUnk_00 = v3;
        if ((u16) ((u32) (v3 << 0x10) >> 0x1f) != 0) {
            v1 = 1;
        }
    }
    v4 = func_0202f9b4((struct Unk0200cf88 *) a0);
    if (v4) {
        func_02027644((struct Unk02027644Y *) v4, (struct Unk02027644X *) (a0 + 0x3b4));
        VEC_Subtract((Vec3 *) (a0 + 0x3b4), (Vec3 *) (a0 + 0x2a0), (Vec3 *) (a0 + 0x26c));
        v5 = (void *) (a0 + 0x26c);
        func_01ff832c((struct Unkov003_0218927cY *) 0x64000, v5, (struct Unk020285d8B *) (a0 + 0x2a0), v5);
        func_0203910c(a0);
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    if (func_ov004_02169ec8((struct Unk02027aac *) a0, v4) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x4a0);
}

void func_ov004_021696c8(s32 a0, struct Unk0200cf88 *a1) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;

    if (!a1) {
        return;
    }
    func_02027658(a1, (struct Unk02027658 *) (a0 + 0x26c));
    func_0203910c(a0);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u32) ((u16) v2 * 6) >> 0x10;
    v1->mUnk_00 = v2;
    switch (v3) {
        case 0:
            func_0203e5ac((struct Unk0202644c *) a0, 1, 0x3a);
            return;
        case 1:
            func_0203e5ac((struct Unk0202644c *) a0, 1, 0x3b);
            return;
        case 2:
            func_0203e5ac((struct Unk0202644c *) a0, 1, 0x3c);
            return;
        case 3:
            func_0203e5ac((struct Unk0202644c *) a0, 1, 0x3d);
            return;
        case 4:
            func_0203e5ac((struct Unk0202644c *) a0, 1, 0x3e);
            return;
        case 5:
            func_0203e5ac((struct Unk0202644c *) a0, 1, 0x3f);
            return;
        default:
            return;
    }
}

// non-matching: regs, order: 95 words differ (first +0x74)
void func_ov004_021694a0(struct Unk0200cf88 *a0) {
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

    v1 = func_0202f9b4(a0);
    func_ov004_021696c8((s32) a0, v1);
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
        func_0203e5e8(a0, 0x4a2);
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
        v9 = data_0214da84;
        v10 = v9->mUnk_00 * 0x10dcd + 1;
        v9->mUnk_00 = v10;
        v11 = (u32) (v10 << 0x10) >> 0x1f;
        switch (v11) {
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

void func_ov004_02169320(struct Unkov004_02168e64 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u32) (v2 << 0x10) >> 0x1d;
    v1->mUnk_00 = v2;
    switch (v3) {
        case 0:
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x111);
            func_0203e5ac((struct Unk0202644c *) a0, 3, func_02034e44(a0));
            func_02026468((struct Unk02025bfc *) a0);
            a0->mUnk_46c = 1;
            return;
        case 1:
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x180);
            func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
            func_02026468((struct Unk02025bfc *) a0);
            a0->mUnk_46c = 2;
            return;
        case 5:
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x165);
            func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
            func_02025e44((struct Unk0202644c *) a0);
            a0->mUnk_46c = 6;
            return;
        case 6:
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x168);
            func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
            func_02026468((struct Unk02025bfc *) a0);
            a0->mUnk_46c = 7;
            return;
        case 7:
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x169);
            func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
            func_02026468((struct Unk02025bfc *) a0);
            a0->mUnk_46c = 8;
            return;
        case 2:
        case 3:
        case 4:
        default:
            return;
    }
}
