#include "main/code_0210c014.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02044898.h"
#include "code_0205ece8.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_0208b948.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020a85bc.h"
#include "code_020a9a88.h"
#include "code_020ab418.h"
#include "code_020af390.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020c4038.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8058.h"
#include "main/code_0203ec80.h"
#include "main/code_020a8df4.h"
#include "main/code_020c8af0.h"
#include "main/code_020ca3a8.h"
#include "main/code_0210a7a4.h"
#include "main/code_0210b39c.h"
#include "main/code_0210c990.h"
#include "main/code_02112af0.h"
#include "main/code_0211a140.h"

void func_0210c938(struct Unk020a7400 *a0) {
    s32 v1;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 2:
            func_0210cfec(a0);
            return;
        case 3:
            func_0210cdb8(a0);
            return;
        case 1:
            func_0210c990((struct Unk0210c990X *) a0);
            return;
        case 0:
        default:
            return;
    }
}

void func_0210c8ec(struct Unk0210c8ec *a0, s32 a1, s32 a2) {
    s32 v1;

    a0->mUnk_a8 = a0->mUnk_a8 + 0xc000;
    v1 = a0->mUnk_90 == 3;
    func_02112bb8(&a0->mUnk_a8, &a0->mUnk_b0, v1 << 1, 0, 0);
}

// non-matching: frame, regs, order: 43 words differ (first +0x0)
void func_0210c79c(struct Unk021249c8 *a0, s32 *a1) {
    struct Unk0210c360B *v1;
    u8 b0[64];

    func_020a7924((struct Unk020a7924 *) a0, 0x4b);
    a0->mUnk_1f4 = (s32(*)()) func_0210c568;
    a0->mUnk_1f8 = (s32(*)()) func_0210b9e8;
    a0->mUnk_1f0 = (s32(*)()) func_0210c790;
    a0->mUnk_214 = (s32 *) func_020038a8(a1, (struct Unk02140fe8 *) 0xb0);
    v1 = (struct Unk0210c360B *) a0->mUnk_214;
    v1->mUnk_00 = (struct Unk0210c360C *) func_0211a1e4(0x20);
    func_0205ece8((void *) ((s32) b0), 0x40, data_02149fe0, a0->mUnk_1ec);
    v1->mUnk_a8 = (void *) GetFileEntryByIndex(func_0207e0d0(b0), 0);
    func_0205ece8((void *) ((s32) b0), 0x40, data_02149ff4, a0->mUnk_1ec);
    v1->mUnk_ac = (void *) GetFileEntryByIndex(func_0207e0d0(b0), 0);
    func_020ca9b8(a0, (struct Unk0207d42cB **) a1, 2);
    func_020ca7f0(
        a0, 1,
        (s16) NNS_G3dGetResDictIdxByName((void *) ((u8 *) a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) ((s32) data_02131664)));
    func_020c95fc((struct Unk020c95fcV *) a0->mUnk_74, v1->mUnk_a8);
    func_020c95fc((struct Unk020c95fcV *) ((u8 *) a0->mUnk_74 + 0x24), v1->mUnk_ac);
    v1->mUnk_a0 = (struct Unk0210c360D *) ((u8 *) a0->mUnk_74 + 0x14);
    v1->mUnk_a4 = (struct Unk0210c360D *) ((u8 *) a0->mUnk_74 + 0x38);
    v1->mUnk_08 = v1->mUnk_a4->mUnk_04 << 0xc;
    func_0211a140(0x20, (struct Unk0211a140X *) a0);
}

void func_0210c790(struct Unk021249c8 *a0) {
    func_020a7460(a0);
}

