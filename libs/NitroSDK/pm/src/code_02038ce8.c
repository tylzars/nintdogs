#include "code_02038ce8.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_0202f2dc.h"
#include "code_02027884.h"
#include "fixed_divide_and_square_root.h"
#include "code_02034b38.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8058.h"

static inline void func_02039948_inline(struct Unk02039948Y *a0, s32 a1) {
    a0->mUnk_6c = a1;
}

void func_02039948(struct Unk0200cf88 *a0) {
    if (a0->mUnk_88 == data_0214da84->mUnk_07) {
        func_02039948_inline(&((struct Unk02039948W *) func_020a5fcc())->mUnk_88, 1);
        return;
    }
    func_02039948_inline(&((struct Unk02039948W *) func_020a5fcc())->mUnk_88, 0);
}

static inline u16 func_02039708_inline(u16 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u16) ((u32) (a0 * (u16) v2) >> 0x10);
}

static inline void func_02039708_inline2(struct Unk02039708Y *a0, s32 a1, s32 a2) {
    a0->mUnk_152[a1] = a2;
    switch (a1) {
        default:
            return;
        case 0:
            a0->mUnk_148 = a2;
            return;
        case 2:
            if (a2 >= 0x14) {
                a0->mUnk_14c = a2;
            }
            return;
    }
}

static inline s32 func_02039708_inline3(struct Unk02039708Y *a0, s32 a1) {
    struct Unk02039708Z *v1;

    if (a0->mUnk_162[a1] == a0->mUnk_152[a1] && (v1 = &a0->mUnk_74[data_02139b78[a1].mUnk_00])) {
        if (a0->mUnk_be[a1] > 0) {
            if (v1->mUnk_20 >> 0xc >= v1->mUnk_18 - 1) {
                return 1;
            }
        } else if (v1->mUnk_20 >> 0xc <= 1) {
            return 1;
        }
    }
    return 0;
}

void func_02039708(struct Unk02039708Y *a0, s32 a1, s32 a2, s32 a3, s16 a4, u16 a5) {
    s32 v1;
    s32 v7;

    v1 = a0->mUnk_152[a1];
    if (a2 == v1) {
        v7 = func_02039708_inline(a5);
        switch (v7) {
            default:
                return;
            case 0:
                func_02039708_inline2(a0, a1, a3);
                return;
            case 1:
                func_02039708_inline2(a0, a1, a4);
                return;
        }
    } else if (v1 == 0) {
        func_02039708_inline2(a0, a1, a2);
    } else {
        if (func_02039708_inline3(a0, a1) == 0) {
            return;
        }
        func_02039708_inline2(a0, a1, a2);
    }
}

void func_020396cc(struct Unk020145e8 *a0) {
    a0->mUnk_97 = 0;
    func_02039708((struct Unk02039708Y *) a0, 2, 0, 0x14, 4, 0x64);
}

void func_0203968c(void *a0) {
    struct Unk020145e8 *v1;

    v1 = a0;
    v1->mUnk_97 = 0;
    func_02039708(a0, 2, 0xc, 0x15, 7, 0x64);
}

void func_0203964c(struct Unk020145e8 *a0) {
    a0->mUnk_97 = 1;
    func_02039708((struct Unk02039708Y *) a0, 2, 3, 0x10, 0xc, 0x64);
}

void func_02039600(struct Unk020145e8 *a0) {
    a0->mUnk_97 = 2;
    func_02039708((struct Unk02039708Y *) a0, 2, 3, 8, 4, data_02139be4[a0->mUnk_8d]);
}

void func_020395c4(struct Unk020145e8 *a0) {
    a0->mUnk_97 = 2;
    func_02039708((struct Unk02039708Y *) a0, 2, 0x12, 0x14, 3, 0xc8);
}

void func_02039588(struct Unk020145e8 *a0) {
    a0->mUnk_97 = 5;
    func_02039708((struct Unk02039708Y *) a0, 2, 5, 3, 0x14, 0x12c);
}

void func_020394f8(struct Unk020145e8 *a0) {
    s32 v1;

    v1 = a0->mUnk_8b;
    switch (v1) {
        case 5:
            func_02039588(a0);
            return;
        case 4:
            func_020395c4(a0);
            return;
        case 3:
            func_02039600(a0);
            return;
        case 2:
            func_0203964c(a0);
            return;
        case 1:
            func_0203968c(a0);
            return;
        case 0:
            func_020396cc(a0);
            return;
        default:
            return;
    }
}

s32 func_020394dc(struct Unk0200cf88 *a0) {
    a0->mUnk_ea = a0->mUnk_ee;
    a0->mUnk_8a = -1;
    return 1;
}

