#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_02033bf4.h"
#include "code_02044898.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "code_0208b340.h"
#include "code_0208b948.h"
#include "code_020a60fc.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020ab418.h"
#include "code_020aedfc.h"
#include "code_020af22c.h"
#include "code_020af390.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020344e8.h"
#include "main/code_020dbb00.h"

static inline s32 func_020b1ad0_inline(Vec3 *a0) {
    if ((s64) a0->x * a0->x + (s64) a0->y * a0->y + (s64) a0->z * a0->z < data_02124d24) {
        return 0;
    }
    return func_02006a20(a0, a0);
}

static inline s32 func_020b1ad0_inline2(Vec3 *a0, struct Unk020ab798 *a1) {
    s32 v1;
    s32 v2;

    v1 = VEC_DotProduct(a0, (Vec3 *) (&a1->mUnk_b0));
    if (v1 < 0x19a) {
        return 0;
    }
    {
        s32 b0[5][3] = {{0, 1, 1}, {0, 1, 2}, {1, 2, 2}, {1, 2, 3}, {3, 3, 4}};

        v2 = v1 < 0x4cd ? 0 : v1 < 0x800 ? 1 : 2;
        return b0[func_020a6990(a1->mUnk_94)][v2];
    }
}

void func_020b1ad0(struct Unk0200cf88 *a0, struct Unk020ab798 *a1) {
    Vec3 b0;

    func_02027658(a0, &b0);
    VEC_Subtract(&b0, &a1->mUnk_b0.mUnk_0c, &b0);
    if (func_020b1ad0_inline(&b0) == 0) {
        return;
    }
    func_020b19f8((struct Unk020b19f8 *) a1, a0, func_020b1ad0_inline2(&b0, a1));
}

void func_020b19f8(struct Unk020b19f8 *a0, struct Unk0200cf88 *a1, s32 a2) {
    if (a0->mUnk_90 != 1) {
        return;
    }
    if (data_02159e7c->mUnk_00 == 1) {
        return;
    }
    if (func_020344e8((struct Unk020344e8 *) a1) != 0) {
        return;
    }
    switch (a2) {
        case 1:
            func_020274a8(a1, &a0->mUnk_bc);
            func_0202706c(a1, 4);
            return;
        case 2:
            func_0202706c(a1, 3);
            return;
        case 3:
            func_0202706c(a1, 2);
            return;
        case 4:
            func_02027484((struct Unk02027484Y *) a1, (struct Unk02027484X *) (&a0->mUnk_bc));
            func_0202706c(a1, 1);
            return;
        case 0:
        default:
            return;
    }
}

void func_020b182c(struct Unk020ab798 *a0, struct Unk020ab798B *a1, s32 a2) {
    Vec3 *v1;
    s16 v2;
    void *v3;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk020b182cZ b0;
    s32 v4;

    b0.mUnk_00 = a1->mUnk_00;
    if (b0.mUnk_00.mUnk_00 > 0x333) {
        b0.mUnk_00.mUnk_00 = 0x333;
    }
    if (b0.mUnk_00.mUnk_04 > 0x333) {
        b0.mUnk_00.mUnk_04 = 0x333;
    }
    if (b0.mUnk_00.mUnk_08 > 0x333) {
        b0.mUnk_00.mUnk_08 = 0x333;
    }
    if (b0.mUnk_00.mUnk_00 < -0x333) {
        b0.mUnk_00.mUnk_00 = -0x333;
    }
    if (b0.mUnk_00.mUnk_04 < -0x333) {
        b0.mUnk_00.mUnk_04 = -0x333;
    }
    if (b0.mUnk_00.mUnk_08 < -0x333) {
        b0.mUnk_00.mUnk_08 = -0x333;
    }
    v1 = &a0->mUnk_b0.mUnk_0c;
    VEC_Add(v1, (Vec3 *) (&b0), v1);
    for (v2 = 0; v2 < 3; v2++) {
        if ((a0->mUnk_16c & (1 << v2 + 3)) != 0 && (v3 = func_01ffdb08(v2)) != 0) {
            func_020b1ad0(v3, a0);
        }
    }
    if (a0->mUnk_a2 == 0) {
        a0->mUnk_b0.mUnk_00.x = a0->mUnk_b0.mUnk_00.x + (a1->mUnk_00.mUnk_00 << a2);
        a0->mUnk_b0.mUnk_00.z = a0->mUnk_b0.mUnk_00.z + (a1->mUnk_00.mUnk_08 << a2);
    }
    if (a0->mUnk_b0.mUnk_00.x > 0x99a) {
        a0->mUnk_b0.mUnk_00.x = 0x99a;
    }
    if (a0->mUnk_b0.mUnk_00.y > 0x99a) {
        a0->mUnk_b0.mUnk_00.y = 0x99a;
    }
    if (a0->mUnk_b0.mUnk_00.z > 0x99a) {
        a0->mUnk_b0.mUnk_00.z = 0x99a;
    }
    if (a0->mUnk_b0.mUnk_00.x < -0x99a) {
        a0->mUnk_b0.mUnk_00.x = -0x99a;
    }
    if (a0->mUnk_b0.mUnk_00.y < -0x99a) {
        a0->mUnk_b0.mUnk_00.y = -0x99a;
    }
    if (a0->mUnk_b0.mUnk_00.z < -0x99a) {
        a0->mUnk_b0.mUnk_00.z = -0x99a;
    }
    if (a0->mUnk_90 != 1) {
        return;
    }
    v4 = a0->mUnk_b0.mUnk_00.y;
    v5 = a0->mUnk_b0.mUnk_00.x;
    if (v4 <= 0) {
        v4 = -v4;
    }
    if (v5 <= 0) {
        v5 = -v5;
    }
    v6 = a0->mUnk_b0.mUnk_00.z;
    v7 = v5 + v4;
    if (v6 <= 0) {
        v6 = -v6;
    }
    func_0208b948(&a0->mUnk_190, 2, v6 + v7);
}
