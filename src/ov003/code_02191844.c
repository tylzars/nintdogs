#include "ov003/code_02191844.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_020362a8.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "code_020ab418.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02037130.h"
#include "main/code_020dbb00.h"
#include "ov003/code_02195e78.h"
#include "ov003/code_0219803c.h"

// non-matching: size, frame: 28 bytes larger (0x2e8 vs 0x2cc); 38 words differ (first +0x8)
void func_ov003_0219219c(struct Unkov003_0219219c *a0) {
    s32 v1;
    struct Unkov003_0219219cZ *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u8 b0[12];
    u8 b12[16];

    v1 = 0;
    v2 = (struct Unkov003_0219219cZ *) func_020361ac((struct Unk02027f7c *) a0);
    v3 = 0;
    if (v2) {
        func_02039128((struct Unk02024f08 *) a0);
        a0->mUnk_3b4 = v2->mUnk_bc;
        a0->mUnk_278 = data_02159e94->mUnk_1c->mUnk_30;
        func_02037130((struct Unk02037130 *) a0, 0x392);
        VEC_Subtract((Vec3 *) (&a0->mUnk_3b4), (Vec3 *) a0->mUnk_2a0, (Vec3 *) b0);
        VEC_Subtract((Vec3 *) (&a0->mUnk_278), (Vec3 *) a0->mUnk_2a0, (Vec3 *) b12);
        v4 = a0->mUnk_3b4.mUnk_04;
        if (func_02009f28((struct Unk02009f28 *) b0, (struct Unk0206ab00 *) b12) == 0) {
            v1 = 1;
        }
        v3 = v4 < 0x800;
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, (struct Unk0203560cB *) v2) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v7 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v7 = 0;
    } else if (v2) {
        v5 = v2->mUnk_90;
        v6 = v5 == 0 || v5 == 2 ? 1 : v2->mUnk_94 == 0x35 && func_020abb3c(v2) == 0;
        if (v6 != 0) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
            func_02035fd8(a0);
            v7 = 1;
        } else if (func_02026c30((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v2) == 0) {
            v7 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v7 = 1;
        }
    } else {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
        func_02035fd8(a0);
        v7 = 1;
    }
    if (v7 != 0) {
        return;
    }
    v8 = a0->mUnk_88 == v2->mUnk_98 || a0->mUnk_fa == 0x23;
    if (func_ov003_02196034((struct Unk0200cf88 *) a0, v8) != 0) {
        return;
    }
    if (v2 && func_020362a8(a0, v2) == 0) {
        func_ov003_02198408((struct Unk02027f7c *) a0);
        return;
    }
    if (v1 != 0 || v3 != 0) {
        func_ov003_02198408((struct Unk02027f7c *) a0);
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    v9 = a0->mUnk_b6;
    if ((v9 & 1) != 0) {
        a0->mUnk_b6 = v9 & ~1;
        v10 = 1;
    } else {
        v10 = 0;
    }
    if (v10 != 0) {
        func_02027e54((struct Unk02014188 *) a0, 0, 0x19);
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x3f2);
}