static inline s32 func_02039294_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline void func_02039294_inline2(Vec3 *a0, s32 a1, s32 a2) {
    a0->x += a1;
    a0->z += a2;
}

// non-matching: size: r8, r7 and r6 for the x difference, the z difference and the fifth argument, then ldr of the
// fifth argument again in the else arm vs r7, r6 and r8 with no reload; 4 bytes larger (0x24c vs 0x248)
void func_02039294(Vec3 *a0, Vec3 *a1, Vec3 *a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v1;
    s32 v2;

    v1 = a2->x - a1->x;
    v2 = a2->z - a1->z;
    v3 = func_02039294_inline(v1, a3) + func_02039294_inline(v2, a4);
    if (v3 <= 0) {
        return;
    }
    v4 = func_02039294_inline(v1, v1) + func_02039294_inline(v2, v2);
    if (v4 == 0) {
        return;
    }
    if (v4 >= a6) {
        return;
    }
    v5 = a7 << 12;
    if (v4 >= a7 * v5) {
        return;
    }
    v4 = FX_Sqrt(v4);
    v3 = func_02039294_inline(v5 - v4, v3);
    v3 = func_02039294_inline(v3, a5);
    v3 = func_01ff8958(v3 * 5, v4);
    if (func_02039294_inline(v1, a4) + func_02039294_inline(v2, -a3) > 0) {
        func_02039294_inline2(a0, func_02039294_inline(-a4, v3), func_02039294_inline(a3, v3));
    } else {
        func_02039294_inline2(a0, func_02039294_inline(a4, v3), func_02039294_inline(-a3, v3));
    }
}

s32 func_02039268(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_152;
    if (v1 >= 0x14 && v1 <= 0x16) {
        a0->mUnk_ea = 0x260;
        return 1;
    }
    return 0;
}

static inline u16 func_0203913c_inline(s32 *a0, u16 a1) {
    s32 v1;

    v1 = *a0 * 0x10dcd + 1;
    *a0 = v1;
    return (u16) ((u32) ((u16) v1 * a1) >> 16);
}

// non-matching: size: mov r1, #0 and movpl r1, #1 for the flag after the random product, no lsl/asr #16 vs mov r3, #0
// before the mul, movpl r3, #1, lsl #16 and asr r5; 8 bytes smaller (0x124 vs 0x12c)
struct Unk02027f7c *func_0203913c(void *a0, void *a1, s32 a2) {
    struct Unk02027f7c *v1;
    Vec3 *v4;
    s16 v2;
    s32 v3;

    v1 = a0;
    v4 = a1;
    v2 = 0;
    if (func_02039294_inline(v4->x - v1->mUnk_2a0.mUnk_00.mUnk_00.mUnk_00.mUnk_00,
                             v1->mUnk_18c.mUnk_00.mUnk_00.mUnk_00) +
            func_02039294_inline(v4->z - v1->mUnk_2a0.mUnk_00.mUnk_00.mUnk_00.mUnk_08,
                                 v1->mUnk_18c.mUnk_00.mUnk_00.mUnk_08) >=
        0) {
        v2 = 1;
    }
    v3 = func_0203913c_inline(&data_0214da84->mUnk_00, 5) + 5 - data_02139e0c[v1->mUnk_8d];
    switch (v3) {
        case 0:
            v1->mUnk_ea = 0x259;
            v1->mUnk_8a = a2;
            return (struct Unk02027f7c *) 1;
        case 1:
            v1->mUnk_ea = v2 + 0x25a;
            v1->mUnk_8a = a2;
            return (struct Unk02027f7c *) 1;
        default:
            v1->mUnk_ea = v2 + 0x25c;
            v1->mUnk_8a = a2;
            return (struct Unk02027f7c *) 1;
    }
}

void func_02039128(struct Unk02024f08 *a0) {
    a0->mUnk_26c = a0->mUnk_2a0;
}

void func_0203910c(void *a0) {
    struct Unk02027f7c *v1;

    v1 = a0;
    VEC_Add((Vec3 *) &v1->mUnk_2a0, (Vec3 *) &v1->mUnk_1a4, (Vec3 *) &v1->mUnk_278);
}

void func_020390b8(void *a0, s32 a1) {
    struct Unk02124e64 *v1;
    Vec3 *v2;
    MtxFx43 b0;

    v1 = data_02124e64;
    MTX_RotY43_(&b0, v1->mUnk_00[a1 >> 4 << 1], v1->mUnk_00[(a1 >> 4 << 1) + 1]);
    v2 = (Vec3 *) &((struct Unk02027f7c *) a0)->mUnk_1a4;
    func_01ff8058(v2, &b0, v2);
}

