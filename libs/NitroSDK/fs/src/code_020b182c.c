#include "code_020b182c.h"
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
#include "code_020a85bc.h"
#include "code_020ab418.h"
#include "code_020aedfc.h"
#include "code_020af390.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020344e8.h"
#include "main/code_020dbb00.h"

static inline s32 func_020b1ddc_inline(Vec3 *a0, Vec3 *a1, s32 a2, Vec3 *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a1->y - a0->y;
    if (v1 < a2 && v1 > -a2) {
        v2 = a1->x - a0->x;
        if (v2 < a2 && v2 > -a2) {
            v3 = a1->z - a0->z;
            if (v3 < a2 && v3 > -a2) {
                v4 = (s32) (((s64) v3 * v3 + 0x800) >> 12) +
                     ((s32) (((s64) v2 * v2 + 0x800) >> 12) + (s32) (((s64) v1 * v1 + 0x800) >> 12));
                if (v4 != 0 && v4 < (s32) (((s64) a2 * a2 + 0x800) >> 12)) {
                    v5 = FX_Sqrt(v4);
                    v6 = func_02067ca0(a2 - v5, v5);
                    a3->x += (s32) (((s64) v2 * v6 + 0x800) >> 12);
                    a3->y += (s32) (((s64) v1 * v6 + 0x800) >> 12);
                    a3->z += (s32) (((s64) v3 * v6 + 0x800) >> 12);
                    return 1;
                }
            }
        }
    }
    return 0;
}

void func_020b2360(struct Unk021249c8 *a0, s32 a1) {
    void *v1;
    void *v2;
    s32 v3;

    v1 = func_01ffdb08(a0->mUnk_8c.mUnk_0c);
    v2 = func_02044980(0);
    func_020a83c0(a0);
    v3 = a0->mUnk_120;
    if (func_020dc3d4(v2, &a0->mUnk_bc, (v3 >> 1) + (v3 >> 3)) != 0) {
        func_020afa9c(a0, a1);
        return;
    }
    if (func_02033eb8(v1) != 0) {
        return;
    }
    func_020afbc4(a0);
}

void func_020b2274(struct Unk021249c8 *a0) {
    void *v1;
    struct Unk0203b934_108 *v2;
    struct Unk020b2274Z b0;

    v1 = func_01ffdb08(a0->mUnk_8c.mUnk_0c);
    func_02044980(0);
    func_020a83c0(a0);
    v2 = data_02159e94;
    if ((v2->mUnk_84 & 1) != 0) {
        b0.mUnk_00 = v2->mUnk_9c;
        a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_00 =
            (a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_00 >> 1) + (b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_00 >> 1);
        a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_04 =
            (a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_04 >> 1) + (b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_04 >> 1);
        a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_08 =
            (a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_08 >> 1) + (b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_08 >> 1);
    }
    if ((data_02159e94->mUnk_84 & 1) == 0) {
        func_020afb00(a0);
        return;
    }
    if (func_02033e94(v1) != 0) {
        return;
    }
    func_020afbf4(a0);
    func_0208b9c8((struct Unk0208b9c8Z *) (&a0->mUnk_190), 6);
}

