#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_02033bf4.h"
#include "code_02034b38.h"
#include "code_02043bbc.h"
#include "code_02044898.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_02068654.h"
#include "code_0208b340.h"
#include "code_0208b948.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a9624.h"
#include "code_020ab418.h"
#include "code_020af390.h"
#include "code_020b7674.h"
#include "fixed_vector_operations.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020dbb00.h"

s32 func_020b2a08(void) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_01ffdb08(v1);
        if (v2 != 0 && func_02034e8c(v2) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_020b29bc(s32 a0) {
    s32 v1;
    void *v2;

    v1 = a0;
    do {
        v1 = (s16) (v1 + 1);
        v2 = func_01ffdb08(v1);
        if (v2 != 0 && func_02033edc(v2) == 0) {
            return v1;
        }
    } while (v1 < 3);
    return -1;
}

s32 func_020b2970(void) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_01ffdb08(v1);
        if (v2 != 0 && func_02027494(v2) == 1) {
            return 1;
        }
    }
    return 0;
}

s32 func_020b2924(void) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_01ffdb08(v1);
        if (v2 != 0 && func_02027494(v2) == 2) {
            return v1;
        }
    }
    return -1;
}

s32 func_020b28d8(void) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_01ffdb08(v1);
        if (v2 != 0 && func_02034d9c(v2) != 0) {
            return v1;
        }
    }
    return -1;
}

s32 func_020b2874(void) {
    s16 v1;

    for (v1 = 0; v1 < 3; v1++) {
        if (func_01ffdb08(v1) != 0 && (*(u16 *) ((u8 *) *(s32 *) (&data_02159e7c) + v1 * 0x14 + 0x20) & 4) != 0) {
            return 1;
        }
    }
    return 0;
}

void func_020b27dc(struct Unk020a7400 *a0) {
    s32 v1;
    void *v2;

    v1 = func_020a9a80();
    v2 = func_02044980(0);
    func_020a80bc(a0, &a0->mUnk_b0.mUnk_0c, v1);
    func_020a7fdc(a0, &a0->mUnk_b0.mUnk_18);
    if (data_021555f8->mUnk_24 != 0) {
        func_020afbc4((struct Unk021249c8 *) a0);
        return;
    }
    if (func_020dc3d4(v2, &a0->mUnk_b0.mUnk_0c, a0->mUnk_120) == 0) {
        return;
    }
    func_020afbf4((struct Unk021249c8 *) a0);
    func_0208b9c8((struct Unk0208ad24 *) (&a0->mUnk_190), 5);
}

void func_020b2748(struct Unk020b2748 *a0, s32 a1) {
    void *v1;

    v1 = func_02044980(0);
    func_020a80bc(a0, a0->mUnk_bc, a1);
    func_020a7fdc(a0, &a0->mUnk_c8);
    if (data_021555f8->mUnk_24 != 0) {
        func_020afbc4((struct Unk021249c8 *) a0);
        return;
    }
    if (func_020dc3d4(v1, a0->mUnk_bc, a0->mUnk_120) == 0) {
        return;
    }
    func_020afbf4((struct Unk021249c8 *) a0);
    func_0208b9c8((struct Unk0208ad24 *) (&a0->mUnk_190), 5);
}

void func_020b26f0(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    func_020b257c(a0, a1, a2, a3, a4, a5, a6, func_020a9a80());
}