void func_02038ce8(struct Unk02037130 *a0, struct Unk02038ce8 *a1, s32 *a2, s32 *a3, s32 *a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk020a7fdc *v8;
    s32 v9;
    s32 v10;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unk02124e64 *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    struct Unk020a7fdc *v21;
    s32 v22;
    s32 v23;
    s32 v24;

    v1 = a1->mUnk_00.mUnk_00 - a0->mUnk_2a0;
    v2 = a1->mUnk_00.mUnk_08 - a0->mUnk_2a8;
    v3 = a0->mUnk_18c.mUnk_18.mUnk_00.mUnk_00;
    v4 = a0->mUnk_18c.mUnk_18.mUnk_00.mUnk_08;
    v5 = 0;
    if ((s32) (((s64) v3 * v1 + 0x800) >> 12) + (s32) (((s64) v4 * v2 + 0x800) >> 12) > 0) {
        v5 = 1;
    }
    *a3 = v5;
    if (*a3 != 0) {
        v14 = FX_Atan2Idx(v1, v2) >> 4 << 1;
        v15 = data_02124e64;
        v16 = a0->mUnk_18c.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
        v17 = v15->mUnk_00[v14];
        v18 = a0->mUnk_18c.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
        v19 = v15->mUnk_00[v14 + 1];
        v20 = (s32) (((s64) v16 * v17 + 0x800) >> 12) + (s32) (((s64) v18 * v19 + 0x800) >> 12);
        if (v20 > 0) {
            *a4 = 1;
            a0->mUnk_248 = a0->mUnk_248 + 0x400;
            if (a0->mUnk_248 > v20) {
                a0->mUnk_248 = v20;
            }
            if (v20 > 0x80) {
                a0->mUnk_a2 = data_0213b3e6[a0->mUnk_152].mUnk_00 << 1;
                a0->mUnk_a1 = 1;
            } else {
                a0->mUnk_a2 = 0;
                a0->mUnk_a1 = 0;
            }
        } else {
            *a4 = 0;
            a0->mUnk_248 = a0->mUnk_248 - 0x400;
            if (a0->mUnk_248 < v20) {
                a0->mUnk_248 = v20;
            }
            if (v20 < -0x80) {
                a0->mUnk_a2 = (data_0213b3e6[a0->mUnk_152].mUnk_00 << 1) + 1;
                a0->mUnk_a1 = 2;
            } else {
                a0->mUnk_a2 = 0;
                a0->mUnk_a1 = 0;
            }
        }
        v21 = &a0->mUnk_18c.mUnk_18;
        v22 = a0->mUnk_254;
        v23 = a0->mUnk_248;
        func_01ff832c((s32) (((s64) v22 * v23 + 0x800) >> 12), (Vec3 *) &a0->mUnk_18c, (Vec3 *) v21, (Vec3 *) v21);
        v24 = a0->mUnk_254;
        *a2 = (s32) (((s64) v20 * v24 + 0x800) >> 12) * -0x24;
        return;
    }
    v6 = a0->mUnk_18c.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    v7 = a0->mUnk_18c.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    if ((s32) (((s64) v6 * v1 + 0x800) >> 12) + (s32) (((s64) v7 * v2 + 0x800) >> 12) > 0) {
        *a4 = 1;
        a0->mUnk_248 = a0->mUnk_248 + 0x400;
        if (a0->mUnk_248 > 0x1000) {
            a0->mUnk_248 = 0x1000;
        }
        v12 = a0->mUnk_254;
        v13 = a0->mUnk_248;
        func_01ff832c((s32) (((s64) v12 * v13 + 0x800) >> 12), (Vec3 *) &a0->mUnk_18c, (Vec3 *) (&a0->mUnk_18c.mUnk_18),
                      (Vec3 *) (&a0->mUnk_18c.mUnk_18));
        *a2 = a0->mUnk_254 * -0x24;
        a0->mUnk_a2 = data_0213b3e6[a0->mUnk_152].mUnk_00 << 1;
        a0->mUnk_a1 = 3;
        return;
    }
    *a4 = 0;
    a0->mUnk_248 = a0->mUnk_248 - 0x400;
    if (a0->mUnk_248 < -0x1000) {
        a0->mUnk_248 = -0x1000;
    }
    v8 = &a0->mUnk_18c.mUnk_18;
    v9 = a0->mUnk_254;
    v10 = a0->mUnk_248;
    func_01ff832c((s32) (((s64) v9 * v10 + 0x800) >> 12), (Vec3 *) &a0->mUnk_18c, (Vec3 *) v8, (Vec3 *) v8);
    *a2 = a0->mUnk_254 * 0x24;
    a0->mUnk_a2 = (data_0213b3e6[a0->mUnk_152].mUnk_00 << 1) + 1;
    a0->mUnk_a1 = 4;
}
