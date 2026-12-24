#include "code_02026bfc.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_020135fc.h"
#include "code_020142a4.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_0201fcf8.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_020a6d78.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"

// non-matching: regs, order: 48 words differ (first +0x4c)
s32 func_0202774c(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s32 v13;
    s32 v14;

    v1 = a0->mUnk_132[a1->mUnk_88];
    v2 = func_02027884((struct Unk02027884 *) a0, (struct Unk02027f7c *) a1);
    switch (v2) {
        default:
            return v2;
        case 0:
            if (v1 == 0) {
                return v2;
            }
            v3 = a1->mUnk_88;
            v4 = a0->mUnk_138[v3];
            v5 = (s16) (v1 - 1);
            v6 = v4 + 0x1388;
            v7 = v4 + 0xffffec78 << 0x10;
            if (v5 > v6) {
                v5 = v6;
            }
            v8 = v7 >> 0x10;
            if (v5 < v8) {
                v5 = v8;
            }
            if (v5 > 0x2710) {
                v5 = 0x2710;
            }
            if (v5 < 0) {
                v5 = 0;
            }
            a0->mUnk_132[v3] = v5;
            return v2;
        case 2:
            v9 = a1->mUnk_88;
            v10 = a0->mUnk_138[v9];
            v11 = (s16) (v1 + 1);
            v12 = v10 + 0x1388;
            v13 = v10 + 0xffffec78 << 0x10;
            if (v11 > v12) {
                v11 = v12;
            }
            v14 = v13 >> 0x10;
            if (v11 < v14) {
                v11 = v14;
            }
            if (v11 > 0x2710) {
                v11 = 0x2710;
            }
            if (v11 < 0) {
                v11 = 0;
            }
            a0->mUnk_132[v9] = v11;
            return v2;
    }
}

s32 func_02027700(void *a0, void *a1) {
    s32 v1;

    v1 = func_02027884(a0, a1);
    return (s8) data_021390a8[2 - v1].mUnk_00[2 - func_02027884(a1, a0)];
}

s32 func_020276f8(struct Unk0200cf88 *a0) {
    return a0->mUnk_88;
}

void func_020276a4(struct Unk020276a4Z *a0, s32 a1) {
    s32 v1;

    a0->mUnk_b3 = a1;
    if (a1 != 0) {
        return;
    }
    v1 = ((struct Unk020276a4Y *) data_0213aa2d)[*a0->mUnk_9e8].mUnk_00;
    if (v1 != 1 && v1 != 2 && v1 != 3) {
        return;
    }
    a0->mUnk_158 = 0x10;
}

void func_02027694(struct Unk02027694 *a0) {
    a0->mUnk_b4 = 1;
}

void func_02027680(struct Unk02027f7c *a0, struct Unk0206ab00 *a1) {
    a1->mUnk_00 = a0->mUnk_1a4;
}

void func_0202766c(struct Unk0202766c *a0, struct Unk0206ab00 *a1) {
    a1->mUnk_00 = a0->mUnk_18c;
}

void func_02027658(struct Unk0200cf88 *a0, struct Unk02027658 *a1) {
    a1->mUnk_00 = a0->mUnk_2a0;
}

void func_02027644(struct Unk02027644Y *a0, struct Unk02027644X *a1) {
    a1->mUnk_00 = a0->mUnk_2dc;
}

void func_02027630(struct Unk02036224B *a0, struct Unk02027630X *a1) {
    a1->mUnk_00 = a0->mUnk_2e8;
}

void func_0202761c(struct Unk0202761cY *a0, struct Unk0202761cX *a1) {
    a1->mUnk_00 = a0->mUnk_2d0;
}

void func_02027608(struct Unk02027608Y *a0, struct Unk02027608X *a1) {
    a1->mUnk_00 = a0->mUnk_2c4;
}

void func_020275f4(struct Unk020275f4Y *a0, struct Unk020275f4X *a1) {
    a1->mUnk_00 = a0->mUnk_348;
}

void func_020275e0(struct Unk020275e0 *a0, struct Unk020275e0B *a1) {
    a1->mUnk_00 = a0->mUnk_33c;
}

void func_020275cc(struct Unk02027f7c *a0, struct Unk020275ccX *a1) {
    a1->mUnk_00 = a0->mUnk_354;
}

