#include "ov019/code_0215ddc8.h"
#include "code_02006724.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "matrix_4x3_basic_2.h"
#include "ov019/code_0215aa54.h"
#include "ov019/code_0215e5c8.h"

void (*data_ov019_0215f4e8[8])() = {func_ov019_0215e950, func_ov019_0215e94c, func_ov019_0215e8d4, func_ov019_0215e6d8,
                                    func_ov019_0215e6d4, func_ov019_0215e6d0, func_ov019_0215e5cc, func_ov019_0215e5c8};

static inline void func_ov019_0215ddc8_inline(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

void func_ov019_0215ddc8(struct Unkov019_0215ad78 *a0) {
    s16 i;
    s32 v1;

    data_ov019_0215f4e8[a0->mUnk_1e](a0);
    if (a0->mUnk_ac->mUnk_00.mUnk_00 != 0) {
        s32 v2;

        a0->mUnk_30.y -= 0xcd;
        VEC_Add(&a0->mUnk_3c, &a0->mUnk_30, &a0->mUnk_3c);
        v2 = FX_Sqrt(MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.x, a0->mUnk_30.x) +
                     MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.z, a0->mUnk_30.z));
        v2 = MUL_FIXED12_ROUNDED_S64(v2, 0x1aaa);
        if (v2 > 0x10) {
            Vec3 b0;
            Vec3 b1;
            MtxFx43 b2;

            func_ov019_0215ddc8_inline(&b0, 0, 0x1000, 0);
            VEC_CrossProduct(&b0, &a0->mUnk_30, &b1);
            func_01ff89d0(&b1);
            MTX_RotAxis43(&b2, &b1, data_02124e64->mUnk_00[(v2 >> 4) * 2], data_02124e64->mUnk_00[(v2 >> 4) * 2 + 1]);
            func_01ff810c(&a0->mUnk_48, &b2, &a0->mUnk_48);
        }
    }
    func_ov019_0215ddc8_inline((Vec3 *) &a0->mUnk_ac[1], 0, 0, 0);
    v1 = 0;
    for (i = 0; i < 0x10; i++) {
        s32 v3 = i * 0x1000;
        s32 x = MUL_FIXED12_ROUNDED_S64(data_02124e64->mUnk_00[(v3 >> 4) * 2], 0x1405);
        s32 z = MUL_FIXED12_ROUNDED_S64(data_02124e64->mUnk_00[(v3 >> 4) * 2 + 1], 0x1405) - 0x1ea61;
        s32 b3 = a0->mUnk_3c.y - 0x6000;

        if (b3 < 0xd9c) {
            s32 b4 = a0->mUnk_3c.x - x;

            if (b4 < 0xd9c) {
                s32 b5 = a0->mUnk_3c.z - z;

                if (b5 < 0xd9c) {
                    s32 v4 = MUL_FIXED12_ROUNDED_S64(b4, b4) + MUL_FIXED12_ROUNDED_S64(b3, b3) +
                             MUL_FIXED12_ROUNDED_S64(b5, b5);

                    if (v4 != 0 && v4 < 0xb93) {
                        s32 v5 = FX_Sqrt(v4);
                        s32 v6 = func_01ff8958(0xd9c - v5, v5);

                        a0->mUnk_ac[1].mUnk_00.mUnk_00 += MUL_FIXED12_ROUNDED_S64(b4, v6);
                        a0->mUnk_ac[1].mUnk_00.mUnk_04 += MUL_FIXED12_ROUNDED_S64(b3, v6);
                        a0->mUnk_ac[1].mUnk_00.mUnk_08 += MUL_FIXED12_ROUNDED_S64(b5, v6);
                        v1 = 1;
                    }
                }
            }
        }
    }
    if (v1 != 0) {
        VEC_Add(&a0->mUnk_3c, (Vec3 *) &a0->mUnk_ac[1], &a0->mUnk_3c);
        a0->mUnk_30.x = a0->mUnk_ac[1].mUnk_00.mUnk_00;
        a0->mUnk_30.y = a0->mUnk_ac[1].mUnk_00.mUnk_04;
        a0->mUnk_30.z = a0->mUnk_ac[1].mUnk_00.mUnk_08;
    }
    if (a0->mUnk_3c.y < 0x99c) {
        a0->mUnk_3c.y = 0x99c;
        if (a0->mUnk_30.y < 0) {
            a0->mUnk_30.y = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.y, -0xb36);
            a0->mUnk_30.x = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.x, 0xe6a);
            a0->mUnk_30.z = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.z, 0xe6a);
            if (a0->mUnk_30.y > 0x400) {
                Vec3 b6;
                Vec3 b7;
                Vec3 b8;

                func_ov019_0215ddc8_inline(&b6, a0->mUnk_48.mRows[0].x, a0->mUnk_48.mRows[0].y, a0->mUnk_48.mRows[0].z);
                func_ov019_0215ddc8_inline(&b7, a0->mUnk_48.mRows[1].x, a0->mUnk_48.mRows[1].y, a0->mUnk_48.mRows[1].z);
                func_ov019_0215ddc8_inline(&b8, a0->mUnk_48.mRows[2].x, a0->mUnk_48.mRows[2].y, a0->mUnk_48.mRows[2].z);
                VEC_CrossProduct(&b6, &b7, &b8);
                VEC_CrossProduct(&b7, &b8, &b6);
                func_01ff89d0(&b6);
                func_01ff89d0(&b7);
                func_01ff89d0(&b8);
                a0->mUnk_48.mRows[0].x = b6.x;
                a0->mUnk_48.mRows[0].y = b6.y;
                a0->mUnk_48.mRows[0].z = b6.z;
                a0->mUnk_48.mRows[1].x = b7.x;
                a0->mUnk_48.mRows[1].y = b7.y;
                a0->mUnk_48.mRows[1].z = b7.z;
                a0->mUnk_48.mRows[2].x = b8.x;
                a0->mUnk_48.mRows[2].y = b8.y;
                a0->mUnk_48.mRows[2].z = b8.z;
            } else if (a0->mUnk_1e != 7) {
                a0->mUnk_1e = 7;
            }
        }
    }
    if (a0->mUnk_3c.z < -0x1f664) {
        a0->mUnk_3c.z = -0x1f664;
        if (a0->mUnk_30.z < 0) {
            a0->mUnk_30.z = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.z, -0x334);
            a0->mUnk_30.x = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.x, 0xe6a);
            a0->mUnk_30.y = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.y, 0xe6a);
        }
    }
    if (a0->mUnk_3c.z > 0x1f664) {
        a0->mUnk_3c.z = 0x1f664;
        if (a0->mUnk_30.z > 0) {
            a0->mUnk_30.z = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.z, -0x334);
            a0->mUnk_30.x = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.x, 0xe6a);
            a0->mUnk_30.y = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.y, 0xe6a);
        }
    }
    if (a0->mUnk_3c.x < -0x1f664) {
        a0->mUnk_3c.x = -0x1f664;
        if (a0->mUnk_30.x < 0) {
            a0->mUnk_30.x = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.x, -0x334);
            a0->mUnk_30.y = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.y, 0xe6a);
            a0->mUnk_30.z = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.z, 0xe6a);
        }
    }
    if (a0->mUnk_3c.x > 0x1f664) {
        a0->mUnk_3c.x = 0x1f664;
        if (a0->mUnk_30.x > 0) {
            a0->mUnk_30.x = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.x, -0x334);
            a0->mUnk_30.y = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.y, 0xe6a);
            a0->mUnk_30.z = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.z, 0xe6a);
        }
    }
}
