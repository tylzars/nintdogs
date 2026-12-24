#include "ov003/code_02193124.h"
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
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "code_02089a4c.h"
#include "code_020ab418.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02037130.h"
#include "ov003/code_02195e78.h"
#include "ov003/code_0219803c.h"

// non-matching: size: 28 bytes larger (0x4cc vs 0x4b0); 132 words differ (first +0x8)
void func_ov003_021937f4(struct Unk02014188 *a0) {
    struct Unkov003_021937f4Z *v1;
    struct Unk02036224B *v2;
    s32 v3;
    s32 v4;
    struct Unkov003_0218ed04 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk0214da84 *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    struct Unk0214da84 *v20;
    s32 v21;
    u32 v22;
    struct Unk0214da84 *v23;
    s32 v24;
    struct Unkov003_021937f4Y b0;

    v1 = (struct Unkov003_021937f4Z *) func_020361ac((struct Unk02027f7c *) a0);
    v2 = func_02036224(a0);
    if (v2 && v1) {
        v3 = v1->mUnk_90;
        v4 = v3 == 0 || v3 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v4 == 0) {
            func_02039128((struct Unk02024f08 *) a0);
            func_02027630(v2, (struct Unk02027630X *) (&a0->mUnk_278));
            func_02037130((struct Unk02037130 *) a0, 0x300);
            v5 = &a0->mUnk_3b4;
            v5->mUnk_00 = a0->mUnk_278;
            VEC_Subtract((Vec3 *) v5, (Vec3 *) a0->mUnk_2e8, (Vec3 *) (&b0));
            v6 = b0.mUnk_08;
            v7 = b0.mUnk_00;
            v8 = (s32) (((s64) v7 * v7 + 0x800) >> 12) + (s32) (((s64) v6 * v6 + 0x800) >> 12);
            v9 = a0->mUnk_484;
            if (v8 > (s32) (((s64) v9 * v9 + 0x800) >> 12)) {
                v10 = FX_Sqrt(v8);
                v11 = func_01ff8958(v10 - v9, v10) >> 4;
                v12 = b0.mUnk_00;
                a0->mUnk_260 = a0->mUnk_260 + (s32) (((s64) v12 * v11 + 0x800) >> 12);
                v13 = b0.mUnk_08;
                a0->mUnk_268 = a0->mUnk_268 + (s32) (((s64) v13 * v11 + 0x800) >> 12);
            }
            func_0200c564(a0, &a0->mUnk_278);
        }
    }
    if (v2) {
        v14 = data_0214da84;
        v15 = v14->mUnk_00 * 0x10dcd + 1;
        v14->mUnk_00 = v15;
        if ((u16) ((u32) ((u16) v15 * 0x190) >> 0x10) == 0) {
            a0->mUnk_948 = 1;
            v2->mUnk_948 = 0;
        }
    }
    func_02014188(a0, 1);
    func_0208a418((struct Unk0208a3cc *) a0->mUnk_95c, 0x27);
    func_02028714(a0, 0, 1);
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v18 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v18 = 0;
    } else if (v1) {
        v16 = v1->mUnk_90;
        v17 = v16 == 0 || v16 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v17 != 0) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
            func_02035fd8(a0);
            v18 = 1;
        } else {
            v18 = 0;
        }
    } else {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
        func_02035fd8(a0);
        v18 = 1;
    }
    if (v18 != 0) {
        a0->mUnk_fa = 0;
        func_0202749c(a0, -1);
        return;
    }
    if (!v2) {
        func_0202fa5c(a0);
        func_02035fd8(a0);
        a0->mUnk_fa = 0;
        func_0202749c(a0, -1);
        return;
    }
    if (v1->mUnk_90 == 1) {
        func_0202fa5c(a0);
        func_02035fd8(a0);
        a0->mUnk_fa = 0;
        func_0202749c(a0, -1);
        return;
    }
    v19 = a0->mUnk_fa;
    switch (v19) {
        default:
            return;
        case 0x27:
            func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (func_020383b0((struct Unk0200cf88 *) a0) + 0x3d1));
            a0->mUnk_fa = 0;
            func_0202749c(a0, -1);
            return;
        case 0x28:
            func_0202fa5c(a0);
            a0->mUnk_fa = 0;
            func_0202749c(a0, -1);
            return;
        case 0:
            v20 = data_0214da84;
            v21 = v20->mUnk_00 * 0x10dcd + 1;
            v22 = (u32) ((u16) (0x69 - data_02139e1e[a0->mUnk_8d] * 0x14) * (u16) v21) >> 0x10 << 0x10;
            v20->mUnk_00 = v21;
            if (v22 >> 0x10 != 0) {
                return;
            }
            v23 = data_0214da84;
            v24 = v23->mUnk_00 * 0x10dcd + 1;
            v23->mUnk_00 = v24;
            if ((u16) ((u32) ((u16) v24 * 5) >> 0x10) == 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e0);
                return;
            }
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x3df);
            return;
    }
}