// non-matching: size, frame: 32 bytes larger (0x4c8 vs 0x4a8); 151 words differ (first +0x4)
void func_ov003_02191cf4(struct Unkov003_02191cf4 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;
    s32 v3;
    struct Unkov003_02191cf4X *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    struct Unkov003_02191cf4W b0;
    struct Unkov003_02191cf4X b12;
    u8 b24[12];
    u8 b36[12];
    struct Unkov003_02191cf4V b48;
    struct Unkov003_02191cf4U b60;

    v1 = 0;
    v2 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    v3 = 0;
    if (v2) {
        b0.mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
        func_02039128((struct Unk02024f08 *) a0);
        v4 = &b12;
        v4->mUnk_00 = v2->mUnk_bc;
        if (v2->mUnk_90 != 3) {
            a0->mUnk_3b4 = v4->mUnk_00;
        } else {
            func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_3b4));
        }
        VEC_Subtract((Vec3 *) (&b12), (Vec3 *) a0->mUnk_2a0, (Vec3 *) b24);
        VEC_Subtract((Vec3 *) (&b0), (Vec3 *) a0->mUnk_2a0, (Vec3 *) b36);
        v5 = func_02009f28((struct Unk02009f28 *) b24, (struct Unk0206ab00 *) b36);
        if (v5 == 0) {
            v1 = 1;
        }
        v6 = v2->mUnk_90;
        if (v5 != 0) {
            v1 = 0;
        }
        if (v6 == 3) {
            a0->mUnk_278 = b0.mUnk_00;
        } else {
            if (a0->mUnk_156 != 1) {
                b48.mUnk_00 = v2->mUnk_b0;
                VEC_Subtract((Vec3 *) a0->mUnk_2dc, (Vec3 *) (&b12), (Vec3 *) (&b60));
                v7 = b60.mUnk_08;
                v8 = b60.mUnk_00;
                v9 = FX_Sqrt((s32) (((s64) v8 * v8 + 0x800) >> 12) + (s32) (((s64) v7 * v7 + 0x800) >> 12));
                v10 = func_01ff8958(b60.mUnk_00, v9);
                v11 = func_01ff8958(b60.mUnk_08, v9);
                v12 = b48.mUnk_00.mUnk_00;
                v13 = b48.mUnk_00.mUnk_08;
                v14 = FX_Sqrt((s32) (((s64) v12 * v10 + 0x800) >> 12) + (s32) (((s64) v13 * v11 + 0x800) >> 12));
                v15 = (s32) (((s64) v10 * v14 + 0x800) >> 12);
                v16 = (s32) (((s64) v11 * v14 + 0x800) >> 12);
                v17 = func_01ff8958(
                    v9, FX_Sqrt((s32) (((s64) v15 * v15 + 0x800) >> 12) + (s32) (((s64) v16 * v16 + 0x800) >> 12)));
                v18 = b48.mUnk_00.mUnk_04;
                v19 = (s32) (((s64) v17 * -0x3e + 0x800) >> 12);
                v20 = b12.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + (s32) (((s64) v19 * v17 + 0x800) >> 12) +
                      (s32) (((s64) v18 * v17 + 0x800) >> 12);
                if (v20 > a0->mUnk_2e0 << 1) {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x3f3);
                } else if (v20 < a0->mUnk_2c8) {
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x3f4);
                }
            }
            a0->mUnk_278 = b12.mUnk_00;
            func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
            v3 = b12.mUnk_00.mUnk_00.mUnk_00.mUnk_04 < 0x800;
        }
        func_02037130((struct Unk02037130 *) a0, 0x392);
    }
    if (func_02028714(a0, 1, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, v2) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v23 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v23 = 0;
    } else if (v2) {
        v21 = v2->mUnk_90;
        v22 = v21 == 0 || v21 == 2 ? 1 : v2->mUnk_94 == 0x35 && func_020abb3c(v2) == 0;
        if (v22 != 0) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
            func_02035fd8(a0);
            v23 = 1;
        } else if (func_02026c30((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v2) == 0) {
            v23 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v23 = 1;
        }
    } else {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
        func_02035fd8(a0);
        v23 = 1;
    }
    if (v23 != 0) {
        return;
    }
    v24 = a0->mUnk_88 == v2->mUnk_98 || a0->mUnk_fa == 0x23;
    if (func_ov003_02196034((struct Unk0200cf88 *) a0, v24) != 0) {
        return;
    }
    if (v2 && func_020362a8(a0, v2) == 0) {
        func_ov003_02198408((struct Unk02027f7c *) a0);
        return;
    }
    if (v1 == 0 && v3 == 0) {
        return;
    }
    func_ov003_02198408((struct Unk02027f7c *) a0);
}

void func_ov003_02191bcc(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unkov003_02191bccZ *v2;
    s32 v3;
    s32 v4;
    struct Unk021399dc *v5;

    if (func_02035450((struct Unk02012dc8 *) a0, 0x14) != 0) {
        func_02026c14(a0);
    }
    if (func_0203547c((struct Unk02012dc8 *) a0, 1) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0x9a + 0x800) >> 12);
        a0->mUnk_264 = a0->mUnk_25c * -0xb;
    }
    v2 = (struct Unkov003_02191bccZ *) func_020361ac((struct Unk02027f7c *) a0);
    if (v2) {
        v3 = v2->mUnk_90;
        v4 = v3 == 0 || v3 == 2 ? 1 : v2->mUnk_94 == 0x35 && func_020abb3c(v2) == 0;
        if (v4 == 0) {
            v5 = &a0->mUnk_26c;
            v5->mUnk_00 = v2->mUnk_bc;
            a0->mUnk_278 = v5->mUnk_00;
            a0->mUnk_3b4 = v5->mUnk_00;
            func_02037130((struct Unk02037130 *) a0, 0x100);
        }
    }
    func_ov003_02196034((struct Unk0200cf88 *) a0, func_0203535c(a0));
}

