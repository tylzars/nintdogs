#include "code_020af390.h"
#include "animation_lookup.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02026bfc.h"
#include "code_02034b38.h"
#include "code_02038ce8.h"
#include "code_02041bfc.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020682a4.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020aa73c.h"
#include "code_020ab418.h"
#include "code_020ae108.h"
#include "code_020aedfc.h"
#include "code_020b182c.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020344e8.h"
#include "main/code_0203ec80.h"
#include "main/code_020b0180.h"
#include "main/code_020ca3a8.h"

const u8 data_0212bfbc[16] = {0x6a, 0x6f, 0x69, 0x6e, 0x74, 0x30, 0x38, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const u8 data_0212bfcc[16] = {0x6a, 0x6f, 0x69, 0x6e, 0x74, 0x30, 0x35, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const u8 data_0212bfdc[16] = {0x6a, 0x6f, 0x69, 0x6e, 0x74, 0x30, 0x34, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const u8 data_0212bfec[16] = {0x6a, 0x6f, 0x69, 0x6e, 0x74, 0x30, 0x39, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const u8 data_0212bffc[16] = {0x6a, 0x6f, 0x69, 0x6e, 0x74, 0x30, 0x32, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const u8 data_0212c00c[16] = {0x6a, 0x6f, 0x69, 0x6e, 0x74, 0x30, 0x31, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const u8 data_0212c01c[16] = {0x6a, 0x6f, 0x69, 0x6e, 0x74, 0x30, 0x36, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const u8 data_0212c02c[16] = {0x6a, 0x6f, 0x69, 0x6e, 0x74, 0x30, 0x33, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const u8 data_0212c03c[16] = {0x6a, 0x6f, 0x69, 0x6e, 0x74, 0x30, 0x37, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const u8 data_0212c04c[16] = {0x6a, 0x6f, 0x69, 0x6e, 0x74, 0x31, 0x30, 0, 0, 0, 0, 0, 0, 0, 0, 0};

static inline s32 func_020afc84_inline(struct Unk020abcfc *a0, s32 a1, Vec3 *a2) {
    s32 v1;

    v1 = a0->mUnk_b0.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    if (v1 < a1) {
        a2->y = a2->y + (a1 - v1);
        return 1;
    }
    return 0;
}

// non-matching: frame, regs, order: a9 held in r8 with v8 spilled (frame 8 bytes larger) vs a9 loaded at its call with
// v8 in fp; 91 words differ (first +0x4)
s32 func_020afc84(struct Unk020abcfc *a0, s32 a1, u8 *a2, u8 *a3, s32 a4, s32 (*a5)(), s32 (*a6)(), s32 (*a7)(),
                  s32 (*a8)(), s32 (*a9)()) {
    s32 v1;
    Vec3 *v2;
    s32 v3;
    u8 *v4;
    u8 *v5;
    s32 v6;
    s16 v7;
    s32 v8;
    void *v9;
    s32 v10;
    s32 v11;
    Vec3 *v12;
    s32 v13;
    void *v14;
    s32 v16;
    struct Unk020afc84X *v17;
    s32 v18;
    Vec3 b12;
    Vec3 b24;
    u8 b36[48];
    struct Unk020afc84X b84;

    v1 = 0;
    v2 = &b12;
    v2->x = v1;
    v2->y = v1;
    v2->z = v1;
    v3 = a0->mUnk_90;
    v4 = a2;
    v5 = a3;
    if (v3 != 0 && v3 != 2 && v3 != 6 && v3 != 8) {
        v6 = a1 * 3;
        v7 = 0;
        v8 = 0;
        do {
            v9 = func_01ffdb08(v7);
            v10 = a0->mUnk_98;
            if (v9 != 0 && v7 != v10 && func_02034e14(v9) == 0) {
                v11 = func_020b1f88(v9, &a0->mUnk_b0.mUnk_0c, a1, v2);
                if (v11 != 0) {
                    a0->mUnk_16c = a0->mUnk_16c | (1 << v7 + 3);
                }
                if (v11 != 0) {
                    v1 = 1;
                }
                if (func_020344e8(v9) != 0 && a0->mUnk_a2 == 0 && (a0->mUnk_16c & 7) == 0 &&
                    func_020b1ddc(v9, &a0->mUnk_b0.mUnk_0c, v6, v2) != 0) {
                    a0->mUnk_16c = a0->mUnk_16c | (1 << v7);
                    a9(a0, v7);
                    v1 = 1;
                }
                if (a0->mUnk_90 == 4 || a0->mUnk_8a == 4) {
                    b12.x = v8;
                    b12.y = v8;
                    b12.z = v8;
                }
            }
            v7++;
        } while (v7 < 3);
        if (v1 != 0) {
            a5(a0, &b12);
        }
    }
    if (a0->mUnk_90 == 1 && a0->mUnk_8a != 4) {
        v12 = (Vec3 *) &b24.x;
        v13 = 0;
        v12->x = v13;
        v12->y = v13;
        v12->z = v13;
        if (a7 != 0) {
            v14 = b36;
            if (func_020b0180(a0, v4, v5, v12, v14) != 0) {
                a7(a0, &b24, v14);
            }
        } else {
            if (func_020afc84_inline(a0, a1, &b24) != 0) {
                a6(a0, &b24);
            }
        }
    }
    v16 = a0->mUnk_90;
    if (v16 != 1) {
        return v16;
    }
    v17 = (struct Unk020afc84X *) &b84.mUnk_00;
    v17->mUnk_00 = 0;
    v17->mUnk_04 = 0;
    v17->mUnk_08 = 0;
    v18 = func_020b1bec(&a0->mUnk_b0.mUnk_0c, a1, a4, (struct Unk020b1bec *) v17, (struct Unk020b1becB *) (&b12));
    if (v18 == 0) {
        return v18;
    }
    return a8(a0, &b84);
}

s32 func_020afc54(struct Unk021249c8 *a0) {
    return func_020a742c(a0, 0, -1, -1) != 0;
}

s32 func_020afc24(struct Unk021249c8 *a0) {
    return func_020a742c(a0, 2, -1, -1) != 0;
}

s32 func_020afbf4(struct Unk021249c8 *a0) {
    return func_020a742c(a0, 3, -1, -1) != 0;
}

s32 func_020afbc4(struct Unk021249c8 *a0) {
    return func_020a742c(a0, 1, -1, -1) != 0;
}

s32 func_020afb54(struct Unk021249c8 *a0, s32 a1) {
    void *v1;

    if (func_020a742c(a0, 4, a1, -1) != 0) {
        v1 = func_01ffdb08(a1);
        switch (a0->mUnk_8c.mUnk_04) {
            case 6:
                func_0202706c(v1, 0x2a);
                break;
            default:
                func_0202706c(v1, 0x25);
                break;
        }
        return 1;
    }
    return 0;
}

s32 func_020afb00(struct Unk021249c8 *a0) {
    if (func_020a742c(a0, 5, a0->mUnk_8c.mUnk_0c, -1) != 0) {
        if (a0->mUnk_8c.mUnk_04 == 8) {
            func_0202706c((struct Unk0200cf88 *) func_01ffdb08(a0->mUnk_8c.mUnk_0c), 0x2d);
        }
        return 1;
    }
    return 0;
}

s32 func_020afa9c(struct Unk021249c8 *a0, s32 a1) {
    void *v1;

    if (func_020a742c(a0, 8, a0->mUnk_8c.mUnk_0c, -1) == 0) {
        return 0;
    }
    v1 = func_01ffdb08(a0->mUnk_8c.mUnk_0c);
    func_0202706c(v1, 0x2b);
    func_020274e0(v1, a1);
    return 1;
}

s32 func_020afa38(struct Unk021249c8 *a0, s32 a1) {
    void *v1;

    if (func_020a742c(a0, 8, a0->mUnk_8c.mUnk_0c, -1) == 0) {
        return 0;
    }
    v1 = func_01ffdb08(a0->mUnk_8c.mUnk_0c);
    func_0202706c(v1, 0x2c);
    func_020274e0(v1, a1);
    return 1;
}

s32 func_020af9d8(struct Unk021249c8 *a0, s32 a1, s32 a2) {
    void *v1;

    if (func_020a742c(a0, 6, a2, -1) == 0) {
        return 0;
    }
    v1 = func_01ffdb08(a2);
    func_0202706c(v1, 0x29);
    func_020274e0(v1, a1);
    return 1;
}

s32 func_020af930(struct Unk021249c8 *a0, s32 a1, s32 a2) {
    void *v1;
    void *v2;

    if (func_020a742c(a0, 7, a0->mUnk_8c.mUnk_0c, a2) != 0) {
        v1 = func_01ffdb08(a0->mUnk_8c.mUnk_0c);
        v2 = func_01ffdb08(a2);
        func_0202706c(v1, 0x26);
        func_0202706c(v2, 0x26);
        func_020274e0(v1, a1);
        func_020274e0(v2, a1);
        func_0202749c(v1, (s8) a2);
        func_0202749c(v2, (s8) a0->mUnk_8c.mUnk_0c);
        return 1;
    }
    return 0;
}

// non-matching: regs: v17 in r8 and the sign of v12 in r6 vs v17 in r6 and the sign in r8; 7 words differ (first +0xcc)
void func_020af708(s32 a0, MtxFx43 *a1, s32 a2) {
    Vec3 *v1;
    u16 v17;
    s32 v3;
    s32 v12;
    s32 v15;
    s32 v16;
    u16 v20;
    s32 v2;
    s32 v4;
    Vec3 b0;
    Vec3 b12;
    MtxFx43 b24;
    MtxFx43 b72;
    MtxFx43 b120;
    MtxFx43 b168;
    MtxFx43 b216;

    v1 = (Vec3 *) data_027c0b64->mUnk_214;
    VEC_Subtract(&v1[a2 + 1], &v1[a2], &b0);
    v3 = VEC_Mag(&b0);
    v2 = b0.z;
    v4 = b0.x;
    v2 = MUL_FIXED12_ROUNDED_S64(v2, v2) + MUL_FIXED12_ROUNDED_S64(v4, v4);
    b12 = v1[a2];
    v12 = func_020682a4(b0.y, FX_Sqrt(v2));
    v17 = -(u16) (((s64) v12 * 0x28be60db9391LL + 0x80000000000LL) >> 44);
    v15 = func_020682a4(b0.x, b0.z);
    v20 = ((s64) v15 * 0x28be60db9391LL + 0x80000000000LL) >> 44;
    v16 = b0.y > 0 ? -v20 : v20;
    MTX_RotX43_(&b120, data_02124e64[0].mUnk_00[(v17 >> 4) * 2], data_02124e64[0].mUnk_00[(v17 >> 4) * 2 + 1]);
    MTX_RotY43_(&b168, data_02124e64[0].mUnk_00[(v20 >> 4) * 2], data_02124e64[0].mUnk_00[(v20 >> 4) * 2 + 1]);
    MTX_RotZ43_(&b216, data_02124e64[0].mUnk_00[((u16) v16 >> 4) * 2],
                data_02124e64[0].mUnk_00[((u16) v16 >> 4) * 2 + 1]);
    func_01ff810c(&b120, &b168, &b24);
    func_01ff810c(&b216, &b24, &b24);
    MTX_Scale43_(&b72, 0x1000, 0x1000, func_02067ca0(v3, 0x2000));
    MI_Copy48B(&b24, a1);
    func_01ff810c(&b72, a1, a1);
    a1->mRows[3].x = b12.x;
    a1->mRows[3].y = b12.y;
    a1->mRows[3].z = b12.z;
}

void func_020af6f8(s32 a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 0);
}

void func_020af6e8(s32 a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 1);
}

void func_020af6d8(s32 a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 2);
}

void func_020af6c8(s32 a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 3);
}

void func_020af6b8(s32 a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 4);
}

void func_020af6a8(s32 a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 5);
}

void func_020af698(s32 a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 6);
}

void func_020af688(s32 a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 7);
}

void func_020af678(s32 a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 8);
}

