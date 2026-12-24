#include "code_020ab418.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02028490.h"
#include "code_02033bf4.h"
#include "code_02034b38.h"
#include "code_02044898.h"
#include "code_02067c84.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020ac754.h"
#include "code_020ac82c.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b23f4.h"
#include "code_020c27d0.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"
#include "main/code_020ac014.h"
#include "main/code_020c7e18.h"
#include "main/code_020ca3a8.h"

void func_020abf28(struct Unk020abcfc *a0) {
    void *v1;

    v1 = func_01ffdb08(func_020c2b8c(-1));
    if (v1 != 0 && func_02033ee8(v1) != 0) {
        func_020afc84(a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                      (s32(*)()) func_020ac96c, 0, (s32(*)()) func_020ac8bc, (s32(*)()) func_020ac82c,
                      (s32(*)()) func_020ac754);
        return;
    }
    func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108,
                  func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_020ac96c, 0, (s32(*)()) func_020ac8bc,
                  (s32(*)()) func_020ac82c, (s32(*)()) func_020ac754);
}

void func_020abcfc(struct Unk020abcfc *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    struct Unk020b23f4 *v4;
    struct Unk020b23f4 b24;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 1:
            if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 > 0x1000) {
                a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0x1000;
            }
            v2 = a0->mUnk_214->mUnk_08;
            switch (v2) {
                case 0:
                    func_020acf4c(a0);
                    break;
                case 1:
                    func_020ac97c(a0);
                    break;
                case 2:
                    func_020acc6c(a0);
                    break;
            }
            v3 = func_01ffdb08(func_020c2b8c(-1));
            if (v3 != 0 && func_02033ee8(v3) != 0) {
                func_020afc84(a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                              (s32(*)()) func_020ac96c, 0, (s32(*)()) func_020ac8bc, (s32(*)()) func_020ac82c,
                              (s32(*)()) func_020ac754);
            } else {
                func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108,
                              func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_020ac96c, 0,
                              (s32(*)()) func_020ac8bc, (s32(*)()) func_020ac82c, (s32(*)()) func_020ac754);
            }
            if (data_02159e7c->mUnk_00 != 1) {
                return;
            }
            a0->mUnk_a8 = a0->mUnk_a8 + data_0213ea2c;
            return;
        case 2:
            func_020b2748((struct Unk020b2748 *) a0, 0x7000);
            return;
        case 3:
            func_020ac014(a0);
            return;
        case 4:
            v4 = &b24;
            v4->mUnk_00 = data_0213eaa8.mUnk_00;
            func_020b23f4((struct Unk021249c8 *) a0, (s32(*)()) func_020abf28, v4);
            return;
        case 5:
            func_020b2360((struct Unk021249c8 *) a0, 0x1000);
            return;
        case 8:
            func_020b2274((struct Unk021249c8 *) a0);
            return;
        case 0:
        case 6:
        case 7:
        default:
            return;
    }
}

s32 func_020abcf0(s32 a0, s32 a1) {
    return (a1 + 2) & 0xff;
}

void func_020abbcc(struct Unk02159e0c *a0) {
    s32 v1;

    func_020c85b4(a0);
    v1 = data_02155600 - 0x35;
    switch (v1) {
        case 0:
            func_020c83b8(a0, 0x2c, 1, 0x218);
            func_020c83b8(a0, 0x2f, 1, 0x88);
            break;
        case 1:
            func_020c83b8(a0, 0x2d, 1, 0x218);
            func_020c83b8(a0, 0x30, 1, 0x88);
            break;
        case 2:
            func_020c83b8(a0, 0x2e, 1, 0x218);
            func_020c83b8(a0, 0x31, 1, 0x88);
            break;
        case 3:
            func_020c83b8(a0, 0x2c, 1, 0x218);
            func_020c83b8(a0, 0x32, 1, 0x88);
            break;
        case 4:
            func_020c83b8(a0, 0x2c, 1, 0x218);
            func_020c83b8(a0, 0x33, 1, 0x88);
            break;
    }
    func_020c83a0(a0);
}

void func_020abb70(struct Unk020abb70 *a0) {
    struct Unk020a7924 *v1;
    struct Unk020ab968B *v2;
    struct Unk020abb70B *v3;

    v1 = a0->mUnk_1b0;
    v1->mUnk_9c = 0;
    func_020ab968(v1, a0->mUnk_28);
    v2 = (struct Unk020ab968B *) v1->mUnk_214;
    v2->mUnk_00 = a0->mUnk_1bc;
    v3 = v2->mUnk_00;
    v3->mUnk_20 = v3->mUnk_20 | 1;
    func_020a7460((struct Unk021249c8 *) v1);
    func_020a67c0((struct Unk021249c8 *) v1);
}

void func_020abb48(s32 a0) {
    data_02155600 = a0;
    func_020a7108((s32(*)()) func_020abbcc, func_020abb70);
}

s32 func_020abb3c(void *a0) {
    return *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x214) + 8);
}

