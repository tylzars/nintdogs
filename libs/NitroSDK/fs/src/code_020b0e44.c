#include "code_020b0e44.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201d674.h"
#include "code_02033bf4.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_0208b948.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020a85bc.h"
#include "code_020a9624.h"
#include "code_020ab418.h"
#include "code_020ac82c.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020c348c.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"

static inline s32 func_020b15c0_inline(Vec3 *a0, Vec3 *a1) {
    if ((s64) a0->x * a0->x + (s64) a0->y * a0->y + (s64) a0->z * a0->z < *(s64 *) &data_02124d24) {
        return 0;
    }
    return func_02006a20(a0, a1);
}

void func_020b15c0(struct Unk020ab798 *a0, struct Unk020b15c0 *a1, s32 a2) {
    Vec3 b0;
    Vec3 b12;
    s16 v1;
    struct Unk02027f7c *v2;
    s32 v3;
    s32 v5;
    s32 v4;

    b0 = *(Vec3 *) a1;
    if (b0.x > 0x333) {
        b0.x = 0x333;
    }
    if (b0.y > 0x333) {
        b0.y = 0x333;
    }
    if (b0.z > 0x333) {
        b0.z = 0x333;
    }
    if (b0.x < -0x333) {
        b0.x = -0x333;
    }
    if (b0.y < -0x333) {
        b0.y = -0x333;
    }
    if (b0.z < -0x333) {
        b0.z = -0x333;
    }
    VEC_Add((Vec3 *) &a0->mUnk_b0.mUnk_0c, &b0, (Vec3 *) &a0->mUnk_b0.mUnk_0c);
    for (v1 = 0; v1 < 3; v1++) {
        if (a0->mUnk_16c & (1 << (v1 + 3))) {
            v2 = func_01ffdb08(v1);
            if (v2) {
                func_020b1ad0((struct Unk0200cf88 *) v2, a0);
            }
        }
    }
    b0 = *(Vec3 *) a1;
    if (func_020b15c0_inline(&b0, &b12)) {
        func_020a9624((Vec3 *) &a0->mUnk_b0, &b12, a2, (Vec3 *) &a0->mUnk_b0);
    }
    if (a1->mUnk_00.mUnk_00 > 0) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 += 0x52;
    } else {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 -= 0x52;
    }
    if (a1->mUnk_00.mUnk_08 > 0) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 += 0x52;
    } else {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 -= 0x52;
    }
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 += a1->mUnk_00.mUnk_00 >> 3;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 += a1->mUnk_00.mUnk_08 >> 3;
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 > 0x99a) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 0x99a;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 > 0x99a) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0x99a;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 > 0x99a) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = 0x99a;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 < -0x99a) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = -0x99a;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 < -0x99a) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = -0x99a;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 < -0x99a) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = -0x99a;
    }
    if (a0->mUnk_90 != 1) {
        return;
    }
    v3 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    v4 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    if (v3 <= 0) {
        v3 = -v3;
    }
    if (v4 <= 0) {
        v4 = -v4;
    }
    v5 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v4 = v4 + v3;
    if (v5 <= 0) {
        v5 = -v5;
    }
    func_0208b948(&a0->mUnk_190, 2, v5 + v4);
}

// non-matching: order: 3 words differ (first +0x5c)
void func_020b1428(struct Unk020a85bc *a0, struct Unk020b1428 *a1, s32 a2, s32 a3, s32 a4) {
    struct Unk0215a054 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk020b1428Z b0;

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
    v2 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    if (v2 >= 0) {
        return;
    }
    if (a4 >= 0) {
        if (v2 <= 0) {
            v2 = -v2;
        }
        func_0208b948(&a0->mUnk_190, 0, v2);
    }
    v3 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    v4 = v3 > 0 ? v3 : -v3;
    if (v4 < 0x29) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0;
    } else {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = -(s32) (((s64) v3 * a2 + 0x800) >> 12);
    }
    v5 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    v6 = v5 > 0 ? v5 : -v5;
    if (v6 < 0x29) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 0;
    } else {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = (s32) (((s64) v5 * a3 + 0x800) >> 12);
    }
    v7 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v8 = v7 > 0 ? v7 : -v7;
    if (v8 < 0x29) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = 0;
        return;
    }
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = (s32) (((s64) v7 * a3 + 0x800) >> 12);
}

