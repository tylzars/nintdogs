#include "main/code_0210d5dc.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02044898.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_02089a4c.h"
#include "code_0208b340.h"
#include "code_0208b948.h"
#include "code_020a54c0.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020ab418.h"
#include "code_020b182c.h"
#include "main/code_0208bad4.h"
#include "main/code_020c9720.h"
#include "main/code_020dbb00.h"
#include "main/code_0210c014.h"
#include "main/code_0210c990.h"
#include "main/code_0210de64.h"
#include "main/code_0210e4ac.h"
#include "main/code_02112af0.h"

void func_0210de0c(struct Unk0210de0c *a0) {
    s32 v1;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 2:
            func_0210e8dc(a0);
            return;
        case 3:
            func_0210e4ac((struct Unk0210e4acW *) a0);
            return;
        case 1:
            func_0210de64(a0);
            return;
        case 0:
        default:
            return;
    }
}

void func_0210ddd0(struct Unk0210ddd0 *a0) {
    a0->mUnk_a8 = a0->mUnk_a8 + 0xc000;
    func_02112bb8(&a0->mUnk_a8, &a0->mUnk_b0, 0, 0, 0);
}

void func_0210dd34(struct Unk020a7924 *a0, s32 *a1) {
    struct Unk020ad6fcB *v1;
    s32 *v2;
    s32 v3;

    func_020a7924(a0, 0x31);
    a0->mUnk_1f4 = (s32(*)()) func_0210db4c;
    a0->mUnk_1f8 = (s32(*)()) func_0210c938;
    a0->mUnk_1f0 = (s32(*)()) func_0210dd28;
    a0->mUnk_200 = (s32(*)()) func_0210c8ec;
    a0->mUnk_214 = func_020038a8(a1, (struct Unk02140fe8 *) 0x1c);
    v1 = a0->mUnk_214;
    if (!v1) {
        return;
    }
    v2 = (s32 *) data_0215a070;
    v3 = v2 ? *v2 : 0;
    v1->mUnk_18 = v3;
    v1->mUnk_10 = 0;
}

void func_0210dd28(struct Unk021249c8 *a0) {
    func_020a7460(a0);
}

void func_0210dbb4(struct Unk020a7470 *a0) {
    struct Unk021555f8B *v1;
    s32 v2;
    struct Unk0210dbb4 *v3;
    u16 v4;
    struct Unk0210dbb4Z *v5;
    struct Unk0210dbb4Y *v6;
    struct Unk0210dbb4X b0;
    struct Unk0210dbb4Y b12;
    struct Unk0210dbb4W b24;
    struct Unk0210dbb4Z b36;

    v1 = data_021555f8;
    v2 = v1->mUnk_00[0] * 0x10dcd + 1;
    v3 = a0->mUnk_214;
    v1->mUnk_00[0] = v2;
    v4 = (u32) ((u16) v2 * 3) >> 0x10;
    a0->mUnk_20 = a0->mUnk_20 | 8;
    a0->mUnk_84 = v4;
    a0->mUnk_86 = v4;
    v3->mUnk_00 = v4;
    v3->mUnk_04 = 0;
    v3->mUnk_08 = 0;
    a0->mUnk_24 = 0x4ce;
    a0->mUnk_28 = 0x4ce;
    a0->mUnk_2c = 0x4ce;
    v3->mUnk_14 = 0;
    func_02044980(a0->mUnk_9c);
    v5 = &b36;
    v5->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    VEC_Subtract((Vec3 *) a0->mUnk_bc, (Vec3 *) v5, (Vec3 *) (&b12));
    v6 = &b12;
    b12.mUnk_04 = 0;
    func_02006a20(v6, v6);
    b0.mUnk_00 = 0;
    b0.mUnk_08 = 0;
    b0.mUnk_04 = -0x1000;
    VEC_CrossProduct((Vec3 *) (&b12), (Vec3 *) (&b0), (Vec3 *) (&b24));
    a0->mUnk_c8 = b24.mUnk_00;
    a0->mUnk_cc = b24.mUnk_04;
    a0->mUnk_d0 = b24.mUnk_08;
    a0->mUnk_d4 = b12.mUnk_00;
    a0->mUnk_d8 = b12.mUnk_04;
    a0->mUnk_dc = b12.mUnk_08;
    a0->mUnk_e0 = b0.mUnk_00;
    a0->mUnk_e4 = b0.mUnk_04;
    a0->mUnk_e8 = b0.mUnk_08;
    a0->mUnk_a6 = 0;
    func_020a7470(a0);
    func_0208bad4((struct Unk0208bad4Y *) (&a0->mUnk_190), a0->mUnk_94);
}