void func_020275b8(struct Unk020275b8Y *a0, struct Unk020275b8X *a1) {
    a1->mUnk_00 = a0->mUnk_36c;
}

void func_020275a4(struct Unk020275a4 *a0, struct Unk02027590B *a1) {
    a1->mUnk_00 = a0->mUnk_324;
}

void func_02027590(struct Unk02027590 *a0, struct Unk02027590B *a1) {
    a1->mUnk_00 = a0->mUnk_330;
}

void func_0202755c(struct Unk0202755c *a0, struct Unk0202755cB *a1) {
    a1->mUnk_00 = a0->mUnk_3c;
}

s32 func_02027554(struct Unk0200cf88 *a0) {
    return a0->mUnk_8e;
}

void func_02027540(struct Unk02027540 *a0, struct Unk0206ab00 *a1) {
    a1->mUnk_00 = a0->mUnk_260;
}

struct Unk02027530 *func_02027530(struct Unk0200cf88 *a0) {
    return &a0->mUnk_95c;
}

s32 func_02027528(struct Unk02027528 *a0) {
    return a0->mUnk_91c;
}

s32 func_020274f0(struct Unk020274f0 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    return (s32) (((s64) v1 * 0xcd0 + 0x800) >> 12);
}

void func_020274e8(struct Unk0200cf88 *a0, s32 a1) {
    a0->mUnk_484 = a1;
}

void func_020274e0(struct Unk020274e0 *a0, s32 a1) {
    a0->mUnk_484 = a1;
}

void func_020274d8(struct Unk020274d8 *a0, s32 a1) {
    a0->mUnk_484 = a1;
}

s32 func_020274c8(struct Unkov003_02187774 *a0) {
    return (s16) a0->mUnk_484;
}

void func_020274b8(struct Unk020274b8 *a0, struct Unk0206ab00 *a1) {
    a0->mUnk_490 = a1->mUnk_00;
}

void func_020274a8(struct Unk0200cf88 *a0, struct Unk0215a054 *a1) {
    a0->mUnk_490 = a1->mUnk_00;
}

void func_0202749c(struct Unk02014188 *a0, s32 a1) {
    a0->mUnk_89 = a1;
}

s32 func_02027494(struct Unk02027494 *a0) {
    return a0->mUnk_b1;
}

void func_02027484(struct Unk02027484Y *a0, struct Unk02027484X *a1) {
    a0->mUnk_490 = a1->mUnk_00;
}

s32 func_02027478(struct Unk02027478 *a0) {
    return a0->mUnk_122;
}

s32 func_02027458(struct Unk02027458 *a0) {
    return data_0213aa2c[*a0->mUnk_9e8].mUnk_00;
}

s32 func_02027438(struct Unk02027438 *a0) {
    return data_0213aa70[*a0->mUnk_9e8].mUnk_00;
}

s32 func_02027418(struct Unk02027418 *a0) {
    return data_0213aa2f[*a0->mUnk_9e8].mUnk_00;
}

s32 func_020273e0(struct Unk020273e0 *a0) {
    struct Unk020273e0B *v1;
    s32 v2;

    v1 = a0->mUnk_9e8;
    v2 = v1->mUnk_00;
    if (v2 == 2 && v1->mUnk_02 == 0) {
        return 0;
    }
    return data_0213aa2e[v2].mUnk_00;
}

void func_020271d8(s32 a0, void *a1, s32 a2) {
    switch (a2) {
        case 0x11:
            MI_Copy48B((void *) (a0 + 0x52c), a1);
            return;
        case 0xc:
            MI_Copy48B((void *) (a0 + 0x4fc), a1);
            return;
        case 0xb:
            MI_Copy48B((void *) (a0 + 0x4cc), a1);
            return;
        case 0xa:
            MI_Copy48B((void *) (a0 + 0x49c), a1);
            return;
        case 0x12:
            MI_Copy48B((void *) (a0 + 0x55c), a1);
            return;
        case 2:
            MI_Copy48B((void *) (a0 + 0x64c), a1);
            return;
        case 3:
            MI_Copy48B((void *) (a0 + 0x6ac), a1);
            return;
        case 4:
            MI_Copy48B((void *) (a0 + 0x70c), a1);
            return;
        case 6:
            MI_Copy48B((void *) (a0 + 0x67c), a1);
            return;
        case 7:
            MI_Copy48B((void *) (a0 + 0x6dc), a1);
            return;
        case 8:
            MI_Copy48B((void *) (a0 + 0x73c), a1);
            return;
        case 0x1b:
            MI_Copy48B((void *) (a0 + 0x76c), a1);
            return;
        case 0x1c:
            MI_Copy48B((void *) (a0 + 0x79c), a1);
            return;
        case 0:
        case 1:
        case 5:
        case 9:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        default:
            MTX_Identity43_(a1);
            return;
    }
}