void func_ov003_02191b1c(struct Unkov003_02191b1cX *a0) {
    struct Unkov003_02191b1cW *v1;
    s32 v2;
    s32 v3;
    struct Unkov003_02191b1cY *v4;

    v1 = (struct Unkov003_02191b1cW *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1) {
        v2 = v1->mUnk_90;
        v3 = v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v3 == 0) {
            v4 = &a0->mUnk_26c;
            v4->mUnk_00 = v1->mUnk_bc;
            a0->mUnk_278 = v4->mUnk_00;
            a0->mUnk_3b4 = v4->mUnk_00;
            func_02037130((struct Unk02037130 *) a0, 0x100);
        }
    }
    func_ov003_02196034((struct Unk0200cf88 *) a0, func_0203535c((struct Unk02025bfc *) a0));
}

// non-matching: size: 36 bytes larger (0x24c vs 0x228); 58 words differ (first +0x10)
void func_ov003_021918f4(void *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s64 v9;
    s32 v10;
    s32 v11;
    s64 v12;

    func_020361ac(a0);
    v1 = 0;
    v2 = 0;
    v3 = func_020361ac(a0);
    if (v3 != 0) {
        *(struct Unkov003_021918f4Z *) ((u8 *) a0 + 0x26c) = *(struct Unkov003_021918f4Z *) ((u8 *) v3 + 0xbc);
        func_0203910c((s32) a0);
        func_02037130(a0, 0x392);
        v2 = func_02036874((s32) a0, (void *) ((s32) a0 + 0x26c));
        *(struct Unkov003_021918f4Z *) ((u8 *) a0 + 0x3b4) = *(struct Unkov003_021918f4Z *) ((u8 *) a0 + 0x26c);
        v1 = *(s32 *) ((u8 *) v3 + 0xf8);
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, v3) != 0) {
        return;
    }
    (*(s32 *) ((u8 *) a0 + 0x488))++;
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0x8003) {
        v6 = 0;
    } else if (*(s16 *) ((u8 *) a0 + 0xfa) == 0x23) {
        v6 = 0;
    } else if (v3 != 0) {
        v4 = *(s16 *) ((u8 *) v3 + 0x90);
        v5 = (v4 != 0 && v4 != 2) ? *(s16 *) ((u8 *) v3 + 0x94) == 0x35 && func_020abb3c(v3) == 0 : 1;
        if (v5 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v6 = 1;
        } else if (func_02026c30(a0, v3) == 0) {
            v6 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v6 = 1;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v6 = 1;
    }
    if (v6 != 0) {
        return;
    }
    v7 = v1 + 0x10000;
    v8 = func_02028114(a0);
    v9 = (s64) v7 * v8;
    if (v2 > ((u32) ((s32) v9 + 0x800) >> 0xc | (s32) ((v9 + 0x800) >> 32) << 0x14)) {
        func_ov003_02198408(a0);
        return;
    }
    v10 = v1 + 0x2000;
    v11 = func_02028114(a0);
    v12 = (s64) v10 * v11;
    if (v2 >= ((u32) ((s32) v12 + 0x800) >> 0xc | (s32) ((v12 + 0x800) >> 32) << 0x14)) {
        return;
    }
    func_0203e5e8(a0, 0x3f6);
}

void func_ov003_02191844(struct Unkov003_02191844X *a0) {
    struct Unkov003_02191844W *v1;
    s32 v2;
    s32 v3;
    struct Unkov003_02191844Y *v4;

    v1 = (struct Unkov003_02191844W *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1) {
        v2 = v1->mUnk_90;
        v3 = v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v3 == 0) {
            v4 = &a0->mUnk_26c;
            v4->mUnk_00 = v1->mUnk_bc;
            a0->mUnk_278 = v4->mUnk_00;
            a0->mUnk_3b4 = v4->mUnk_00;
            func_02037130((struct Unk02037130 *) a0, 0x100);
        }
    }
    func_ov003_02196034((struct Unk0200cf88 *) a0, func_0203535c((struct Unk02025bfc *) a0));
}
