#include "code_020b7674.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a7924.h"
#include "code_020b3cd8.h"
#include "code_020b81d8.h"
#include "fixed_arctangent.h"
#include "fixed_divide_and_square_root.h"

// non-matching: frame, regs, order: 140 words differ (first +0x34)
void func_020b7f2c(Vec3 *a0, Vec3 *a1, Vec3 *a2, Vec3 *a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, Vec3 *a9) {
    Vec3 *v1;
    Vec3 *v2;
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

    v1 = a0;
    v2 = a3;
    if (a5 != a4) {
        if (a6 != a7) {
            a9->x = func_020b81d8(a0->x, a1->x, a2->x, a3->x, a4, a5, a6, a7, a8);
            a9->y = func_020b81d8(v1->y, a1->y, a2->y, v2->y, a4, a5, a6, a7, a8);
            a9->z = func_020b81d8(v1->z, a1->z, a2->z, v2->z, a4, a5, a6, a7, a8);
            return;
        }
        v3 = a2->x;
        a9->x = func_020b81d8(a0->x, a1->x, v3, v3, a4, a5, a6, a6, a8);
        v4 = a2->y;
        a9->y = func_020b81d8(v1->y, a1->y, v4, v4, a4, a5, a6, a6, a8);
        v5 = a2->z;
        a9->z = func_020b81d8(v1->z, a1->z, v5, v5, a4, a5, a6, a6, a8);
        return;
    }
    if (a6 != a7) {
        v6 = a1->x;
        a9->x = func_020b81d8(v6, v6, a2->x, a3->x, a5, a5, a6, a7, a8);
        v7 = a1->y;
        a9->y = func_020b81d8(v7, v7, a2->y, v2->y, a5, a5, a6, a7, a8);
        v8 = a1->z;
        a9->z = func_020b81d8(v8, v8, a2->z, v2->z, a5, a5, a6, a7, a8);
        return;
    }
    v9 = a2->x;
    v10 = a1->x;
    a9->x = func_020b81d8(v10, v10, v9, v9, a5, a5, a6, a6, a8);
    v11 = a2->y;
    v12 = a1->y;
    a9->y = func_020b81d8(v12, v12, v11, v11, a5, a5, a6, a6, a8);
    v13 = a2->z;
    v14 = a1->z;
    a9->z = func_020b81d8(v14, v14, v13, v13, a5, a5, a6, a6, a8);
}

s32 func_020b7e28(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = (s32) (((s64) a4 * a4 + 0x800) >> 12);
    v2 = (s32) (((s64) v1 * a4 + 0x800) >> 12);
    v3 = -v2;
    v4 = (a4 - v1) * -3 + 0x1000 - v2;
    v5 = v2 / 6;
    v6 = v3 / 2 + v1 / 2 + a4 / 2 + 0x2aa;
    v7 = v2 / 2 - v1 + 0xaaa;
    v8 = v4 / 6;
    return (s32) (((s64) v5 * a3 + 0x800) >> 12) +
           ((s32) (((s64) v6 * a2 + 0x800) >> 12) +
            ((s32) (((s64) v8 * a0 + 0x800) >> 12) + (s32) (((s64) v7 * a1 + 0x800) >> 12)));
}

void func_020b7bc8(Vec3 *a0, Vec3 *a1, Vec3 *a2, Vec3 *a3, s32 a4, Vec3 *a5) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = MUL_FIXED12_ROUNDED_S64(a4, a4);
    v2 = MUL_FIXED12_ROUNDED_S64(v1, a4);
    v3 = -v2;
    v4 = (a4 - v1) * -3 + 0x1000 - v2;
    v5 = v2 / 6;
    v6 = v3 / 2 + v1 / 2 + a4 / 2 + 0x2aa;
    v7 = v2 / 2 - v1 + 0xaaa;
    v8 = v4 / 6;
    a5->x = MUL_FIXED12_ROUNDED_S64(v5, a3->x) +
            (MUL_FIXED12_ROUNDED_S64(v6, a2->x) +
             (MUL_FIXED12_ROUNDED_S64(v8, a0->x) + MUL_FIXED12_ROUNDED_S64(v7, a1->x)));
    a5->y = MUL_FIXED12_ROUNDED_S64(v5, a3->y) +
            (MUL_FIXED12_ROUNDED_S64(v6, a2->y) +
             (MUL_FIXED12_ROUNDED_S64(v8, a0->y) + MUL_FIXED12_ROUNDED_S64(v7, a1->y)));
    a5->z = MUL_FIXED12_ROUNDED_S64(v5, a3->z) +
            (MUL_FIXED12_ROUNDED_S64(v6, a2->z) +
             (MUL_FIXED12_ROUNDED_S64(v8, a0->z) + MUL_FIXED12_ROUNDED_S64(v7, a1->z)));
}