void func_0210db4c(struct Unk020a7470 *a0) {
    s32 v1;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 0:
            func_020a7460((struct Unk021249c8 *) a0);
            return;
        case 2:
            func_0210dbb4(a0);
            return;
        case 1:
            a0->mUnk_214->mUnk_10 = 0;
            a0->mUnk_a6 = 2;
            return;
        case 3:
        default:
            return;
    }
}

void func_0210dae0(struct Unk0210dae0 *a0) {
    if (!a0) {
        return;
    }
    a0->mUnk_20 = data_0215a054.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = data_0215a054.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = data_0215a054.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = data_0215a050;
}

void func_0210d9e8(struct Unk020a7400 *a0) {
    struct Unk0210d178B *v1;
    s32 v2;
    u8 b0[12];

    v1 = a0->mUnk_214;
    func_020c9bf0(func_020a5fcc(), &a0->mUnk_b0.mUnk_0c, (struct Unk02089c24 *) b0);
    func_0208b8ac(&a0->mUnk_190, 6, a0->mUnk_24, b0);
    v1->mUnk_14 = 1;
    data_0215a050 = a0->mUnk_24;
    data_0215a054.mUnk_00 = a0->mUnk_b0.mUnk_0c;
    v2 = (s32) v1->mUnk_00;
    switch (v2) {
        case 0:
            func_02081208(v1->mUnk_18, 1, (s32(*)()) func_0210dae0);
            break;
        case 1:
            func_02081208(v1->mUnk_18, 2, (s32(*)()) func_0210dae0);
            break;
        case 2:
            func_02081208(v1->mUnk_18, 0, (s32(*)()) func_0210dae0);
            break;
    }
    func_02081208(v1->mUnk_18, 3, (s32(*)()) func_0210dae0);
    func_02081208(v1->mUnk_18, 4, (s32(*)()) func_0210dae0);
    func_020a7400(a0);
    func_020dc1f4(a0->mUnk_94);
}

