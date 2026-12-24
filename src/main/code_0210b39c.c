#include "main/code_0210b39c.h"
#include "matrix_4x3_basic_2.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020a9a88.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020a8df4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_0210a4f4.h"
#include "main/code_0210b1c0.h"
#include "main/code_0210c990.h"
#include "main/code_0210d51c.h"
#include "main/code_02112af0.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"
#include "code_020681f8.h"
#include "code_0208cc84.h"
#include "code_020aff08.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "fixed_divide_and_square_root.h"

void func_0210c938(struct Unk021249c8 *a0) {
    s32 v1;

    v1 = a0->mUnk_8c.mUnk_04;
    switch (v1) {
        case 2:
            func_0210cfec(a0);
            return;
        case 3:
            func_0210cdb8(a0);
            return;
        case 1:
            func_0210c990(a0);
            return;
        case 0:
        default:
            return;
    }
}

void func_0210c8ec(struct Unk021249c8 *a0, s32 a1, s32 a2) {
    s32 v1;

    a0->mUnk_8c.mUnk_1c = a0->mUnk_8c.mUnk_1c + 0xc000;
    v1 = a0->mUnk_8c.mUnk_04 == 3;
    func_02112bb8(&a0->mUnk_8c.mUnk_1c, &a0->mUnk_b0, v1 << 1, 0, 0);
}

void func_0210c79c(struct Unk021249c8 *a0, s32 *a1) {
    struct Unk0210c360B *v1;
    char b0[64];

    func_020a7924(a0, 0x4b);
    a0->mUnk_1f4 = (s32(*)()) func_0210c568;
    a0->mUnk_1f8 = (s32(*)()) func_0210b9e8;
    a0->mUnk_1f0 = (s32(*)()) func_0210c790;
    a0->mUnk_214 = func_020038a8(a1, 0xb0);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = (struct Unk0210c360C *) func_0211a1e4(0x20);
    func_0205ece8(b0, 0x40, "%s:Toy_a_walk.nsbca", a0->mUnk_1ec);
    v1->mUnk_a8 = GetFileEntryByIndex(func_0207e0d0(b0), 0);
    func_0205ece8(b0, 0x40, "%s:Toy_a_neji.nsbca", a0->mUnk_1ec);
    v1->mUnk_ac = GetFileEntryByIndex(func_0207e0d0(b0), 0);
    func_020ca9b8(a0, (struct Unk0207d42cB **) a1, 2);
    func_020ca7f0(a0, 1,
                  (s16) NNS_G3dGetResDictIdxByName((void *) ((u8 *) a0->mUnk_1c->mUnk_04.mResMdl + 0x40),
                                                   (u32 *) ((s32) data_02131664)));
    func_020c95fc((struct Unk020c95fcV *) a0->mUnk_74, v1->mUnk_a8);
    func_020c95fc((struct Unk020c95fcV *) a0->mUnk_74 + 1, v1->mUnk_ac);
    v1->mUnk_a0 = (struct Unk0210c360D *) ((u8 *) a0->mUnk_74 + 0x14);
    v1->mUnk_a4 = (struct Unk0210c360D *) ((u8 *) ((struct Unk020c95fcV *) a0->mUnk_74 + 1) + 0x14);
    v1->mUnk_08 = v1->mUnk_a4->mUnk_04 << 0xc;
    func_0211a140(0x20, (struct Unk020c4238 *) a0);
}

void func_0210c790(struct Unk021249c8 *a0) {
    func_020a7460(a0);
}

void func_0210c6fc(struct Unk021249c8 *a0) {
    struct Unk0210c360B *v1;
    Vec3 *v2;

    v1 = a0->mUnk_214;
    a0->mUnk_b0.mUnk_00.x = 0;
    a0->mUnk_b0.mUnk_00.y = 0;
    a0->mUnk_b0.mUnk_00.z = 0;
    a0->mUnk_8c.mUnk_1a = 0;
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
    *v2 = a0->mUnk_b0.mUnk_0c;
    v1->mUnk_40 = *(struct Unk020a7fdc *) &a0->mUnk_b0.mUnk_18;
    a0->mUnk_8c.mUnk_1c = 0;
}