void func_020271a8(s32 a0, void *a1, s32 a2) {
    func_020271d8(a0, a1, a2);
    func_01ff810c(a1, (void *) (a0 + 0x1e0), a1);
}

void func_02027168(s32 a0, struct Unk02027168 *a1, s32 a2) {
    func_020271d8(a0, a1, a2);
    func_01ff810c(a1, (void *) (a0 + 0x3c), a1);
    a1->mUnk_00.mUnk_24 = 0;
    a1->mUnk_00.mUnk_28 = 0;
    a1->mUnk_00.mUnk_2c = 0;
}

void func_0202706c(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_f0;
    if (v1 >= 4 && v1 <= 8) {
        v2 = 1;
    } else if (v1 == 0x57) {
        v2 = 1;
    } else {
        v3 = a0->mUnk_ea;
        if (v3 >= 0xf && v3 <= 0x4b) {
            v2 = 1;
        } else if (v3 >= 0x119 && v3 <= 0x13c) {
            v2 = 1;
        } else {
            v2 = 0;
        }
    }
    if (v2 != 0) {
        v4 = 0;
    } else {
        v5 = a0->mUnk_ea;
        if (v5 >= 0x478 && v5 <= 0x47e) {
            v4 = 0;
        } else if (v5 >= 0x4c7 && v5 <= 0x4ca) {
            v4 = 0;
        } else if (v1 == 0x53) {
            v4 = 0;
        } else if (v1 == 0x54) {
            v4 = 0;
        } else {
            v4 = 1;
        }
    }
    if (v4 == 0) {
        return;
    }
    if (data_02139e4c.mUnk_00[a0->mUnk_fa] <= data_02139e4c.mUnk_00[a1]) {
        a0->mUnk_fa = a1;
    }
}

s32 func_02027050(struct Unk02027f7c *a0) {
    return a0->mUnk_ea == 0x438;
}

// non-matching: order: 6 words differ (first +0x14)
s32 func_02026ff0(struct Unk02026ff0 *a0) {
    s16 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;

    v1 = a0->mUnk_13e - 3;
    if (v1 >= 0) {
        v2 = data_021555f8;
        v3 = v2->mUnk_20 <= v1 ? 0 : v2->mUnk_04[v1];
    } else {
        v3 = 0;
    }
    if (v3) {
        return 1;
    }
    return a0->mUnk_94c != 0;
}

s32 func_02026fd0(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_f0;
    if (v1 >= 0xa && v1 < 0x6f) {
        return 1;
    }
    return 0;
}

s32 func_02026fc8(void) {
    return 0;
}

void func_02026fb8(struct Unk02026fb8 *a0) {
    a0->mUnk_aa = 0;
}