void func_020abaa4(struct Unk020abaa4 *a0, s32 a1) {
    struct Unk020abaa4B *v1;

    v1 = a0->mUnk_214;
    if ((u16) (s16) (a0->mUnk_94 - 0x38) <= 1) {
        v1->mUnk_08 = v1->mUnk_08 - a1 / 0x14;
    } else {
        v1->mUnk_08 = v1->mUnk_08 - a1 / 0x1e;
    }
    if (v1->mUnk_08 < 0) {
        v1->mUnk_08 = 0;
    }
}

s32 func_020aba98(struct Unk0202a610 *a0) {
    return a0->mUnk_214->mUnk_10;
}

// non-matching: regs, order: 31 words differ (first +0x10)
void func_020ab968(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    s32 v1;
    struct Unk020ab968B *v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    func_020a7924(a0, data_02155600);
    a0->mUnk_1f4 = (s32(*)()) func_020ab7a8;
    a0->mUnk_1f8 = (s32(*)()) func_020ab418;
    a0->mUnk_1f0 = (s32(*)()) func_020ab948;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x20);
    v1 = 0;
    v2 = (struct Unk020ab968B *) a0->mUnk_214;
    v3 = 0;
    v4 = 0;
    do {
        v2->mUnk_14[v3] = v4;
        v3++;
        if (func_01ffdb08(v3) != 0) {
            v1++;
        }
    } while (v3 < 3);
    v5 = v1 << 0xc;
    v2->mUnk_04 = v5;
    v6 = FX_Sqrt(v5);
    v2->mUnk_0c = (s32) ((((s64) v6 << 0xc) + 0x800) >> 12);
    v7 = v2->mUnk_0c;
    a0->mUnk_24 = v7;
    a0->mUnk_28 = v7;
    a0->mUnk_2c = v7;
    a0->mUnk_28 = 0x1000;
    v2->mUnk_08 = data_02159e94->mUnk_10c << 0xc;
    v8 = v2->mUnk_0c;
    v2->mUnk_10 = (s32) (((s64) v8 * 0xccd + 0x800) >> 12);
}

void func_020ab948(struct Unk021249c8 *a0) {
    struct Unk020ab948C *v1;

    v1 = (struct Unk020ab948C *) (*a0->mUnk_214);
    v1->mUnk_20 = v1->mUnk_20 | 1;
    func_020a7460(a0);
}

// non-matching: regs: 6 words differ (first +0x84)
void func_020ab804(struct Unk020ab7a8 *a0) {
    struct Unk020ab804 *v1;
    s32 v2;
    s32 v3;
    struct Unk020ab804B *v4;
    struct Unk020ab804B *v5;
    s32 v6;
    struct Unk020ab804C *v7;
    struct Unk020ab804B *v8;
    s16 v9;
    void *v10;
    struct Unk020ab804Z b0;

    func_02044980(a0->mUnk_9c);
    v1 = a0->mUnk_214;
    b0.mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    v2 = b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    a0->mUnk_bc = v2 / 2;
    a0->mUnk_c0 = 0xfffffe66;
    v3 = b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    a0->mUnk_c4 = v3 / 2;
    func_020a7470((struct Unk020a7470 *) a0);
    func_020a7fdc(a0, &a0->mUnk_c8);
    v4 = v1->mUnk_00;
    v4->mUnk_20 = v4->mUnk_20 & ~1;
    v5 = v1->mUnk_00;
    v6 = v1->mUnk_0c;
    v7 = &v5->mUnk_24;
    v5->mUnk_24.mUnk_00 = v6;
    v7->mUnk_04 = v6;
    v7->mUnk_08 = v6;
    v1->mUnk_00->mUnk_24.mUnk_04 = 0;
    v8 = v1->mUnk_00;
    if (v8) {
        func_020ca750(v8,
                      (u16) (data_027c0bbc.mUnk_00 | (data_027c0bbc.mUnk_01 << 5) | (data_027c0bbc.mUnk_02 << 0xa)));
    }
    func_020ca78c(v1->mUnk_00, 0x7fff);
    func_020ca73c((struct Unk020ca73c *) v1->mUnk_00, 3);
    for (v9 = 0; v9 < 3; v9++) {
        v10 = func_01ffdb08(v9);
        if (v10 != 0) {
            func_02029008(v10, 0x4b, 1);
        }
    }
}

void func_020ab7a8(struct Unk020ab7a8 *a0) {
    s32 v1;
    struct Unk020ab804B *v2;

    v1 = a0->mUnk_90;
    switch (v1) {
        default:
            return;
        case 0:
            v2 = a0->mUnk_214->mUnk_00;
            v2->mUnk_20 = v2->mUnk_20 | 1;
            func_020a7460((struct Unk021249c8 *) a0);
            return;
        case 1:
            func_020ab804(a0);
            return;
    }
}

void func_020ab798(struct Unk020ab798 *a0, struct Unk020ab798B *a1) {
    func_020b182c(a0, a1, -4);
}

void func_020ab784(void *a0, struct Unk020ab454Y *a1) {
    func_020b103c(a0, (Vec3 *) a1, 0, -1);
}