void func_0210c620(struct Unk021249c8 *a0) {
    struct Unk0210c360B *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 *v6;
    Vec3 *v7;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = a0->mUnk_214;
    v2 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08;
    v3 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04;
    b0.x = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00;
    b0.y = v3;
    b0.z = v2;
    v4 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v5 = a0->mUnk_b0.mUnk_18.mUnk_10;
    b12.x = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b12.y = v5;
    b12.z = v4;
    VEC_CrossProduct(&b0, &b12, &b24);
    v6 = &b0;
    func_02006a20(v6, v6);
    v7 = &b24;
    func_02006a20(v7, v7);
    VEC_CrossProduct(&b24, &b0, &b12);
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b0.x;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b0.y;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b0.z;
    a0->mUnk_b0.mUnk_18.mUnk_0c = b12.x;
    a0->mUnk_b0.mUnk_18.mUnk_10 = b12.y;
    a0->mUnk_b0.mUnk_18.mUnk_14 = b12.z;
    a0->mUnk_b0.mUnk_18.mUnk_18 = b24.x;
    a0->mUnk_b0.mUnk_18.mUnk_1c = b24.y;
    a0->mUnk_b0.mUnk_18.mUnk_20 = b24.z;
    v1->mUnk_1c.x = 0;
    v1->mUnk_1c.y = 0;
    v1->mUnk_1c.z = 0;
}

