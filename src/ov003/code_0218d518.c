#include "ov003/code_0218d518.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_0201ca60.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202a610.h"
#include "code_0202f2dc.h"
#include "code_02033bf4.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_0204e4c4.h"
#include "code_020681f8.h"
#include "code_020ab418.h"
#include "code_020af390.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_02037130.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0219803c.h"

// non-matching: size: 24 bytes larger (0x28c vs 0x274); 30 words differ (first +0x24)
void func_ov003_0218ded0(struct Unk02027f7c *a0) {
    struct Unkov003_0218ded0Z *v1;
    s32 v2;
    s32 v3;
    struct Unk020dc250 *v4;
    struct Unkov003_0218ded0Y *v5;
    struct Unkov003_0218ded0X *v6;
    struct Unk021399dc *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unkov003_0218ded0W b0;
    struct Unkov003_0218ded0Y b12;
    struct Unkov003_0218ded0X b24;

    v1 = (struct Unkov003_0218ded0Z *) func_020361ac(a0);
    if (v1) {
        a0->mUnk_3b4 = v1->mUnk_bc;
    }
    v2 = NNS_G3dGlb.mUnk_58;
    v3 = NNS_G3dGlb.mUnk_64;
    v4 = data_0214da80;
    b0.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b0.mUnk_04 = v2;
    b0.mUnk_08 = v3;
    func_020dc53c(v4, &b12, &a0->mUnk_2dc);
    v5 = &b12;
    VEC_Subtract((Vec3 *) v5, (Vec3 *) (&a0->mUnk_2dc), (Vec3 *) v5);
    v6 = &b24;
    v7 = &a0->mUnk_3b4;
    v6->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    func_01ff832c((struct Unkov003_0218927cY *) 0x3000, (struct Unk0206ab00 *) (&b12), (struct Unk020285d8B *) v6,
                  (struct Unk020285d8B *) v7);
    a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 + (b12.mUnk_04 * 3 - 0x5000);
    if (func_02009ea8((struct Unk02009ea8 *) (&b12), (struct Unk0206ab00 *) (&b0)) != 0) {
        a0->mUnk_12e = 0xf400;
    } else {
        a0->mUnk_12e = 0xc00;
    }
    v8 = func_02028120((struct Unk02027b28 *) a0);
    v9 = func_02028120((struct Unk02027b28 *) a0);
    v10 = (s32) (((s64) v9 * v8 + 0x800) >> 12);
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378, (s32) (((s64) v10 * 0x1004 + 0x800) >> 12)) ==
        0) {
        a0->mUnk_464 = a0->mUnk_464 + 1;
    } else {
        a0->mUnk_464 = 0;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v13 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v13 = 0;
    } else if (v1) {
        v11 = v1->mUnk_90;
        v12 = (v11 != 0 && v11 != 2) ? v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0 : 1;
        if (v12 != 0) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
            func_02035fd8(a0);
            v13 = 1;
        } else {
            v13 = 0;
        }
    } else {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
        func_02035fd8(a0);
        v13 = 1;
    }
    if (v13 != 0) {
        return;
    }
    if (a0->mUnk_464 > 0x14) {
        func_0202a610(a0, v1);
        return;
    }
    if (a0->mUnk_fc <= 0x12c) {
        return;
    }
    func_0202a610(a0, v1);
}

void func_ov003_0218dec4(struct Unk02027f7c *a0) {
    func_ov003_0218ded0(a0);
}

void func_ov003_0218deb8(struct Unk02027f7c *a0) {
    func_ov003_0218ded0(a0);
}

// non-matching: regs: 4 words differ (first +0x48)
void func_ov003_0218ddb0(struct Unkov003_0218ddb0X *a0) {
    struct Unkov003_0218ddb0W *v1;
    struct Unkov003_0218ddb0Y *v2;
    s32 v3;
    s32 v4;
    s32 *v5;
    s32 v6;
    u16 v7;

    v1 = (struct Unkov003_0218ddb0W *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1) {
        v2 = &a0->mUnk_26c;
        v2->mUnk_00 = v1->mUnk_bc;
        a0->mUnk_278 = v2->mUnk_00;
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    v3 = (0x1000 - func_02028114(a0) >> 8) + 0x19;
    v4 = a0->mUnk_fc;
    if (v4 <= v3) {
        return;
    }
    v5 = (s32 *) data_0214da84;
    v6 = *v5 * 0x10dcd + 1;
    v7 = (u32) (v6 << 0x10) >> 0x1e;
    *v5 = v6;
    switch (v7) {
        case 0:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x5f);
            return;
        case 1:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x5e);
            return;
        case 2:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x424);
            return;
        case 3:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x425);
            return;
        default:
            return;
    }
}