void func_020b1314(struct Unk020b1314X *a0, struct Unk020b1314V *a1, s32 a2, s32 a3, s32 a4) {
    struct Unk020b1314U *v1;
    struct Unk020b1314Z *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk020b1314Y *v9;
    struct Unk020b1314U b0;

    v1 = &b0;
    v1->mUnk_00 = a1->mUnk_00;
    v2 = &a0->mUnk_bc;
    VEC_Add((Vec3 *) v2, (Vec3 *) v1, (Vec3 *) v2);
    v3 = a0->mUnk_b4;
    if (v3 >= 0) {
        return;
    }
    a0->mUnk_b4 = -(s32) (((s64) v3 * a2 + 0x800) >> 12);
    v4 = a0->mUnk_b0;
    v5 = v4 > 0 ? v4 : -v4;
    if (v5 < 0x29) {
        a0->mUnk_b0 = 0;
    } else {
        a0->mUnk_b0 = (s32) (((s64) v4 * a3 + 0x800) >> 12);
    }
    v6 = a0->mUnk_b8;
    v7 = v6 > 0 ? v6 : -v6;
    if (v7 < 0x29) {
        a0->mUnk_b8 = 0;
    } else {
        a0->mUnk_b8 = (s32) (((s64) v6 * a3 + 0x800) >> 12);
    }
    if (a4 < 0) {
        return;
    }
    v8 = a0->mUnk_b4;
    v9 = &a0->mUnk_190;
    if (v8 <= 0) {
        v8 = -v8;
    }
    func_0208b948((struct Unk0208ad24 *) v9, 0, v8);
}

// non-matching: order: 34 words differ (first +0x5c)
void func_020b114c(struct Unk020a85bc *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2, s32 a3, s32 a4, s32 a5) {
    struct Unk0215a054 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0208ad24 *v8;
    s32 v9;
    struct Unk020b114cZ b0;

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
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 >= 0) {
        return;
    }
    v2 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    v3 = v2 > 0 ? v2 : -v2;
    if (v3 < 0x29) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 0;
    } else {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = (s32) (((s64) v2 * a4 + 0x800) >> 12);
    }
    v4 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v5 = v4 > 0 ? v4 : -v4;
    if (v5 < 0x29) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = 0;
    } else {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = (s32) (((s64) v4 * a4 + 0x800) >> 12);
    }
    if (VEC_Mag((Vec3 *) (&a0->mUnk_b0)) <= 0x333) {
        v6 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = v6 - (v6 >> 2);
        a0->mUnk_b0.mUnk_18 = a2->mUnk_00;
        return;
    }
    if (a5 >= 0) {
        v7 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
        v8 = &a0->mUnk_190;
        if (v7 <= 0) {
            v7 = -v7;
        }
        func_0208b948(v8, 0, v7);
    }
    v9 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = -(s32) (((s64) v9 * a3 + 0x800) >> 12);
}