// non-matching: size, frame: 8 bytes smaller (0x258 vs 0x260); 27 words differ (first +0x8)
void func_0210d788(struct Unk0210d788X *a0, s32 a1) {
    struct Unk0210d788W *v1;
    s32 v2;
    s16 v3;
    s32 v4;
    struct Unk0210d788U *v5;
    struct Unk0210d788V *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk0210d788Y *v14;
    struct Unk0210d788Z *v15;
    struct Unk0210d788W b0;
    struct Unk0210d788T b12;

    v1 = &b0;
    v1->mUnk_00 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 0;
    v2 = a0->mUnk_88;
    if ((v2 & 3) != (data_0214cd98->mUnk_28 & 3)) {
        v3 = 6;
        v4 = -1;
    } else {
        v3 = v2 + 1;
        v2 = 7;
        v4 = 1;
    }
    while (v3 <= v2) {
        if (v3 >= 0) {
            v5 = (struct Unk0210d788U *) data_021555f8;
            v6 = v5->mUnk_20 <= v3 ? 0 : v5->mUnk_04[v3];
        } else {
            v6 = 0;
        }
        if (v6) {
            v7 = v6->mUnk_24;
            v8 = a1 + (s32) (((s64) v7 * 0x166c + 0x800) >> 12);
            VEC_Subtract((Vec3 *) (&a0->mUnk_bc), (Vec3 *) v6->mUnk_bc, (Vec3 *) (&b12));
            v9 = b12.mUnk_00;
            if (v9 < v8) {
                v10 = -v8;
                if (v9 > v10 && (v11 = b12.mUnk_04) < v8 && v11 > v10 && (v12 = b12.mUnk_08) < v8 && v12 > v10) {
                    if (v9 > 0) {
                        b0.mUnk_00 = b0.mUnk_00 + (v8 - v9);
                    } else {
                        b0.mUnk_00 = b0.mUnk_00 + (v9 - v8);
                    }
                    if (v11 > 0) {
                        b0.mUnk_04 = b0.mUnk_04 + (v8 - v11 << 1);
                    } else {
                        b0.mUnk_04 = b0.mUnk_04 + (v11 - v8 << 1);
                    }
                    if (v12 > 0) {
                        b0.mUnk_08 = b0.mUnk_08 + (v8 - v12);
                    } else {
                        b0.mUnk_08 = b0.mUnk_08 + (v12 - v8);
                    }
                }
            }
        }
        v3 += v4;
    }
    if (b0.mUnk_00 > 0xa4) {
        b0.mUnk_00 = 0xa4;
    }
    v13 = b0.mUnk_00;
    if (b0.mUnk_04 > 0xa4) {
        b0.mUnk_04 = 0xa4;
    }
    if (b0.mUnk_08 > 0xa4) {
        b0.mUnk_08 = 0xa4;
    }
    if (v13 < -0xa4) {
        b0.mUnk_00 = -0xa4;
    }
    if (b0.mUnk_04 < -0xa4) {
        b0.mUnk_04 = -0xa4;
    }
    if (b0.mUnk_08 < -0xa4) {
        b0.mUnk_08 = -0xa4;
    }
    v14 = &a0->mUnk_bc;
    VEC_Add((Vec3 *) v14, (Vec3 *) (&b0), (Vec3 *) v14);
    v15 = &a0->mUnk_b0;
    b0.mUnk_00 = b0.mUnk_00 >> 3;
    b0.mUnk_04 = b0.mUnk_04 >> 3;
    b0.mUnk_08 = b0.mUnk_08 >> 3;
    VEC_Add((Vec3 *) v15, (Vec3 *) (&b0), (Vec3 *) v15);
}

// non-matching: regs, order: 10 words differ (first +0x54)
void func_0210d688(struct Unk020ab798 *a0, struct Unk020ab798B *a1) {
    struct Unk0210d688 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0->mUnk_214;
    func_020b182c(a0, a1, 0);
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 > 0x802) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 0x802;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 > 0x802) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0x802;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 > 0x802) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = 0x802;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 < 0xfffff7fe) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 0xfffff7fe;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 < 0xfffff7fe) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0xfffff7fe;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 < 0xfffff7fe) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = 0xfffff7fe;
    }
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + 0x29;
    v2 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    v3 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    if (v2 <= 0) {
        v2 = -v2;
    }
    if (v3 <= 0) {
        v3 = -v3;
    }
    v4 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v5 = v3 + v2;
    if (v4 <= 0) {
        v4 = -v4;
    }
    v6 = v4 + v5;
    v7 = a0->mUnk_24;
    v8 = (s32) (((s64) v6 * v7 + 0x800) >> 12);
    if (v1->mUnk_14 != 0) {
        return;
    }
    func_0208b948(&a0->mUnk_190, 2, v8);
}

void func_0210d5dc(struct Unk0210d5dc *a0, Vec3 *a1) {
    struct Unk0210d5dcB *v1;
    struct Unk0210d5dcC *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = &a0->mUnk_bc;
    v2 = a0->mUnk_214;
    VEC_Add((Vec3 *) v1, a1, (Vec3 *) v1);
    v3 = a0->mUnk_b4;
    if (v3 >= 0) {
        return;
    }
    a0->mUnk_b4 = -(s32) (((s64) v3 * 0x1004 + 0x800) >> 12);
    if (v2->mUnk_14 != 0) {
        return;
    }
    v4 = a0->mUnk_b4;
    v5 = a0->mUnk_24;
    func_0208b948(&a0->mUnk_190, 0, (s32) (((s64) v4 * v5 + 0x800) >> 12));
}