// non-matching: regs: 4 words differ (first +0x48)
void func_ov003_0218dd40(struct Unkov003_0218dd40X *a0) {
    struct Unkov003_0218dd40W *v1;
    struct Unkov003_0218dd40Y *v2;
    s32 v3;
    s32 v4;

    v1 = (struct Unkov003_0218dd40W *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1) {
        v2 = &a0->mUnk_26c;
        v2->mUnk_00 = v1->mUnk_bc;
        a0->mUnk_278 = v2->mUnk_00;
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    v3 = (0x1000 - func_02028114(a0) >> 8) + 0x19;
    v4 = a0->mUnk_fc;
    if (v4 <= v3) {
        return;
    }
    func_0202fa5c(a0);
}

void func_ov003_0218dcb8(void *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;

    if (func_0203535c(a0) == 0) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = (u32) (v2 << 0x10) >> 0x1f;
    switch (v3) {
        default:
            return;
        case 0:
            func_0203e5e8(a0, 0x83);
            return;
        case 1:
            func_0203e5e8(a0, 0x85);
            return;
    }
}

void func_ov003_0218dc30(void *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;

    if (func_0203535c(a0) == 0) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = (u32) (v2 << 0x10) >> 0x1f;
    switch (v3) {
        default:
            return;
        case 0:
            func_0203e5e8(a0, 0x84);
            return;
        case 1:
            func_0203e5e8(a0, 0x86);
            return;
    }
}

void func_ov003_0218dbb0(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    if (a0->mUnk_fc <= 0x3c) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x1e) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0x423);
}

void func_ov003_0218db30(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    if (a0->mUnk_fc <= 0x3c) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x1e) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0x423);
}

// non-matching: size: 24 bytes larger (0x1ec vs 0x1d4); 50 words differ (first +0x18)
void func_ov003_0218d95c(void *a0) {
    struct Unk021249c8 *v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u8 b0[12];

    v1 = func_020361ac(a0);
    if (v1 != 0) {
        v2 = (void *) ((s32) a0 + 0x26c);
        *(struct Unkov003_0218d95cZ *) ((u8 *) v2) =
            *(struct Unkov003_0218d95cZ *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x1c) + 0x30);
        v3 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x60);
        v4 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x6c);
        *(s32 *) ((u8 *) b0) = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x54);
        *(s32 *) ((u8 *) b0 + 4) = v3;
        *(s32 *) ((u8 *) b0 + 8) = v4;
        func_01ff832c((struct Unkov003_0218927cY *) (-0x1e000), (struct Unk0206ab00 *) ((s32) b0), v2, v2);
        func_0203910c((s32) a0);
        func_02037130(a0, 0x312);
    }
    func_02035780(a0);
    (*(s32 *) ((u8 *) a0 + 0x488))++;
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0x8003) {
        v7 = 0;
    } else if (*(s16 *) ((u8 *) a0 + 0xfa) == 0x23) {
        v7 = 0;
    } else if (v1 != 0) {
        v5 = *(s16 *) ((u8 *) v1 + 0x90);
        v6 = (v5 != 0 && v5 != 2) ? *(s16 *) ((u8 *) v1 + 0x94) == 0x35 && func_020abb3c(v1) == 0 : 1;
        if (v6 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v7 = 1;
        } else {
            v7 = 0;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v7 = 1;
    }
    if (v7 != 0) {
        return;
    }
    v8 = *(s16 *) ((u8 *) v1 + 0x98);
    if (*(s8 *) ((u8 *) a0 + 0x88) == v8) {
        if (*(s8 *) ((u8 *) a0 + 0xa0) != 0) {
            return;
        }
        func_0203e5e8(a0, 0x429);
        return;
    }
    if (func_01ffdb08(v8) == 0) {
        func_ov003_02198408(a0);
        return;
    }
    func_02035fcc(a0, (s16) v8);
    func_0204e860(a0);
}