// non-matching: size, frame: 16 bytes larger (0x120 vs 0x110); 22 words differ
void func_020b103c(struct Unk020c3b60 *a0, Vec3 *a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s64 v9;
    s32 v10;
    s64 v11;
    s32 v12;
    s64 v14;
    struct Unk020b103cX *v15;
    struct Unk020285d8B *v16;
    struct Unk020b103cW b0;
    struct Unk020b103cX b12;

    b0.mUnk_00 = a0->mUnk_b0;
    v1 = a0->mUnk_b0.mUnk_08;
    v2 = a0->mUnk_b0.mUnk_00;
    if (v1 <= 0) {
        v1 = -v1;
    }
    if (v2 <= 0) {
        v2 = -v2;
    }
    v3 = v2 + v1;
    if (a3 >= 0) {
        func_0208b948((struct Unk0208ad24 *) a0->mUnk_190, 1, v3);
    }
    v4 = &a0->mUnk_bc;
    v5 = a2 - 0x400;
    if (v5 < 0) {
        v5 = 0;
    }
    VEC_Add((Vec3 *) v4, a1, (Vec3 *) v4);
    v6 = -a0->mUnk_bc;
    b12.mUnk_00 = v6;
    v7 = -a0->mUnk_c0;
    b12.mUnk_04 = v7;
    v9 = (s64) v7 * v7;
    v10 = a0->mUnk_c4;
    v11 = (((s64) (s32) (v9 >> 32) << 32 | (u32) (s32) v9) + (s64) v6 * v6);
    v12 = -v10;
    b12.mUnk_08 = v12;
    v14 = (((s64) (s32) (v11 >> 32) << 32 | (u32) (s32) v11) + (s64) v12 * v12);
    if ((v14) >= data_02124d24) {
        v15 = &b12;
        func_02006a20(v15, v15);
    }
    b12.mUnk_04 = 0;
    func_020a9624((Vec3 *) (&b0), (Vec3 *) (&b12), v5, (Vec3 *) (&a0->mUnk_b0));
    v16 = &a0->mUnk_b0;
    func_01ff832c(0xa4, (Vec3 *) &b12, (Vec3 *) v16, (Vec3 *) v16);
    if (a0->mUnk_a0 == 0x3c) {
        a0->mUnk_a0 = 0;
    }
}

// non-matching: size: 8 bytes larger (0xd0 vs 0xc8); 21 words differ (first +0x18)
s32 func_020b0f74(struct Unk021249c8 *a0, s32 a1) {
    void *v1;
    struct Unk021555f8B *v2;
    s32 v3;

    v1 = func_01ffdb08(a1);
    if (v1 == 0 || func_020a72bc(v1, a0) == 0) {
        return 0;
    }
    if (a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_04 < a0->mUnk_f8 << 1) {
        return 1;
    }
    if (func_02034208(v1) == 0) {
        return 0;
    }
    if (a0->mUnk_8c.mUnk_04 != 3) {
        return 1;
    }
    v2 = data_021555f8;
    v3 = v2->mUnk_00[0] * 0x10dcd + 1;
    v2->mUnk_00[0] = v3;
    if ((u16) v3 < 0x4000) {
        return 1;
    }
    return 0;
}

// non-matching: size: 8 bytes larger (0x138 vs 0x130); 13 words differ (first +0x2c)
void func_020b0e44(struct Unk021249c8 *a0, s32 a1) {
    void *v1;
    struct Unk021555f8B *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (func_01ffdb08(a1) == 0) {
        return;
    }
    v1 = func_01ffdb08(a1);
    if (v1 != 0 && func_020a72bc(v1, a0) != 0) {
        if (a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_04 < a0->mUnk_f8 << 1) {
            v4 = 1;
        } else if (func_02034208(v1) != 0) {
            if (a0->mUnk_8c.mUnk_04 == 3) {
                v2 = data_021555f8;
                v3 = v2->mUnk_00[0] * 0x10dcd + 1;
                v2->mUnk_00[0] = v3;
                v4 = (u16) v3 < 0x4000;
            } else {
                v4 = 1;
            }
        } else {
            v4 = 0;
        }
    } else {
        v4 = 0;
    }
    if (v4 == 0) {
        return;
    }
    v5 = a0->mUnk_8c.mUnk_04;
    switch (v5) {
        case 1:
        case 3:
            break;
        case 4:
        case 5:
            func_020afbc4(a0);
            return;
        case 0:
        case 2:
        case 6:
        case 7:
        case 8:
        default:
            return;
    }
    func_020afb54(a0, a1);
    data_02159e94->mUnk_50 = 0;
}