// non-matching: size: 24 bytes larger (0x318 vs 0x300); 37 words differ (first +0xb4)
void func_ov003_021934f4(struct Unk02014188 *a0) {
    struct Unkov003_021934f4Z *v1;
    struct Unk02036224B *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = (struct Unkov003_021934f4Z *) func_020361ac((struct Unk02027f7c *) a0);
    v2 = func_02036224(a0);
    if (v1) {
        v3 = v1->mUnk_90;
        v4 = v3 == 0 || v3 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v4 == 0) {
            func_02039128((struct Unk02024f08 *) a0);
            func_02027630(v2, (struct Unk02027630X *) (&a0->mUnk_278));
            a0->mUnk_3b4 = v1->mUnk_bc;
            func_02037130((struct Unk02037130 *) a0, 0x300);
        }
    }
    func_02014188(a0, 1);
    if (v2 && v2->mUnk_ea == 0x3de) {
        v5 = func_02028114(a0);
        func_0202507c((struct Unk02025bfc *) a0, 5, 0x11, (s32) (((s64) v5 * -0x276 + 0x800) >> 12));
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v8 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v8 = 0;
    } else if (v1) {
        v6 = v1->mUnk_90;
        v7 = v6 == 0 || v6 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v7 != 0) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
            func_02035fd8(a0);
            v8 = 1;
        } else {
            v8 = 0;
        }
    } else {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
        func_02035fd8(a0);
        v8 = 1;
    }
    if (v8 != 0) {
        a0->mUnk_fa = 0;
        func_0202749c(a0, -1);
        return;
    }
    if (!v2) {
        func_0202fa5c(a0);
        func_02035fd8(a0);
        a0->mUnk_fa = 0;
        func_0202749c(a0, -1);
        return;
    }
    if (v1->mUnk_90 == 1) {
        func_0202fa5c(a0);
        func_02035fd8(a0);
        a0->mUnk_fa = 0;
        func_0202749c(a0, -1);
        return;
    }
    v9 = a0->mUnk_fa;
    switch (v9) {
        default:
            return;
        case 0x27:
            func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (func_020383b0((struct Unk0200cf88 *) a0) + 0x3d1));
            a0->mUnk_fa = 0;
            func_0202749c(a0, -1);
            return;
        case 0x28:
            func_0202fa5c(a0);
            a0->mUnk_fa = 0;
            func_0202749c(a0, -1);
            return;
        case 0:
            if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
                return;
            }
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x3de);
            return;
    }
}

void func_ov003_021934e8(struct Unk02014188 *a0) {
    func_ov003_021934f4(a0);
}

void func_ov003_02193490(struct Unk02025bfc *a0) {
    func_0202507c(a0, 5, 0x14, a0->mUnk_240);
    if (a0->mUnk_fc < 0x64) {
        return;
    }
    if (func_020361ac((struct Unk02027f7c *) a0) != 0) {
        func_ov003_02198408((struct Unk02027f7c *) a0);
        return;
    }
    func_0202fa5c(a0);
}

void func_ov003_0219339c(struct Unkov003_0219339cX *a0) {
    s32 v1;
    struct Unkov003_0219339cW *v2;
    s32 v3;
    s32 v4;
    struct Unkov003_0219339cY *v5;

    if (a0->mUnk_a0 == 0) {
        func_02026348((struct Unk02025964 *) a0);
        v1 = 0x100;
    } else if (func_02035424((struct Unk02012dc8 *) a0, 0x13) != 0) {
        func_0202614c((struct Unk02025964 *) a0);
        v1 = 0x112;
    } else {
        func_020266e8((struct Unk02025bfc *) a0);
        v1 = 0x100;
    }
    v2 = (struct Unkov003_0219339cW *) func_020361ac((struct Unk02027f7c *) a0);
    if (v2) {
        v3 = v2->mUnk_90;
        v4 = v3 == 0 || v3 == 2 ? 1 : v2->mUnk_94 == 0x35 && func_020abb3c(v2) == 0;
        if (v4 == 0) {
            v5 = &a0->mUnk_26c;
            v5->mUnk_00 = v2->mUnk_bc;
            a0->mUnk_278 = v5->mUnk_00;
            a0->mUnk_3b4 = v5->mUnk_00;
            func_02037130((struct Unk02037130 *) a0, v1);
        }
    }
    func_ov003_02196034((struct Unk0200cf88 *) a0, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_02193260(struct Unkov003_02193260X *a0) {
    s32 v1;
    struct Unkov003_02193260W *v2;
    s32 v3;
    s32 v4;
    struct Unkov003_02193260Y *v5;

    if (a0->mUnk_a0 == 0) {
        func_02026048((struct Unk02025f3c *) a0);
    } else if (func_02035450((struct Unk02012dc8 *) a0, 0x15) != 0) {
        func_02025f3c((struct Unk02025f3c *) a0);
    }
    if (func_0203547c((struct Unk02012dc8 *) a0, 0x18) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0x50 + 0x800) >> 12);
        a0->mUnk_264 = -(a0->mUnk_25c << 4);
    }
    v2 = (struct Unkov003_02193260W *) func_020361ac((struct Unk02027f7c *) a0);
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
    func_ov003_02196034((struct Unk0200cf88 *) a0, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_02193124(struct Unkov003_02193124X *a0) {
    s32 v1;
    struct Unkov003_02193124W *v2;
    s32 v3;
    s32 v4;
    struct Unkov003_02193124Y *v5;

    if (a0->mUnk_a0 == 0) {
        func_02026048((struct Unk02025f3c *) a0);
    } else if (func_02035450((struct Unk02012dc8 *) a0, 8) != 0) {
        func_02025f3c((struct Unk02025f3c *) a0);
    }
    if (func_0203547c((struct Unk02012dc8 *) a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0x41 + 0x800) >> 12);
        a0->mUnk_264 = a0->mUnk_25c * -0x11;
    }
    v2 = (struct Unkov003_02193124W *) func_020361ac((struct Unk02027f7c *) a0);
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
    func_ov003_02196034((struct Unk0200cf88 *) a0, func_0203535c((struct Unk02025bfc *) a0));
}