// non-matching: size: 60 bytes larger (0x19c vs 0x160); 72 words differ (first +0x14)
s32 func_02026e58(void *a0) {
    s32 v1;
    s64 v2;
    s32 v3;
    s64 v4;
    s32 v5;
    s64 v6;
    s32 v7;
    s64 v8;
    s32 v9;
    s64 v10;
    s32 v11;
    s64 v12;

    v1 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 8);
    v2 = (s64) v1 * v1;
    v3 = (u32) ((s32) v2 + 0x800) >> 0xc | (s32) ((v2 + 0x800) >> 32) << 0x14;
    v4 = (u64) v3 * 0x1004;
    if (func_020dc448(
            (struct Unk020dc448 *) (*(s32 *) ((u8 *) &data_0214da80)), (void *) ((s32) a0 + 0x378),
            (u32) ((s32) v4 + 0x800) >> 0xc |
                (s32) ((((s64) ((v3 >> 0x1f) * 0x1004 + (v3 * 0 + (s32) (v4 >> 32))) << 32 | (u32) (s32) v4) + 0x800) >>
                       32)
                    << 0x14) != 0) {
        return 1;
    }
    v5 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 8);
    v6 = (s64) v5 * v5;
    v7 = (u32) ((s32) v6 + 0x800) >> 0xc | (s32) ((v6 + 0x800) >> 32) << 0x14;
    v8 = (u64) v7 * 0x14d2;
    if (func_020dc448(
            (struct Unk020dc448 *) (*(s32 *) ((u8 *) &data_0214da80)), (void *) ((s32) a0 + 0x384),
            (u32) ((s32) v8 + 0x800) >> 0xc |
                (s32) ((((s64) ((v7 >> 0x1f) * 0x14d2 + (v7 * 0 + (s32) (v8 >> 32))) << 32 | (u32) (s32) v8) + 0x800) >>
                       32)
                    << 0x14) != 0) {
        return 2;
    }
    v9 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 8);
    v10 = (s64) v9 * v9;
    v11 = (u32) ((s32) v10 + 0x800) >> 0xc | (s32) ((v10 + 0x800) >> 32) << 0x14;
    v12 = (u64) v11 * 0x14d2;
    return func_020dc448(
               (struct Unk020dc448 *) (*(s32 *) ((u8 *) &data_0214da80)), (void *) ((s32) a0 + 0x348),
               (u32) ((s32) v12 + 0x800) >> 0xc |
                   (s32) ((((s64) ((v11 >> 0x1f) * 0x14d2 + (v11 * 0 + (s32) (v12 >> 32))) << 32 | (u32) (s32) v12) +
                           0x800) >>
                          32)
                       << 0x14) != 0
               ? 3
               : 0;
}

s32 func_02026de0(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = data_02159e7c->mUnk_00;
    if (v1 == 1) {
        return 0;
    }
    if (v1 == 4) {
        return 0;
    }
    if (v1 == 2) {
        return 0;
    }
    if (a0->mUnk_aa == 0) {
        return 1;
    }
    if (a0->mUnk_13e != 0xa) {
        return 1;
    }
    return data_0214da84->mUnk_04 == 2;
}

s32 func_02026db0(struct Unk02026db0 *a0, s32 a1) {
    if (a0->mUnk_ea == 0x4ec && a1 == (s16) a0->mUnk_484) {
        return 1;
    }
    return 0;
}

s32 func_02026da8(struct Unk02026da8 *a0) {
    return a0->mUnk_b9;
}

s32 func_02026d2c(struct Unk020138fc *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = data_02159e7c->mUnk_00;
    if (v1 == 1) {
        return 0;
    }
    if (v1 == 4) {
        return 0;
    }
    if (v1 == 2) {
        return 0;
    }
    if (v1 == 0x8004) {
        return 0;
    }
    if (v1 == 0x11) {
        return 0;
    }
    v2 = data_ov003_02198808[a0->mUnk_8d];
    v3 = a0->mUnk_488;
    return v3 > v2;
}

// non-matching: regs: mov r2, #2048 at +0x6c vs mov ip, #2048; sub ip, r7, #12288 at +0x74 vs sub r2, r7, #12288
s32 func_02026c30(struct Unk02027f7c *a0, struct Unk021249c8 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk021399dc b0;

    v1 = a1->mUnk_8c.mUnk_0a;
    if (v1 == 0xe) {
        return 0;
    }
    v2 = 0x708;
    if (v1 == -1 && a1->mUnk_8c.mUnk_04 == 1) {
        v3 = data_02159e78->mUnk_0c;
        b0 = a1->mUnk_bc;
        if ((s32) (((s64) b0.mUnk_00.mUnk_00.mUnk_00 * b0.mUnk_00.mUnk_00.mUnk_00 + 0x800) >> 12) +
                (s32) (((s64) b0.mUnk_00.mUnk_00.mUnk_08 * b0.mUnk_00.mUnk_00.mUnk_08 + 0x800) >> 12) >
            (s32) (((s64) (v3 - 0x3000) * (v3 - 0x3000) + 0x800) >> 12)) {
            v2 >>= 3;
        }
        if (func_020a72bc(a0, a1) == 0) {
            v2 >>= 2;
        }
    }
    return a0->mUnk_488 > v2 * ((struct Unk020399e8C *) a0->mUnk_9e8)->mUnk_12;
}

void func_02026c14(struct Unk02025bfc *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0;
    a0->mUnk_24c = 0x99c;
}

void func_02026bfc(struct Unk02025bfc *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0;
    a0->mUnk_24c = 0x334;
}