void func_0210c6fc(struct Unk0210c6fcV *a0) {
    struct Unk0210c6fcW *v1;
    struct Unk0210c6fcX *v2;

    v1 = a0->mUnk_214;
    a0->mUnk_b0 = 0;
    a0->mUnk_b4 = 0;
    a0->mUnk_b8 = 0;
    a0->mUnk_a6 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_0c = 0;
    v1->mUnk_14 = 0;
    v1->mUnk_10 = 0;
    v1->mUnk_38 = 0;
    v2 = &v1->mUnk_28;
    if (v1->mUnk_34 != 0) {
        v1->mUnk_3c = 0xa000;
    } else {
        v1->mUnk_3c = 0x28000;
    }
    v2->mUnk_00 = a0->mUnk_bc;
    v1->mUnk_40 = a0->mUnk_c8;
    a0->mUnk_a8 = 0;
}

void func_0210c620(struct Unk0210c568 *a0) {
    struct Unk0210c6fcC *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0210c620Z *v6;
    struct Unk0210c620Y *v7;
    struct Unk0210c620Z b0;
    struct Unk0210c620X b12;
    struct Unk0210c620Y b24;

    v1 = a0->mUnk_214;
    v2 = a0->mUnk_c8.mUnk_08;
    v3 = a0->mUnk_c8.mUnk_04;
    b0.mUnk_00 = a0->mUnk_c8.mUnk_00;
    b0.mUnk_04 = v3;
    b0.mUnk_08 = v2;
    v4 = a0->mUnk_c8.mUnk_14;
    v5 = a0->mUnk_c8.mUnk_10;
    b12.mUnk_00 = a0->mUnk_c8.mUnk_0c;
    b12.mUnk_04 = v5;
    b12.mUnk_08 = v4;
    VEC_CrossProduct((Vec3 *) (&b0), (Vec3 *) (&b12), (Vec3 *) (&b24));
    v6 = &b0;
    func_02006a20(v6, v6);
    v7 = &b24;
    func_02006a20(v7, v7);
    VEC_CrossProduct((Vec3 *) (&b24), (Vec3 *) (&b0), (Vec3 *) (&b12));
    a0->mUnk_c8.mUnk_00 = b0.mUnk_00;
    a0->mUnk_c8.mUnk_04 = b0.mUnk_04;
    a0->mUnk_c8.mUnk_08 = b0.mUnk_08;
    a0->mUnk_c8.mUnk_0c = b12.mUnk_00;
    a0->mUnk_c8.mUnk_10 = b12.mUnk_04;
    a0->mUnk_c8.mUnk_14 = b12.mUnk_08;
    a0->mUnk_c8.mUnk_18 = b24.mUnk_00;
    a0->mUnk_c8.mUnk_1c = b24.mUnk_04;
    a0->mUnk_c8.mUnk_20 = b24.mUnk_08;
    v1->mUnk_1c = 0;
    v1->mUnk_20 = 0;
    v1->mUnk_24 = 0;
}

void func_0210c568(void *a0) {
    s32 v1;
    struct Unk0210c360B *v2;

    v1 = ((struct Unk021249c8 *) a0)->mUnk_8c.mUnk_04;
    switch (v1) {
        case 0:
            func_020a7460(a0);
            return;
        case 2:
            v2 = (struct Unk0210c360B *) ((struct Unk021249c8 *) a0)->mUnk_214;
            v2->mUnk_a4->mUnk_0c = 0;
            v2->mUnk_a4->mUnk_08 = 0;
            v2->mUnk_a0->mUnk_0c = 0;
            v2->mUnk_a0->mUnk_08 = 0;
            func_020a7470(a0);
            v2->mUnk_34 = 0;
            return;
        case 3:
            func_0210c6fc(a0);
            return;
        case 1:
            func_0210c620(a0);
            return;
        case 4:
            func_020a8df4(a0);
            return;
        case 8:
            ((struct Unk0210c360B *) ((struct Unk021249c8 *) a0)->mUnk_214)->mUnk_34 = 1;
            return;
        case 5:
        case 6:
        case 7:
        default:
            return;
    }
}

void func_0210c558(struct Unk020ab798 *a0, struct Unk020ab798B *a1) {
    func_020b182c(a0, a1, -2);
}