void func_ov003_0218d81c(struct Unkov003_0218d81c *a0) {
    struct Unkov003_0218d81cZ *v1;
    s32 v2;
    s32 v3;

    v1 = (struct Unkov003_0218d81cZ *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1) {
        func_02039128((struct Unk02024f08 *) a0);
        a0->mUnk_278 = data_02159e94->mUnk_1c->mUnk_30;
        func_020dc53c(data_0214da80, a0->mUnk_3b4, a0->mUnk_2e8);
        a0->mUnk_3b8 = a0->mUnk_3b8 + 0x4000;
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    a0->mUnk_260 = 0;
    a0->mUnk_264 = 0;
    a0->mUnk_268 = 0;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        return;
    }
    if (a0->mUnk_fa == 0x23) {
        return;
    }
    if (v1) {
        v2 = v1->mUnk_90;
        v3 = v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v3 == 0) {
            return;
        }
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
    func_02035fd8(a0);
}

// non-matching: size, frame: 24 bytes larger (0x2ec vs 0x2d4); 51 words differ (first +0x20)
void func_ov003_0218d548(struct Unk0202a688 *a0, s32 a1, s32 a2) {
    struct Unk020af650 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov003_0218d548Y b0;

    v1 = (struct Unk020af650 *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1) {
        a0->mUnk_278 = data_02159e94->mUnk_1c->mUnk_30;
        v2 = NNS_G3dGlb.mUnk_54;
        v3 = NNS_G3dGlb.mUnk_60;
        b0.mUnk_08 = NNS_G3dGlb.mUnk_6c;
        b0.mUnk_00 = v2;
        b0.mUnk_04 = v3;
        func_01ff832c(
            (struct Unkov003_0218927cY *) (-0xe - (s16) func_020dc3c8(data_0214da80, a0->mUnk_88) * (s16) 6 << 0xc),
            (struct Unk0206ab00 *) (&b0), (struct Unk020285d8B *) (&a0->mUnk_278),
            (struct Unk020285d8B *) (&a0->mUnk_26c));
        func_02037130((struct Unk02037130 *) a0, 0x392);
        if (a2 != -1 && a0->mUnk_a0 == 0) {
            func_0203e5ac((struct Unk0202644c *) a0, 0, a2);
            func_02026b9c((struct Unk02025bfc *) a0);
            a0->mUnk_98 = 1;
            a0->mUnk_464 = a0->mUnk_464 + 1;
            if (a0->mUnk_464 > 0x12c) {
                a0->mUnk_464 = 0;
            }
            if (a0->mUnk_464 > 0xc8) {
                a0->mUnk_3b4 = a0->mUnk_278;
            } else {
                func_020af650(v1, &a0->mUnk_3b4);
            }
        } else {
            func_020af650(v1, &a0->mUnk_3b4);
        }
    }
    if (a2 == -1 && a0->mUnk_fa == 0x20) {
        a0->mUnk_fa = 0;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v6 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v6 = 0;
    } else if (v1) {
        v4 = v1->mUnk_90;
        v5 = v4 == 0 || v4 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v5 != 0) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
            func_02035fd8(a0);
            v6 = 1;
        } else {
            v6 = 0;
        }
    } else {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
        func_02035fd8(a0);
        v6 = 1;
    }
    if (v6 != 0) {
        func_02033dd4((struct Unk02025bfc *) a0);
        return;
    }
    if (a2 == -1 || a0->mUnk_fa != 0x20) {
        if (a1 != 0 || a0->mUnk_fa != 0x21) {
            if (a2 != -1 && a1 == 0) {
                return;
            }
            if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
                return;
            }
            func_0202a7c4(a0);
            return;
        }
        func_0202a688(a0);
        a0->mUnk_fa = 0;
        func_02033dd4((struct Unk02025bfc *) a0);
        return;
    }
    func_0202a838(a0);
    a0->mUnk_fa = 0;
}

void func_ov003_0218d530(struct Unk0202a688 *a0) {
    func_ov003_0218d548(a0, 0, 0x171);
}

void func_ov003_0218d518(struct Unk0202a688 *a0) {
    func_ov003_0218d548(a0, 0, 0x172);
}