void func_0210c568(void *a0) {
    s32 v1;
    struct Unk0210c360B *v2;
    struct Unk021249c8 *v3;

    v3 = a0;
    v1 = v3->mUnk_8c.mUnk_04;
    switch (v1) {
        case 0:
            func_020a7460(a0);
            return;
        case 2:
            v2 = v3->mUnk_214;
            v2->mUnk_a4->mUnk_0c = 0;
            v2->mUnk_a4->mUnk_08 = 0;
            v2->mUnk_a0->mUnk_0c = 0;
            v2->mUnk_a0->mUnk_08 = 0;
            func_020a7470(a0);
            v2->mUnk_34 = 0;
            return;
        case 3:
            func_0210c6fc(v3);
            return;
        case 1:
            func_0210c620(v3);
            return;
        case 4:
            func_020a8df4(a0);
            return;
        case 8:
            v2 = v3->mUnk_214;
            v2->mUnk_34 = 1;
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
    if (a0->mUnk_b0.mUnk_00.y >= 0x148) {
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
    struct Unk0210c360B *v1;

    v1 = a0->mUnk_214;
    func_020b0e44(a0, a1);
    v1->mUnk_10 = 0;
    v1->mUnk_14 = 0;
}

void func_0210c360(struct Unk021249c8 *a0) {
    struct Unk0210c360B *v1;
    struct Unk0203b934_108 *v2;
    s32 v3;
    Vec3 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    Vec3 *v12;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = a0->mUnk_214;
    func_02044980(a0->mUnk_8c.mUnk_10);
    v2 = data_02159e94;
    if ((v2->mUnk_82.mUnk_02 & 1) == 0) {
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
    v5 = -v3 * VEC_Mag(&v1->mUnk_1c);
    v6 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08;
    v7 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04;
    b24.x = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00;
    b24.y = v7;
    b24.z = v6;
    v8 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v9 = a0->mUnk_b0.mUnk_18.mUnk_10;
    b12.x = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b12.y = v9;
    b12.z = v8;
    v10 = a0->mUnk_b0.mUnk_18.mUnk_20;
    v11 = a0->mUnk_b0.mUnk_18.mUnk_1c;
    b0.x = a0->mUnk_b0.mUnk_18.mUnk_18;
    b0.y = v11;
    b0.z = v10;
    func_01ff832c(v5 >> 8, &b24, v4, v4);
    v12 = &b0;
    VEC_Normalize(v12, v12);
    VEC_CrossProduct(&b12, &b0, &b24);
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b24.x;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b24.y;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b24.z;
    a0->mUnk_b0.mUnk_18.mUnk_0c = b12.x;
    a0->mUnk_b0.mUnk_18.mUnk_10 = b12.y;
    a0->mUnk_b0.mUnk_18.mUnk_14 = b12.z;
    a0->mUnk_b0.mUnk_18.mUnk_18 = b0.x;
    a0->mUnk_b0.mUnk_18.mUnk_1c = b0.y;
    a0->mUnk_b0.mUnk_18.mUnk_20 = b0.z;
}

static inline s32 func_0210c014_inline(s32 a0, s32 a1, s32 a2) {
    return a0 + (s32) (((s64) a2 * (a1 - a0) + 0x800) >> 12);
}

static inline s32 func_0210c014_inline2(s32 a0) {
    return a0 > 0 ? a0 : -a0;
}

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
    s32 v13;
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
    void *v26;
    Vec3 b0;
    MtxFx43 b12;

    v26 = func_02044980(a0->mUnk_8c.mUnk_10);
    v1 = a0->mUnk_214;
    v2 = 0x1000;
    if (v26 == 0) {
        return;
    }
    func_020a8128(a0, &b0);
    b0.y += 0xfffffccd;
    func_020a7fdc(a0, &v1->mUnk_70);
    MTX_RotY43_(&b12, 0, -v2);
    v3 = &v1->mUnk_70;
    func_01ff810c(v3, &b12, v3);
    v4 = v1->mUnk_38;
    if (v4 < v1->mUnk_3c) {
        v1->mUnk_38 = v4 + 0x1000;
        v2 = func_02067ca0(v1->mUnk_38, v1->mUnk_3c);
        func_0210b340((struct Unk0210b7f8 *) &v1->mUnk_40, (struct Unk0210b7f8 *) &v1->mUnk_70,
                      (struct Unk0210b580 *) &a0->mUnk_b0.mUnk_18, v2);
    } else {
        v5 = data_02159e94->mUnk_82.mUnk_02;
        if ((v5 & 4) != 0 || data_021555f8->mUnk_24 != 0) {
            func_020afbc4(a0);
            return;
        }
        if ((v5 & 1) != 0) {
            v6 = v1->mUnk_04;
            v7 = a0->mUnk_214;
            func_02044980(a0->mUnk_8c.mUnk_10);
            v8 = data_02159e94;
            v9 = v8->mUnk_86;
            v10 = v8->mUnk_88;
            if (func_0210c014_inline2(v9) < 2 && func_0210c014_inline2(v10) < 2) {
                v13 = v7->mUnk_18;
            } else {
                v13 = FX_Atan2Idx(v10, v9);
            }
            v16 = v13 - v1->mUnk_18;
            {
                struct Unk0210b9e8X b60 = {
                    {0x4010, 0x4010, 0x4010, 0x4010, 0x4010, 0x4010, 0x300c, 0x300c, 0x2008, 0x1004, 0x802}};

                if (v16 < 0) {
                    v16 += 0x10000;
                }
                if (v16 > 0x8000) {
                    v17 = v1->mUnk_04 / v1->mUnk_08;
                    if (v16 < 0xe000) {
                        v16 = 0xe000;
                    }
                    v18 = 0x10000 - v16;
                    if (v1->mUnk_0c != 0) {
                        v1->mUnk_04 -= 0x19a;
                    } else {
                        v19 = b60.mUnk_00[v17];
                        v20 = (s64) v18 * v19;
                        v1->mUnk_04 += v20 / 0x2000;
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
    }
    if (v1->mUnk_34 == 0) {
        a0->mUnk_b0.mUnk_0c = b0;
        return;
    }
    a0->mUnk_b0.mUnk_0c.x = func_0210c014_inline(v1->mUnk_28.x, b0.x, v2);
    a0->mUnk_b0.mUnk_0c.y = func_0210c014_inline(v1->mUnk_28.y, b0.y, v2);
    a0->mUnk_b0.mUnk_0c.z = func_0210c014_inline(v1->mUnk_28.z, b0.z, v2);
}

static inline void func_0210b9e8_inline(struct Unk021249c8 *a0) {
    struct Unk0210c360B *v1 = a0->mUnk_214;
    s32 b0[11] = {0x19a, 0x334, 0x59b, 0x8cf, 0xb36, 0xcd0, 0xe6a, 0x1004, 0x1004, 0x1004, 0x1004};
    s32 v2 = b0[v1->mUnk_04 / v1->mUnk_08];

    v1->mUnk_04 -= v2;
    if (v1->mUnk_04 < 0x78000) {
        a0->mUnk_8c.mUnk_1a = 1;
    }
    if (v1->mUnk_04 < 0) {
        v1->mUnk_04 = 0;
        a0->mUnk_8c.mUnk_1a = 2;
    }
    if (v1->mUnk_04 > 0) {
        func_0208d030(v2);
    } else {
        func_0208d030(0);
    }
}

static inline void func_0210bd2c_inline(struct Unk021249c8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    void *v5;
    void *v6;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08;
    v2 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04;
    b0.x = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00;
    b0.y = v2;
    b0.z = v1;
    v3 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v4 = a0->mUnk_b0.mUnk_18.mUnk_10;
    b12.x = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b12.y = v4;
    b12.z = v3;
    VEC_CrossProduct(&b0, &b12, &b24);
    v5 = &b0;
    func_02006a20(v5, v5);
    v6 = &b24;
    func_02006a20(v6, v6);
    VEC_CrossProduct(&b24, &b0, &b12);
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b0.x;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b0.y;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b0.z;
    a0->mUnk_b0.mUnk_18.mUnk_0c = b12.x;
    a0->mUnk_b0.mUnk_18.mUnk_10 = b12.y;
    a0->mUnk_b0.mUnk_18.mUnk_14 = b12.z;
    a0->mUnk_b0.mUnk_18.mUnk_18 = b24.x;
    a0->mUnk_b0.mUnk_18.mUnk_1c = b24.y;
    a0->mUnk_b0.mUnk_18.mUnk_20 = b24.z;
}

static inline void func_0210bd2c_inline2(struct Unk021249c8 *a0, struct Unk0210c360B *a1) {
    if (a1->mUnk_10 == 0) {
        func_020a7ea0(a0, a1->mUnk_00->mUnk_5c);
        func_0210bd2c_inline(a0);
    }
}

void func_0210bd2c(struct Unk021249c8 *a0) {
    struct Unk0210c360B *v1;
    s32 v3;
    s32 v6;
    s32 v7;
    s32 v9;
    Vec3 *v17;
    Vec3 b24;
    Vec3 b36;
    MtxFx43 b48;

    v1 = a0->mUnk_214;
    v17 = (Vec3 *) &b24.x;
    v17->x = 0;
    v17->y = 0;
    v17->z = 0;
    a0->mUnk_b0.mUnk_00.y += v1->mUnk_00->mUnk_00;
    if (v1->mUnk_10 != 0 && v1->mUnk_14 != 0 && (v3 = v1->mUnk_04) > 0) {
        b48 = a0->mUnk_3c;
        {
            s32 b96[11] = {0x52, 0xa4, 0x148, 0x1ec, 0x23e, 0x290, 0x2e2, 0x334, 0x334, 0x334, 0x334};

            v6 = b96[v3 / v1->mUnk_08];
            v7 = b48.mRows[2].x;
            v9 = b48.mRows[2].z;
            b24.x = (s32) (((s64) v7 * v6 + 0x800) >> 12);
            b24.z = (s32) (((s64) v9 * v6 + 0x800) >> 12);
        }
    }
    v1->mUnk_1c = b24;
    func_0210bd2c_inline2(a0, v1);
    VEC_Add((Vec3 *) &a0->mUnk_b0.mUnk_00, &b24, &b36);
    v17 = &a0->mUnk_b0.mUnk_0c;
    VEC_Add(v17, &b36, v17);
    func_0210c360(a0);
    func_0210b9e8_inline(a0);
    func_020aff08(a0, a0->mUnk_f8, &a0->mUnk_fc, &a0->mUnk_108, func_020b1d6c(a0->mUnk_8c.mUnk_14, a0->mUnk_f8),
                  (s32(*)()) func_0210c558, 0, (s32(*)()) func_0210c4f0, (s32(*)()) func_0210c4d4,
                  (s32(*)()) func_0210c4b4);
}

const u8 data_02131664[16] = "Toy_a_neji";

void func_0210bcb8(struct Unk021249c8 *a0) {
    func_020aff08(a0, a0->mUnk_f8, &a0->mUnk_fc, &a0->mUnk_108, func_020b1d6c(a0->mUnk_8c.mUnk_14, a0->mUnk_f8),
                  (s32(*)()) func_0210c558, 0, (s32(*)()) func_0210c4f0, (s32(*)()) func_0210c4d4,
                  (s32(*)()) func_0210c4b4);
}

void func_0210b9e8(struct Unk021249c8 *a0) {
    s32 v1;
    struct Unk0210c360B *v2;
    struct Unk020dc250 *v3;
    struct Unk0210c360B *v4;
    struct Unk0203b934_108 *v5;
    s32 v6;
    s32 v7;
    s32 v10;
    struct Unk020b23f4 *v11;
    struct Unk0210c360B *v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;

    v1 = a0->mUnk_8c.mUnk_04;
    switch (v1) {
        case 2:
            v3 = func_02044980(a0->mUnk_8c.mUnk_10);
            v2 = a0->mUnk_214;
            func_020a8128(a0, &a0->mUnk_b0.mUnk_0c);
            a0->mUnk_b0.mUnk_0c.y += 0xfffffccd;
            func_020a7fdc(a0, (struct Unk020a7fdc *) &a0->mUnk_b0.mUnk_18);
            v2->mUnk_40 = *(struct Unk020a7fdc *) &a0->mUnk_b0.mUnk_18;
            if (v3 != 0) {
                func_020afbf4(a0);
                v4 = a0->mUnk_214;
                func_02044980(a0->mUnk_8c.mUnk_10);
                v5 = data_02159e94;
                v6 = v5->mUnk_86;
                v7 = v5->mUnk_88;
                if ((v6 > 0 ? v6 : -v6) < 2 && (v7 > 0 ? v7 : -v7) < 2) {
                    v10 = v4->mUnk_18;
                } else {
                    v10 = FX_Atan2Idx(v7, v6);
                }
                v2->mUnk_18 = v10;
            }
            break;
        case 3:
            func_0210c014(a0);
            break;
        case 1:
            func_0210bd2c(a0);
            break;
        case 4: {
            s32 b0[6] = {0, 0, 0, 1, 1, 0x4ce};

            v11 = (struct Unk020b23f4 *) &b0;
            func_020b23f4(a0, (s32(*)()) func_0210bcb8, v11);
            func_0210b9e8_inline(a0);
        } break;
        case 5:
            func_020b2360(a0, 0x1000);
            func_0210b9e8_inline(a0);
            break;
        case 8:
            func_020b2274(a0);
            break;
    }
    v16 = a0->mUnk_214;
    v17 = v16->mUnk_04 % v16->mUnk_08;
    v18 = 0;
    v16->mUnk_a4->mUnk_0c = v17;
    v19 = a0->mUnk_8c.mUnk_04;
    if (v19 != 2 && v19 != 3) {
        v20 = v16->mUnk_08;
        for (v18 = v17 << 3; v18 >= v20; v18 -= v20) {
        }
    }
    v16->mUnk_a0->mUnk_0c = v18;
}

s32 func_0210b9e0(void) {
    return 0;
}

static inline s32 func_0210b7f8_inline(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

void func_0210b7f8(struct Unk0210b39c *a0, struct Unk0210b7f8 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    long v7;
    long v8;
    s32 *v11;
    s32 *v9;
    s32 *v10;
    s32 v12;
    s32 v13;
    s32 *v15;
    s32 v16;
    s32 v18;
    s32 v20;
    s32 v21;
    s32 b0[3] = {1, 2, 0};
    s32 b12[3];

    v1 = a1->mUnk_00[1][1];
    v2 = a1->mUnk_00[0][0];
    v3 = a1->mUnk_00[2][2];
    v4 = v3 + (v2 + v1);
    if (v4 > 0) {
        v20 = FX_Sqrt(v4 + 0x1000);
        a0->mUnk_00 = v20 >> 1;
        v21 = func_02067ca0(0x800, v20);
        a0->mUnk_04 = func_0210b7f8_inline((a1->mUnk_00[1][2] - a1->mUnk_00[2][1]), v21);
        a0->mUnk_08 = func_0210b7f8_inline((a1->mUnk_00[2][0] - a1->mUnk_00[0][2]), v21);
        a0->mUnk_0c = func_0210b7f8_inline((a1->mUnk_00[0][1] - a1->mUnk_00[1][0]), v21);
    } else {
        v5 = 0;
        if (v1 > v2) {
            v5 = 1;
        }
        if (v3 > a1->mUnk_00[v5][v5]) {
            v5 = 2;
        }
        v7 = b0[v5];
        v8 = b0[v7];
        v10 = a1->mUnk_00[v5];
        v9 = a1->mUnk_00[v7];
        v11 = a1->mUnk_00[v8];
        v12 = FX_Sqrt(v10[v5] - (v9[v7] + v11[v8]) + 0x1000);
        b12[v5] = v12 >> 1;
        if (v12 != 0) {
            v12 = func_02067ca0(0x800, v12);
        }
        v13 = v9[v8] - v11[v7];
        a0->mUnk_00 = func_0210b7f8_inline(v13, v12);
        v15 = b12;
        v16 = v9[v5] + v10[v7];
        v15[v7] = func_0210b7f8_inline(v16, v12);
        v18 = v11[v5] + v10[v8];
        v15[v8] = func_0210b7f8_inline(v18, v12);
        a0->mUnk_04 = b12[0];
        a0->mUnk_08 = b12[1];
        a0->mUnk_0c = b12[2];
    }
}

void func_0210b580(struct Unk0210b39cB *a0, struct Unk0210b580 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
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
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;

    v1 = a0->mUnk_08;
    v2 = a0->mUnk_0c;
    a1->mUnk_00 = 0x1000 - ((s32) (((s64) v1 * v1 + 0x800) >> 12) << 1) - ((s32) (((s64) v2 * v2 + 0x800) >> 12) << 1);
    v3 = a0->mUnk_04;
    v4 = a0->mUnk_08;
    v5 = a0->mUnk_00;
    v6 = a0->mUnk_0c;
    a1->mUnk_0c = (s32) (((s64) v3 * v4 + 0x800) >> 12) - (s32) (((s64) v5 * v6 + 0x800) >> 12) << 1;
    v7 = a0->mUnk_04;
    v8 = a0->mUnk_0c;
    v9 = a0->mUnk_00;
    v10 = a0->mUnk_08;
    a1->mUnk_18 = (s32) (((s64) v7 * v8 + 0x800) >> 12) + (s32) (((s64) v9 * v10 + 0x800) >> 12) << 1;
    v11 = a0->mUnk_04;
    v12 = a0->mUnk_08;
    v13 = a0->mUnk_00;
    v14 = a0->mUnk_0c;
    a1->mUnk_04 = (s32) (((s64) v11 * v12 + 0x800) >> 12) + (s32) (((s64) v13 * v14 + 0x800) >> 12) << 1;
    v15 = a0->mUnk_04;
    v16 = a0->mUnk_0c;
    a1->mUnk_10 =
        0x1000 - ((s32) (((s64) v15 * v15 + 0x800) >> 12) << 1) - ((s32) (((s64) v16 * v16 + 0x800) >> 12) << 1);
    v17 = a0->mUnk_08;
    v18 = a0->mUnk_0c;
    v19 = a0->mUnk_00;
    v20 = a0->mUnk_04;
    a1->mUnk_1c = (s32) (((s64) v17 * v18 + 0x800) >> 12) - (s32) (((s64) v19 * v20 + 0x800) >> 12) << 1;
    v21 = a0->mUnk_04;
    v22 = a0->mUnk_0c;
    v23 = a0->mUnk_00;
    v24 = a0->mUnk_08;
    a1->mUnk_08 = (s32) (((s64) v21 * v22 + 0x800) >> 12) - (s32) (((s64) v23 * v24 + 0x800) >> 12) << 1;
    v25 = a0->mUnk_08;
    v26 = a0->mUnk_0c;
    v27 = a0->mUnk_00;
    v28 = a0->mUnk_04;
    a1->mUnk_14 = (s32) (((s64) v25 * v26 + 0x800) >> 12) + (s32) (((s64) v27 * v28 + 0x800) >> 12) << 1;
    v29 = a0->mUnk_08;
    v30 = a0->mUnk_04;
    a1->mUnk_20 =
        0x1000 - ((s32) (((s64) v30 * v30 + 0x800) >> 12) << 1) - ((s32) (((s64) v29 * v29 + 0x800) >> 12) << 1);
    a1->mUnk_24 = 0;
    a1->mUnk_28 = 0;
    a1->mUnk_2c = 0;
}

void func_0210b39c(struct Unk0210b39c *a0, struct Unk0210b39c *a1, struct Unk0210b39cB *a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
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

    v1 = 0x1000 - a3;
    v2 = a0->mUnk_00;
    v3 = a1->mUnk_00;
    a2->mUnk_00 = (s32) (((s64) v1 * v2 + 0x800) >> 12) + (s32) (((s64) a3 * v3 + 0x800) >> 12);
    v4 = a0->mUnk_04;
    v5 = a1->mUnk_04;
    a2->mUnk_04 = (s32) (((s64) v1 * v4 + 0x800) >> 12) + (s32) (((s64) a3 * v5 + 0x800) >> 12);
    v6 = a0->mUnk_08;
    v7 = a1->mUnk_08;
    a2->mUnk_08 = (s32) (((s64) v1 * v6 + 0x800) >> 12) + (s32) (((s64) a3 * v7 + 0x800) >> 12);
    v8 = a1->mUnk_0c;
    v9 = a0->mUnk_0c;
    a2->mUnk_0c = (s32) (((s64) v1 * v9 + 0x800) >> 12) + (s32) (((s64) a3 * v8 + 0x800) >> 12);
    v10 = a2->mUnk_00;
    v11 = a2->mUnk_04;
    v12 = a2->mUnk_08;
    v13 = a2->mUnk_0c;
    v14 = FX_Sqrt(func_02067ca0(
        0x1000, (s32) (((s64) v13 * v13 + 0x800) >> 12) +
                    ((s32) (((s64) v12 * v12 + 0x800) >> 12) +
                     ((s32) (((s64) v10 * v10 + 0x800) >> 12) + (s32) (((s64) v11 * v11 + 0x800) >> 12)))));
    v15 = a2->mUnk_00;
    a2->mUnk_00 = (s32) (((s64) v15 * v14 + 0x800) >> 12);
    v16 = a2->mUnk_04;
    a2->mUnk_04 = (s32) (((s64) v16 * v14 + 0x800) >> 12);
    v17 = a2->mUnk_08;
    a2->mUnk_08 = (s32) (((s64) v17 * v14 + 0x800) >> 12);
    v18 = a2->mUnk_0c;
    a2->mUnk_0c = (s32) (((s64) v18 * v14 + 0x800) >> 12);
}