void func_0210c4f0(struct Unk020a85bc *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2) {
    struct Unk020c3b7c *v1;
    struct Unk020c3b7cB *v2;

    v1 = a0->mUnk_214;
    v2 = v1->mUnk_00;
    func_020b114c(a0, a1, a2, v2->mUnk_04, v2->mUnk_10, 0);
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 >= 0x148) {
        return;
    }
    v1->mUnk_10 = 1;
    if (a0->mUnk_b0.mUnk_18.mUnk_10 >= 0xe6a) {
        v1->mUnk_14 = 1;
    }
}

void func_0210c4d4(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, (*a0->mUnk_214)->mUnk_08, 0);
}

void func_0210c4b4(struct Unk021249c8 *a0, s32 a1) {
    struct Unk020bcfb0 *v1;

    v1 = (struct Unk020bcfb0 *) a0->mUnk_214;
    func_020b0e44(a0, a1);
    v1->mUnk_10 = 0;
    v1->mUnk_14 = 0;
}

void func_0210c360(struct Unk0210c360 *a0) {
    struct Unk0210c360B *v1;
    struct Unk0203b934_108 *v2;
    s32 v3;
    struct Unk020285d8B *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk020285d8B *v12;
    struct Unk020285d8B b0;
    struct Unk0210c360Y b12;
    struct Unk0210c360X b24;

    v1 = a0->mUnk_214;
    func_02044980(a0->mUnk_9c);
    v2 = data_02159e94;
    if ((v2->mUnk_84 & 1) == 0) {
        return;
    }
    if (v1->mUnk_04 <= 0) {
        return;
    }
    if (v1->mUnk_10 == 0) {
        return;
    }
    if (v1->mUnk_14 == 0) {
        return;
    }
    v3 = v2->mUnk_86;
    v4 = &b0;
    v5 = -v3 * VEC_Mag((Vec3 *) (&v1->mUnk_1c));
    v6 = a0->mUnk_d0;
    v7 = a0->mUnk_cc;
    b24.mUnk_00 = a0->mUnk_c8;
    b24.mUnk_04 = v7;
    b24.mUnk_08 = v6;
    v8 = a0->mUnk_dc;
    v9 = a0->mUnk_d8;
    b12.mUnk_00 = a0->mUnk_d4;
    b12.mUnk_04 = v9;
    b12.mUnk_08 = v8;
    v10 = a0->mUnk_e8;
    v11 = a0->mUnk_e4;
    b0.mUnk_00 = a0->mUnk_e0;
    b0.mUnk_04 = v11;
    b0.mUnk_08 = v10;
    func_01ff832c(v5 >> 8, (Vec3 *) &b24, (Vec3 *) v4, (Vec3 *) v4);
    v12 = &b0;
    VEC_Normalize((Vec3 *) v12, (Vec3 *) v12);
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
}