void func_020af668(s32 a0, MtxFx43 *a1) {
    func_020af708(a0, a1, 9);
}

void func_020af650(struct Unk020af650 *a0, struct Unk021399dc *a1) {
    a1->mUnk_00 = a0->mUnk_214->mUnk_0c;
}

// non-matching: regs: v2 in r4 vs v2 in r1 in the clearing loop; 8 words differ (first +0x64)
void func_020af390(struct Unk020aaa80 *a0, s32 *a1) {
    s16 v2;
    Vec3 *v1;

    func_020a7924((struct Unk020a7924 *) a0, 0x4e);
    a0->mUnk_1f4 = (s32(*)()) func_020af22c;
    a0->mUnk_1f8 = (s32(*)()) func_020ae4c0;
    a0->mUnk_1f0 = (s32(*)()) func_020af38c;
    a0->mUnk_1fc = (s32(*)()) func_020ae464;
    a0->mUnk_200 = (s32(*)()) func_020ae350;
    a0->mUnk_124 = 0x19a;
    a0->mUnk_a6 = 2;
    a0->mUnk_214 = func_020038a8(a1, 0x124);
    v1 = (Vec3 *) a0->mUnk_214;
    v2 = 0;
    do {
        v1->x = 0;
        v1->y = 0;
        v1->z = -(v2 << 0xc);
        v2 = (s16) (v2 + 1);
        v1[11].x = 0;
        v1[11].y = 0;
        v1[11].z = 0;
        v1++;
    } while (v2 < 0xb);
    if (a0) {
        a0->mUnk_24 = 0x1000;
        a0->mUnk_28 = 0x1000;
        a0->mUnk_2c = 0x1000;
    }
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212c00c),
                  (s32(*)()) func_020af6f8);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bffc),
                  (s32(*)()) func_020af6e8);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212c02c),
                  (s32(*)()) func_020af6d8);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bfdc),
                  (s32(*)()) func_020af6c8);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bfcc),
                  (s32(*)()) func_020af6b8);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212c01c),
                  (s32(*)()) func_020af6a8);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212c03c),
                  (s32(*)()) func_020af698);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bfbc),
                  (s32(*)()) func_020af688);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bfec),
                  (s32(*)()) func_020af678);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212c04c),
                  (s32(*)()) func_020af668);
}