void func_020b257c(struct Unk020b257c *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk020b257cZ b8;
    Vec3 b20;

    v1 = func_02044980(0);
    func_020a80bc(a0, &b20, a7);
    func_020dc53c(v1, &a0->mUnk_b0.mUnk_0c, &b20);
    func_020a7fdc(a0, &a0->mUnk_b0.mUnk_18);
    if ((data_02159e94->mUnk_82.mUnk_02 & 1) != 0 && data_021555f8->mUnk_24 == 0) {
        return;
    }
    func_020a9734(v1, &a0->mUnk_b0.mUnk_0c, a1, a2, a3, &a0->mUnk_b0);
    b8.mUnk_00 = data_02159e94->mUnk_1c->mUnk_48;
    v2 = b8.mUnk_00.x;
    a0->mUnk_b0.mUnk_00.x = a0->mUnk_b0.mUnk_00.x + (s32) (((s64) v2 * a4 + 0x800) >> 12);
    v3 = b8.mUnk_00.z;
    a0->mUnk_b0.mUnk_00.z = a0->mUnk_b0.mUnk_00.z + (s32) (((s64) v3 * a4 + 0x800) >> 12);
    if (a0->mUnk_b0.mUnk_00.y > a5) {
        a0->mUnk_b0.mUnk_00.y = a5;
    }
    v4 = -a5;
    if (a0->mUnk_b0.mUnk_00.y < v4) {
        a0->mUnk_b0.mUnk_00.y = v4;
    }
    func_020afbc4((struct Unk021249c8 *) a0);
    v5 = a6;
    if (v5 >= 0) {
        v5 = func_0208b948(&a0->mUnk_190, a6, VEC_Mag((Vec3 *) (&a0->mUnk_b0)));
    }
    func_02044838(v5);
}

void func_020b23f4(struct Unk021249c8 *a0, s32 (*a1)(), struct Unk020b23f4 *a2) {
    void *v1;

    v1 = func_01ffdb08(a0->mUnk_8c.mUnk_0c);
    func_020a83c0(a0);
    a1(a0);
    if ((a0->mUnk_16c & 7) != 0) {
        func_020a8190((struct Unk020a8190 *) a0, a2->mUnk_00.mUnk_0c, a2->mUnk_00.mUnk_10, a2->mUnk_00.mUnk_14);
        if (a0->mUnk_8c.mUnk_24 > 0x99a) {
            a0->mUnk_8c.mUnk_24 = 0x99a;
        }
        if (a0->mUnk_8c.mUnk_28 > 0x99a) {
            a0->mUnk_8c.mUnk_28 = 0x99a;
        }
        if (a0->mUnk_8c.mUnk_2c > 0x99a) {
            a0->mUnk_8c.mUnk_2c = 0x99a;
        }
        if (a0->mUnk_8c.mUnk_24 < -0x99a) {
            a0->mUnk_8c.mUnk_24 = -0x99a;
        }
        if (a0->mUnk_8c.mUnk_28 < -0x99a) {
            a0->mUnk_8c.mUnk_28 = -0x99a;
        }
        if (a0->mUnk_8c.mUnk_2c < -0x99a) {
            a0->mUnk_8c.mUnk_2c = -0x99a;
        }
        return;
    }
    if (func_02033ec4(v1) != 0) {
        return;
    }
    if (func_02033eb8(v1) != 0) {
        func_020afb00(a0);
        return;
    }
    func_020a826c((struct Unk020a826c *) a0, a2->mUnk_00.mUnk_00, a2->mUnk_00.mUnk_04, a2->mUnk_00.mUnk_08);
    if (a0->mUnk_8c.mUnk_24 > 0x99a) {
        a0->mUnk_8c.mUnk_24 = 0x99a;
    }
    if (a0->mUnk_8c.mUnk_28 > 0x99a) {
        a0->mUnk_8c.mUnk_28 = 0x99a;
    }
    if (a0->mUnk_8c.mUnk_2c > 0x99a) {
        a0->mUnk_8c.mUnk_2c = 0x99a;
    }
    if (a0->mUnk_8c.mUnk_24 < -0x99a) {
        a0->mUnk_8c.mUnk_24 = -0x99a;
    }
    if (a0->mUnk_8c.mUnk_28 < -0x99a) {
        a0->mUnk_8c.mUnk_28 = -0x99a;
    }
    if (a0->mUnk_8c.mUnk_2c < -0x99a) {
        a0->mUnk_8c.mUnk_2c = -0x99a;
    }
    func_020afbc4(a0);
}