// non-matching: size: 32 bytes larger (0x36c vs 0x34c); 107 words differ (first +0x10)
void func_0210c014(struct Unk021249c8 *a0) {
    struct Unk0210c360B *v1;
    s32 v2;
    void *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0210c360B *v7;
    struct Unk0203b934_108 *v8;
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
    s64 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s64 v28;
    s32 v29;
    s32 v30;
    s64 v31;
    s32 v32;
    s32 v33;
    s64 v34;
    Vec3 b0;
    u8 b12[48];
    u8 b60[48];

    v1 = (struct Unk0210c360B *) a0->mUnk_214;
    v2 = 0x1000;
    if (func_02044980(a0->mUnk_8c.mUnk_10) == 0) {
        return;
    }
    func_020a8128((struct Unk020a7400 *) a0, &b0);
    b0.y += 0xfffffccd;
    func_020a7fdc(a0, (struct Unk020a7fdc *) v1->mUnk_70);
    MTX_RotY43_(b12, 0, -v2);
    v3 = v1->mUnk_70;
    func_01ff810c(v3, b12, v3);
    v4 = v1->mUnk_38;
    if (v4 < v1->mUnk_3c) {
        v1->mUnk_38 = v4 + 0x1000;
        v2 = func_02067ca0(v1->mUnk_38, v1->mUnk_3c);
        func_0210b340((struct Unk0210b7f8 *) &v1->mUnk_40, (struct Unk0210b7f8 *) v1->mUnk_70,
                      (struct Unk0210b580 *) &a0->mUnk_c8, v2);
    } else {
        v5 = data_02159e94->mUnk_84;
        if ((v5 & 4) != 0 || data_021555f8->mUnk_24 != 0) {
            func_020afbc4(a0);
            return;
        }
        if ((v5 & 1) != 0) {
            v6 = v1->mUnk_04;
            v7 = (struct Unk0210c360B *) a0->mUnk_214;
            func_02044980(a0->mUnk_8c.mUnk_10);
            v8 = data_02159e94;
            v9 = v8->mUnk_86;
            v10 = v8->mUnk_88;
            v11 = v9 > 0 ? v9 : -v9;
            if (v11 < 2) {
                v12 = v10 > 0 ? v10 : -v10;
                v13 = v12 < 2 ? v7->mUnk_18 : FX_Atan2Idx(v10, v9);
            } else {
                v13 = FX_Atan2Idx(v10, v9);
            }
            v14 = (s32) b60;
            v15 = v1->mUnk_18;
            *(struct Unk0210c014Z *) v14 = *(struct Unk0210c014Z *) data_02149f5c;
            v16 = v13 - v15;
            if (v16 < 0) {
                v16 += 0x10000;
            }
            *(struct Unk0210c014Y *) v14 = *(struct Unk0210c014Y *) data_02149f5c;
            if (v16 > 0x8000) {
                v17 = v1->mUnk_04 / v1->mUnk_08;
                if (v16 < 0xe000) {
                    v16 = 0xe000;
                }
                v18 = 0x10000 - v16;
                if (v1->mUnk_0c != 0) {
                    v1->mUnk_04 -= 0x19a;
                } else {
                    v19 = *(s32 *) ((u8 *) b60 + (v17 << 2));
                    v20 = (s64) v18 * v19;
                    v1->mUnk_04 += (s32) ((v20 / 0x2000));
                }
                v21 = v1->mUnk_08;
                if (v1->mUnk_04 >= v21 * 0xa + (v21 >> 4)) {
                    v1->mUnk_0c = 1;
                }
                if (v1->mUnk_04 <= v1->mUnk_08 * 0xa) {
                    v1->mUnk_0c = 0;
                }
                v22 = v1->mUnk_08;
                v23 = v22 * 0xa + (v22 >> 4);
                if (v1->mUnk_04 >= v23) {
                    v1->mUnk_04 = v23 - 0x1000;
                }
                if (v1->mUnk_04 < 0) {
                    v1->mUnk_04 = 0;
                }
                v24 = v1->mUnk_04;
                v25 = v1->mUnk_08 >> 5;
                if (v24 / v25 > v6 / v25) {
                    func_0208b948(&a0->mUnk_190, 4, v24 - v6);
                }
            }
            v1->mUnk_18 = v13;
        }
    }
    if (v1->mUnk_34 == 0) {
        *(struct Unk0210c014Y *) &a0->mUnk_bc = *(struct Unk0210c014Y *) &b0;
        return;
    }
    v26 = v1->mUnk_28;
    v27 = b0.x - v26;
    v28 = (s64) v2 * v27;
    a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_00 =
        v26 + ((u32) ((s32) v28 + 0x800) >> 0xc | (s32) ((v28 + 0x800) >> 32) << 0x14);
    v29 = v1->mUnk_2c;
    v30 = b0.y - v29;
    v31 = (s64) v2 * v30;
    a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_04 =
        v29 + ((u32) ((s32) v31 + 0x800) >> 0xc | (s32) ((v31 + 0x800) >> 32) << 0x14);
    v32 = v1->mUnk_30;
    v33 = b0.z - v32;
    v34 = (s64) v2 * v33;
    a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_08 =
        v32 + ((u32) ((s32) v34 + 0x800) >> 0xc | (s32) ((v34 + 0x800) >> 32) << 0x14);
}