// non-matching: size: 24 bytes larger (0x104 vs 0xec); 8 words differ (first +0x28)
s32 func_020b2188(struct Unk020275e0B *a0, s32 a1, struct Unk020b2188 *a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a1 + a3;
    v2 = a0->mUnk_00.mUnk_04 - a2->mUnk_00.mUnk_04;
    v3 = v2 > 0 ? v2 : -v2;
    if (v3 >= v1) {
        return 0;
    }
    v4 = a0->mUnk_00.mUnk_00 - a2->mUnk_00.mUnk_00;
    v5 = v4 > 0 ? v4 : -v4;
    if (v5 >= v1) {
        return 0;
    }
    v6 = a0->mUnk_00.mUnk_08 - a2->mUnk_00.mUnk_08;
    v7 = v6 > 0 ? v6 : -v6;
    if (v7 < v1 && (s32) (((s64) v6 * v6 + 0x800) >> 12) +
                           ((s32) (((s64) v4 * v4 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12)) <
                       (s32) (((s64) v1 * v1 + 0x800) >> 12)) {
        return 1;
    }
    return 0;
}

s32 func_020b1f88(void *a0, void *a1, s32 a2, void *a3) {
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    s32 v1;
    s32 v2;

    func_020275e0(a0, (struct Unk020275e0B *) &b24);
    func_02027608(a0, (struct Unk02027608X *) &b12);
    VEC_Add(&b24, &b12, &b0);
    b0.x >>= 1;
    b0.y >>= 1;
    b0.z >>= 1;
    v1 = func_02028120(a0);
    v2 = func_02028120(a0);
    return func_020b1ddc_inline(&b0, a1, a2 + ((v1 << 1) + (v2 >> 2)), a3);
}

s32 func_020b1ddc(void *a0, void *a1, s32 a2, void *a3) {
    Vec3 b0;

    func_02027630(a0, (struct Unk02027630X *) &b0);
    return func_020b1ddc_inline(&b0, a1, a2 + func_020274f0(a0), a3);
}

s32 func_020b1db4(struct Unk0215a054 *a0, s32 a1, struct Unk020a85bcY *a2) {
    s32 v1;

    v1 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    if (v1 < a1) {
        a2->mUnk_04 += a1 - v1;
        return 1;
    }
    return 0;
}

// non-matching: size: 24 bytes larger (0x60 vs 0x48); 14 words differ (first +0x0)
s32 func_020b1d6c(u32 a0, s32 a1) {
    struct Unk02159e78B *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = data_02159e78;
    if (a1 < 0x800) {
        v2 = a1 << 1;
    }
    v3 = v1->mUnk_0c;
    if (a1 < 0x800) {
        v4 = 0x1000 - v2;
    }
    v5 = v3 + 0x1b34;
    if (a1 < 0x800) {
        v5 -= v4;
    }
    if (a0 > 0x3c) {
        a0 = 0x3c;
    }
    return v5 + (0x3c - a0) * 0x199;
}

// non-matching: size, frame: 16 bytes smaller (0x170 vs 0x180); 32 words differ (first +0x0)
s32 func_020b1bec(struct Unk0215a054 *a0, s32 a1, s32 a2, struct Unk020b1bec *a3, struct Unk020b1becB *a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    v2 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v3 = (s32) (((s64) v1 * v1 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12);
    if (v3 <= (s32) (((s64) a2 * a2 + 0x800) >> 12)) {
        return 0;
    }
    v4 = FX_Sqrt(v3);
    v5 = func_02067ca0(a2 - v4, v4);
    v6 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    if (v6 >= 0) {
        if (a4->mUnk_00 <= 0) {
            a3->mUnk_00 = a3->mUnk_00 + (s32) (((s64) v6 * v5 + 0x800) >> 12);
        }
    } else if (a4->mUnk_00 >= 0) {
        a3->mUnk_00 = a3->mUnk_00 + (s32) (((s64) v6 * v5 + 0x800) >> 12);
    }
    v7 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    if (v7 >= 0) {
        if (a4->mUnk_08 <= 0) {
            a3->mUnk_08 = a3->mUnk_08 + (s32) (((s64) v7 * v5 + 0x800) >> 12);
        }
    } else if (a4->mUnk_08 >= 0) {
        a3->mUnk_08 = a3->mUnk_08 + (s32) (((s64) v7 * v5 + 0x800) >> 12);
    }
    return 1;
}

// non-matching: size, frame: 36 bytes larger (0x140 vs 0x11c); 54 words differ (first +0x0)
void func_020b1ad0(struct Unk0200cf88 *a0, struct Unk020ab798 *a1) {
    void *v1;
    s32 v2;
    s32 v3;
    s64 v4;
    s32 v5;
    s64 v6;
    s32 v7;
    s64 v8;
    s32 v9;
    void *v10;
    s32 v11;
    s32 v12;
    struct Unk020b1ad0Z *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    u8 b0[12];
    struct Unk020b1ad0Z b12;

    func_02027658(a0, (struct Unk02027658 *) b0);
    v1 = b0;
    VEC_Subtract(v1, (Vec3 *) (&a1->mUnk_b0.mUnk_0c), v1);
    v2 = *(s32 *) ((u8 *) b0 + 4);
    v3 = *(s32 *) ((u8 *) b0);
    v4 = (s64) v2 * v2;
    v5 = *(s32 *) ((u8 *) b0 + 8);
    v6 = (((s64) (s32) (v4 >> 32) << 32 | (u32) (s32) v4) + (s64) v3 * v3);
    v7 = *(s32 *) ((u8 *) &data_02124d24);
    v8 = (((s64) (s32) (v6 >> 32) << 32 | (u32) (s32) v6) + (s64) v5 * v5);
    if ((v8) < (*(s64 *) ((u8 *) &data_02124d24))) {
        v9 = 0;
    } else {
        v10 = b0;
        v9 = func_02006a20(v10, v10);
    }
    if (v9 == 0) {
        return;
    }
    v11 = VEC_DotProduct((Vec3 *) b0, (Vec3 *) (&a1->mUnk_b0));
    if (v11 < 0x19a) {
        v12 = 0;
    } else {
        v13 = &b12;
        v13->mUnk_00 = data_0213ebfc.mUnk_00;
        v14 = *(s32 *) ((u8 *) &data_0213ebfc + 4);
        v15 = *(s32 *) ((u8 *) &data_0213ebfc + 8);
        *(s32 *) ((u8 *) v13) = *(s32 *) ((u8 *) &data_0213ebfc);
        *(s32 *) ((u8 *) v13 + 4) = v14;
        *(s32 *) ((u8 *) v13 + 8) = v15;
        v16 = v11 < 0x4cd ? 0 : v11 < 0x800 ? 1 : 2;
        v12 = *(s32 *) ((u8 *) &b12 + func_020a6990(*(s16 *) ((u8 *) a1 + 0x94)) * 0xc + (v16 << 2));
    }
    func_020b19f8((struct Unk020b19f8 *) a1, a0, v12);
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

// non-matching: regs, order: 13 words differ (first +0x5c)
void func_020b182c(struct Unk020ab798 *a0, struct Unk020ab798B *a1, s32 a2) {
    struct Unk0215a054 *v1;
    s16 v2;
    void *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk020b182cZ b0;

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
    if (b0.mUnk_00.mUnk_00 < 0xfffffccd) {
        b0.mUnk_00.mUnk_00 = 0xfffffccd;
    }
    if (b0.mUnk_00.mUnk_04 < 0xfffffccd) {
        b0.mUnk_00.mUnk_04 = 0xfffffccd;
    }
    if (b0.mUnk_00.mUnk_08 < 0xfffffccd) {
        b0.mUnk_00.mUnk_08 = 0xfffffccd;
    }
    v1 = &a0->mUnk_b0.mUnk_0c;
    VEC_Add((Vec3 *) v1, (Vec3 *) (&b0), (Vec3 *) v1);
    for (v2 = 0; v2 < 3; v2++) {
        if ((a0->mUnk_16c & (1 << v2 + 3)) != 0 && (v3 = func_01ffdb08(v2)) != 0) {
            func_020b1ad0(v3, a0);
        }
    }
    if (a0->mUnk_a2 == 0) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 =
            a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 + (a1->mUnk_00.mUnk_00 << a2);
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 =
            a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 + (a1->mUnk_00.mUnk_08 << a2);
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 > 0x99a) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 0x99a;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 > 0x99a) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0x99a;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 > 0x99a) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = 0x99a;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 < 0xfffff666) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 0xfffff666;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 < 0xfffff666) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0xfffff666;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 < 0xfffff666) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = 0xfffff666;
    }
    if (a0->mUnk_90 != 1) {
        return;
    }
    v4 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    v5 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    if (v4 <= 0) {
        v4 = -v4;
    }
    if (v5 <= 0) {
        v5 = -v5;
    }
    v6 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v7 = v5 + v4;
    if (v6 <= 0) {
        v6 = -v6;
    }
    func_0208b948(&a0->mUnk_190, 2, v6 + v7);
}