s32 func_020b7ad4(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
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

    v1 = (s32) (((s64) a4 * a4 + 0x800) >> 12);
    v2 = (s32) (((s64) v1 * a4 + 0x800) >> 12);
    v3 = v2 - v1;
    v4 = a4 + (v2 * -3 + (v1 << 2));
    v5 = (v1 << 1) - v2 - a4;
    v6 = v2 * 3 + v1 * -5 + 0x2000;
    v7 = v3 / 2;
    v8 = v4 / 2;
    v9 = v5 / 2;
    v10 = v6 / 2;
    return (s32) (((s64) v7 * a3 + 0x800) >> 12) +
           ((s32) (((s64) v8 * a2 + 0x800) >> 12) +
            ((s32) (((s64) v9 * a0 + 0x800) >> 12) + (s32) (((s64) v10 * a1 + 0x800) >> 12)));
}

void func_020b78d4(Vec3 *a0, Vec3 *a1, Vec3 *a2, Vec3 *a3, s32 a4, Vec3 *a5) {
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

    v1 = (s32) (((s64) a4 * a4 + 0x800) >> 12);
    v2 = (s32) (((s64) v1 * a4 + 0x800) >> 12);
    v3 = v2 - v1;
    v4 = a4 + (v2 * -3 + (v1 << 2));
    v5 = (v1 << 1) - v2 - a4;
    v6 = v2 * 3 + v1 * -5 + 0x2000;
    v7 = v3 / 2;
    v8 = v4 / 2;
    v9 = v5 / 2;
    v10 = v6 / 2;
    a5->x = (s32) (((s64) v7 * a3->x + 0x800) >> 12) +
            ((s32) (((s64) v8 * a2->x + 0x800) >> 12) +
             ((s32) (((s64) v9 * a0->x + 0x800) >> 12) + (s32) (((s64) v10 * a1->x + 0x800) >> 12)));
    a5->y = (s32) (((s64) v7 * a3->y + 0x800) >> 12) +
            ((s32) (((s64) v8 * a2->y + 0x800) >> 12) +
             ((s32) (((s64) v9 * a0->y + 0x800) >> 12) + (s32) (((s64) v10 * a1->y + 0x800) >> 12)));
    a5->z = (s32) (((s64) v7 * a3->z + 0x800) >> 12) +
            ((s32) (((s64) v8 * a2->z + 0x800) >> 12) +
             ((s32) (((s64) v9 * a0->z + 0x800) >> 12) + (s32) (((s64) v10 * a1->z + 0x800) >> 12)));
}

void func_020b780c(struct Unk020b2d2c *a0, Vec3 *a1, s32 a2, s32 a3, u16 a4) {
    struct Unk02124e64 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = data_02124e64;
    v2 = v1->mUnk_00[(a3 >> 4 << 1) + 1];
    v3 = (s32) (((s64) a2 * v2 + 0x800) >> 12);
    v4 = v1->mUnk_00[a4 >> 4 << 1];
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00 = a1->x + (s32) (((s64) v3 * v4 + 0x800) >> 12);
    v5 = v1->mUnk_00[a3 >> 4 << 1];
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a1->y + (s32) (((s64) a2 * v5 + 0x800) >> 12);
    v6 = v1->mUnk_00[(a4 >> 4 << 1) + 1];
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08 = a1->z + (s32) (((s64) v3 * v6 + 0x800) >> 12);
}

void func_020b777c(Vec3 *a0, Vec3 *a1, s32 *a2, struct Unk020b777cB *a3, u16 *a4) {
    s32 v1;
    s32 v2;
    Vec3 b0;

    VEC_Subtract(a0, a1, &b0);
    *a2 = VEC_Mag(&b0);
    v1 = b0.z;
    v2 = b0.x;
    a3->mUnk_00 = FX_Atan2Idx(b0.y, FX_Sqrt(MUL_FIXED12_ROUNDED_S64(v2, v2) + MUL_FIXED12_ROUNDED_S64(v1, v1)));
    *a4 = FX_Atan2Idx(b0.x, b0.z);
}

void func_020b7674(Vec3 *a0, Vec3 *a1, Vec3 *a2, Vec3 *a3, Vec3 *a4) {
    Vec3 b0;

    b0.x = 0;
    b0.y = 0x1000;
    b0.z = 0;
    VEC_Subtract(a4, a3, a2);
    if (LENGTH_SQUARED(*a2) >= data_02124d24) {
        func_02006a20(a2, a2);
    }
    VEC_CrossProduct(&b0, a2, a0);
    if (LENGTH_SQUARED(*a0) >= data_02124d24) {
        func_02006a20(a0, a0);
    }
    VEC_CrossProduct(a2, a0, a1);
    if (LENGTH_SQUARED(*a1) < data_02124d24) {
        return;
    }
    func_02006a20(a1, a1);
}