static inline s32 func_020ab680_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

// non-matching: size: push {r4, r5, r6, r7, r8, lr} vs push {r4, r5, r6, r7, lr}; no sub sp vs sub sp #4; 8 bytes
// smaller
s32 func_020ab680(s32 *a0, struct Unk020ab454Y *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = (data_02159e78->mUnk_0c << 1) / 3;
    v2 = func_020ab680_inline(a0[0], a0[0]) + func_020ab680_inline(a0[2], a0[2]);
    v5 = 0;
    if (v2 > func_020ab680_inline(v1, v1)) {
        v3 = FX_Sqrt(v2);
        v4 = func_02067ca0(v1 - v3, v3);
        a1->mUnk_00 += func_020ab680_inline(a0[0], v4);
        a1->mUnk_08 += func_020ab680_inline(a0[2], v4);
        v5 = 1;
    }
    return v5;
}

s32 func_020ab664(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

// non-matching: size, frame: 40 bytes larger (0x238 vs 0x210); 81 words differ (first +0x4)
void func_020ab454(struct Unk020ab418 *a0) {
    struct Unk020ab454D *v1;
    s32 v2;
    s16 v3;
    struct Unk020ab454Z *v4;
    s32 v5;
    s32 *v6;
    s32 *v7;
    void *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk020ab454Y *v12;
    struct Unk020ab454D *v13;
    struct Unk020ab454F *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    struct Unk020ab454B *v18;
    struct Unk020ab454G *v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    struct Unk020ab454Z b4;
    struct Unk020ab454Y b16;

    v1 = a0->mUnk_214;
    v2 = 0;
    v3 = 0;
    v4 = &b4;
    v4->mUnk_00 = 0;
    v5 = 0;
    v6 = &a0->mUnk_16c;
    v4->mUnk_04 = v5;
    v4->mUnk_08 = v5;
    v7 = &a0->mUnk_bc;
    do {
        v8 = func_01ffdb08(v3);
        if (v8 != 0 && func_02034b38(v8) == 0) {
            v9 = func_020b1f88(v8, v7, v1->mUnk_14[v3], &b4);
            if (v9 != 0) {
                *v6 = *v6 | (1 << v3 + 3);
            }
            v10 = v1->mUnk_10;
            if (v9 != 0) {
                v2 = 1;
            }
            v11 = func_020ab664(v10, 0x1000);
            v1->mUnk_14[v3] = v1->mUnk_14[v3] + 0x52;
            if (v1->mUnk_14[v3] > v11) {
                v1->mUnk_14[v3] = v11;
            }
        }
        v3++;
    } while (v3 < 3);
    if (v2 != 0) {
        b4.mUnk_04 = 0;
        func_020ab798((struct Unk020ab798 *) a0, (struct Unk020ab798B *) (&b4));
    }
    v12 = &b16;
    v12->mUnk_00 = 0;
    v12->mUnk_04 = 0;
    v12->mUnk_08 = 0;
    if (func_020ab680(&a0->mUnk_bc, v12) != 0) {
        func_020ab784(a0, &b16);
    }
    v13 = a0->mUnk_214;
    v14 = v13->mUnk_00;
    v15 = func_02067ca0(v13->mUnk_08, v13->mUnk_04);
    v16 = (s32) (((s64) v15 * 0xb33 + 0x800) >> 12) + 0x4cd;
    if (v16 <= 0x4cd) {
        v17 = v14->mUnk_20;
    }
    v18 = &a0->mUnk_c8;
    v19 = &v14->mUnk_3c;
    if (v16 <= 0x4cd) {
        v14->mUnk_20 = v17 | 1;
    } else {
        v14->mUnk_20 = v14->mUnk_20 & ~1;
    }
    v20 = a0->mUnk_c4;
    v14->mUnk_30 = a0->mUnk_bc;
    v14->mUnk_34 = 0xfffffe66;
    v14->mUnk_38 = v20;
    v14->mUnk_28 = v16;
    v19->mUnk_00 = v18->mUnk_00;
    v21 = v18->mUnk_00.mUnk_04;
    v22 = v18->mUnk_00.mUnk_08;
    v23 = v18->mUnk_00.mUnk_0c;
    v19->mUnk_00.mUnk_00 = v18->mUnk_00.mUnk_00;
    v19->mUnk_00.mUnk_04 = v21;
    v19->mUnk_00.mUnk_08 = v22;
    v19->mUnk_00.mUnk_0c = v23;
    if (!v14) {
        return;
    }
    func_020ca750(v14, (u16) (data_027c0bbc.mUnk_00 | (data_027c0bbc.mUnk_01 << 5) | (data_027c0bbc.mUnk_02 << 0xa)));
}

void func_020ab418(struct Unk020ab418 *a0) {
    s32 v1;

    v1 = a0->mUnk_90;
    if (v1 == 0) {
        return;
    }
    if (v1 != 1) {
        return;
    }
    func_020ab454(a0);
}
