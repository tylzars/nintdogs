#include "main/code_0211c2b4.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_0201d674.h"
#include "code_020219c8.h"
#include "code_02041bfc.h"
#include "code_02067c84.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_0208e408.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020a85bc.h"
#include "code_020ab418.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b23f4.h"
#include "code_020c348c.h"
#include "main/code_020ca3a8.h"
#include "main/code_020d73dc.h"
#include "main/code_021143e8.h"
#include "main/code_0211cf40.h"
#include "main/code_0211d2d8.h"
#include "main/code_0211d8f4.h"
#include "ov004/code_0215a0a0_ov004.h"

void func_0211ceec(void) {
    struct Unk0215a080 *v1;

    v1 = data_0215a080;
    if (v1->mUnk_00 == 0) {
        return;
    }
    if (v1->mUnk_08 != 0) {
        v1->mUnk_04 += v1->mUnk_0c;
    }
    func_0211d2d8();
    func_0211cf40();
}

void func_0211ced0(struct Unk02025bfc *a0) {
    func_020ca670((s32) a0, &data_0215a080->mUnk_230);
}

// non-matching: size: 8 bytes larger (0x1f8 vs 0x1f0); 28 words differ (first +0x8)
void func_0211cce0(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0211cce0Z *v4;
    s32 v5;
    u8 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0211cce0Y *v10;
    struct Unk0215a080 *v11;
    s32 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s32 b4;
    s32 b8;

    v1 = 0;
    data_0215a080->mUnk_14 = a0;
    data_0215a080->mUnk_18 = a0;
    data_0215a080->mUnk_12 = -1;
    data_0215a080->mUnk_10 = v1;
    data_0215a080->mUnk_04 = v1;
    do {
        for (v2 = 0; v2 < 8; v2++) {
            v3 = 0;
            do {
                v4 = *(struct Unk0211cce0Z **) ((u8 *) data_0215a080 + v1 * 0xa0 + v2 * 0x14 + (v3 << 2) + 0x50);
                v3++;
                if (v4) {
                    v4->mUnk_01 = v4->mUnk_01 | 1;
                }
            } while (v3 < 5);
        }
        v1++;
    } while (v1 < 3);
    v5 = 0;
    v6 = (u8 *) (&data_0213187c);
    do {
        v7 = *v6 >> 1;
        for (v8 = -v7; v8 <= v7; v8++) {
            func_0211d8f4(a0, v5, &b4, &b8);
            v9 = b4;
            if (v9 >= 0) {
                v10 = *(struct Unk0211cce0Y **) ((u8 *) data_0215a080 + v9 * 0x14 + v5 * 0xa0 + (b8 << 2) + 0x50);
                v10->mUnk_01 = v10->mUnk_01 & ~1;
                v11 = data_0215a080;
                v12 = v11->mUnk_254 * 0x10dcd + 1;
                v11->mUnk_254 = v12;
                v13 = data_02131888[v5];
                v14 = (u16) (v12 & 0xfff);
                v15 = v13 >> 1;
                v10->mUnk_30 = v8 * (v13 + (s32) (((s64) v14 * v15 + 0x800) >> 12) + (v13 >> 1));
                v10->mUnk_23 = 0x1f;
            }
        }
        v5++;
        v6++;
    } while (v5 < 3);
    func_0208ee78(data_0215a080->mUnk_14);
}

// non-matching: regs, order: 44 words differ (first +0x64)
void func_0211cb24(s32 a0) {
    struct Unk0215a080 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk0215a080 *v5;
    struct Unk020ca4b8B *v6;
    s32 v7;
    s32 v8;
    struct Unk0215a080 *v9;
    struct Unk021249c8 *v10;
    s32 v11;
    s32 v12;
    struct Unk0215a080 *v13;
    struct Unk021249c8 *v14;

    v1 = data_0215a080;
    if (v1->mUnk_18 == a0) {
        return;
    }
    if (v1->mUnk_12 != -1) {
        return;
    }
    v1->mUnk_18 = a0;
    data_0215a080->mUnk_12 = data_021318d4[a0].mUnk_00;
    v2 = 0;
    v3 = data_0213187c.mUnk_02;
    do {
        v4 = 0;
        if (v3 > 0) {
            do {
                v5 = data_0215a080;
                v6 = v5->mUnk_190[v2].mUnk_00[v4];
                if (v6 != 0) {
                    func_020ca4b8(&v5->mUnk_230, v6);
                }
                v4++;
            } while (v4 < v3);
        }
        v2++;
    } while (v2 < 8);
    for (v7 = 0; v7 < 8; v7++) {
        v8 = 0;
        if (v3 > 0) {
            do {
                v9 = data_0215a080;
                if (v7 == data_021318c4[v9->mUnk_14].mUnk_10 && (v10 = v9->mUnk_190[v7].mUnk_00[v8]) != 0) {
                    func_020ca4f4((struct Unk020ca4f4 *) (&v9->mUnk_230), v10);
                }
                v8++;
            } while (v8 < v3);
        }
    }
    for (v11 = 0; v11 < 8; v11++) {
        v12 = 0;
        if (v3 > 0) {
            do {
                v13 = data_0215a080;
                if (v11 != data_021318c4[v13->mUnk_14].mUnk_10 && (v14 = v13->mUnk_190[v11].mUnk_00[v12]) != 0) {
                    func_020ca4f4((struct Unk020ca4f4 *) (&v13->mUnk_230), v14);
                }
                v12++;
            } while (v12 < v3);
        }
    }
}

void func_0211cac0(s32 a0) {
    struct Unk0215a080 *v1;

    data_0215a080->mUnk_0c = (s32) (((s64) a0 * 0xa000 + 0x800) >> 12);
    v1 = data_0215a080;
    v1->mUnk_48->mUnk_78->mUnk_08 = v1->mUnk_0c;
}

// non-matching: size: 12 bytes smaller (0x44 vs 0x50); 10 words differ (first +0x8)
s32 func_0211ca70(void) {
    s32 v1;

    v1 = func_02067ca0(data_0215a080->mUnk_04, 0x64000);
    if (v1 < 0x1000) {
        return v1;
    }
    data_0215a080->mUnk_04 = 0;
    return 0x1000;
}

void func_0211ca50(void) {
    data_0215a080->mUnk_04 = 0;
    data_0215a080->mUnk_08 = 0;
}

struct Unk0215a080 *func_0211ca38(void) {
    struct Unk0215a080 *v1;

    v1 = data_0215a080;
    v1->mUnk_08 = 1;
    return v1;
}

s32 func_0211c9e4(void) {
    s32 v1;

    v1 = data_0215a080->mUnk_0c;
    return (s32) (((s64) v1 * 0x19a + 0x800) >> 12);
}

s32 func_0211c9dc(void) {
    return 0x1e000;
}

// non-matching: size: 20 bytes larger (0x1c0 vs 0x1ac); 39 words differ (first +0x4)
void func_0211c830(struct Unk0208129c *a0, s32 a1) {
    struct Unk0215a070 *v1;
    struct Unk0215a070 *v2;
    struct Unk02081174 *v3;
    struct Unk02081174 *v4;
    struct Unk02081174 *v5;
    struct Unk02081174 *v6;
    struct Unk02081174 *v7;
    struct Unk0215a080 **v8;
    struct Unk02081174 *v9;
    s16 v10;
    struct Unk0215a080 *v11;
    struct Unk0211c830B *v12;
    struct Unk02081174 *v13;
    struct Unk02081174 *v14;

    v1 = data_0215a070;
    v2 = v1 ? v1->mUnk_00.mUnk_00 : 0;
    v3 = data_0215a080->mUnk_2c;
    if (v3) {
        func_02081174((s32) v2, (s32) v3);
        data_0215a080->mUnk_2c = 0;
    }
    v4 = data_0215a080->mUnk_30;
    if (v4) {
        func_02081174((s32) v2, (s32) v4);
        data_0215a080->mUnk_30 = 0;
    }
    v5 = data_0215a080->mUnk_34;
    if (v5) {
        func_02081174((s32) v2, (s32) v5);
        data_0215a080->mUnk_34 = 0;
    }
    v6 = data_0215a080->mUnk_38;
    if (v6) {
        func_02081174((s32) v2, (s32) v6);
        data_0215a080->mUnk_38 = 0;
    }
    v7 = data_0215a080->mUnk_3c;
    if (v7) {
        func_02081174((s32) v2, (s32) v7);
        data_0215a080->mUnk_3c = 0;
    }
    v8 = &data_0215a080;
    (*v8)->mUnk_2c = func_0208129c(v2, 0x3d, a0);
    v9 = (*v8)->mUnk_2c;
    if (v9) {
        v10 = a1;
        v9->mUnk_54 = v10;
        (*v8)->mUnk_2c->mUnk_58 = 0xffff;
        v11 = *v8;
        v12 = &v11->mUnk_1c;
        v13 = a0->mUnk_04;
        v14 = a0->mUnk_08;
        v12->mUnk_00 = a0->mUnk_00;
        v12->mUnk_04 = v13;
        v12->mUnk_08 = v14;
        v11->mUnk_1c.mUnk_04 = (struct Unk02081174 *) 0x19a;
        (*v8)->mUnk_28 = v10;
        (*v8)->mUnk_40 = 0x28;
        (*v8)->mUnk_42 = 0;
    }
    data_0215a080->mUnk_44 = 0x1e;
    func_ov004_0215a2f8();
}

void func_0211c790(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 3);
    a0->mUnk_1f4 = (s32(*)()) func_021143e8;
    a0->mUnk_1f8 = (s32(*)()) func_0211c2b4;
    a0->mUnk_1f0 = (s32(*)()) func_02114528;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 2);
    a0->mUnk_f8 = 0x802;
    a0->mUnk_120 = 0x802;
    a0->mUnk_128 = 0x802;
    a0->mUnk_124 = 0x333;
    a0->mUnk_12c = 1;
    a0->mUnk_ac = 0x2bc;
    a0->mUnk_20 = a0->mUnk_20 | 8;
    a0->mUnk_84 = 0;
    a0->mUnk_86 = 0;
}

void func_0211c77c(struct Unk020ab798 *a0, struct Unk020b15c0 *a1) {
    func_020b15c0(a0, a1, 0xd9d);
}

// non-matching: order: 3 words differ (first +0x148)
void func_0211c5e4(struct Unk020a85bc *a0, struct Unk020b1428 *a1) {
    s32 v1;
    struct Unk021555f8B *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk021555f8B *v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    if (v1 <= 0) {
        v1 = -v1;
    }
    if (v1 < 0xa4) {
        func_020b1428(a0, a1, 0xd9d, 0xfb2, 0);
        return;
    }
    func_020b1428(a0, a1, 0xd9d, 0xe6a, 0);
    v2 = data_021555f8;
    v3 = v2->mUnk_00[0] * 0x10dcd + 1;
    v2->mUnk_00[0] = v3;
    v4 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    v5 = ((s16) (u16) (v3 & 0xfff) << 1) - 0x1000;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 =
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 + (s32) (((s64) v4 * v5 + 0x800) >> 12);
    v6 = data_021555f8;
    v7 = v6->mUnk_00[0] * 0x10dcd + 1;
    v6->mUnk_00[0] = v7;
    v8 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    v9 = ((s16) (u16) (v7 & 0xfff) << 1) - 0x1000;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 =
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 + (s32) (((s64) v8 * v9 + 0x800) >> 12);
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 > 0x99c) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 0x99c;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 > 0x99c) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0x99c;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 > 0x99c) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = 0x99c;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 < 0xfffff664) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 0xfffff664;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 < 0xfffff664) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0xfffff664;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 < 0xfffff664) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = 0xfffff664;
    }
}

void func_0211c5cc(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, 0xd9d, 0);
}

void func_0211c5c0(struct Unk021249c8 *a0, s32 a1) {
    func_020b0e44(a0, a1);
}

void func_0211c474(struct Unk020a7400 *a0) {
    struct Unk0215a054 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0211c474Z *v6;
    struct Unk0211c474Y *v7;
    struct Unk0211c474Z b24;
    struct Unk0211c474X b36;
    struct Unk0211c474Y b48;

    v1 = &a0->mUnk_b0.mUnk_0c;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 - 0x52;
    VEC_Add((Vec3 *) v1, (Vec3 *) (&a0->mUnk_b0), (Vec3 *) v1);
    func_020a7ea0(a0, 0x1ff8);
    v2 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08;
    v3 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04;
    b24.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00;
    b24.mUnk_04 = v3;
    b24.mUnk_08 = v2;
    v4 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v5 = a0->mUnk_b0.mUnk_18.mUnk_10;
    b36.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b36.mUnk_04 = v5;
    b36.mUnk_08 = v4;
    VEC_CrossProduct((Vec3 *) (&b24), (Vec3 *) (&b36), (Vec3 *) (&b48));
    v6 = &b24;
    func_02006a20(v6, v6);
    v7 = &b48;
    func_02006a20(v7, v7);
    VEC_CrossProduct((Vec3 *) (&b48), (Vec3 *) (&b24), (Vec3 *) (&b36));
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b24.mUnk_00;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b24.mUnk_04;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b24.mUnk_08;
    a0->mUnk_b0.mUnk_18.mUnk_0c = b36.mUnk_00;
    a0->mUnk_b0.mUnk_18.mUnk_10 = b36.mUnk_04;
    a0->mUnk_b0.mUnk_18.mUnk_14 = b36.mUnk_08;
    a0->mUnk_b0.mUnk_18.mUnk_18 = b48.mUnk_00;
    a0->mUnk_b0.mUnk_18.mUnk_1c = b48.mUnk_04;
    a0->mUnk_b0.mUnk_18.mUnk_20 = b48.mUnk_08;
    func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, 0, 0, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                  (s32(*)()) func_0211c77c, (s32(*)()) func_0211c5e4, 0, (s32(*)()) func_0211c5cc,
                  (s32(*)()) func_0211c5c0);
}

void func_0211c404(struct Unk020aff08 *a0) {
    func_020aff08(a0, a0->mUnk_f8, 0, 0, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_0211c77c,
                  (s32(*)()) func_0211c5e4, 0, (s32(*)()) func_0211c5cc, (s32(*)()) func_0211c5c0);
}

void func_0211c2b4(struct Unk020a7400 *a0) {
    s32 v1;
    struct Unk020b23f4 *v2;
    struct Unk020b23f4 b24;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 2:
            func_020b27dc(a0);
            return;
        case 3:
            func_020b26f0(a0, 0x50, 0x50, 0x70, 0x1ec, 0x800, 4);
            func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, 0, 0, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                          (s32(*)()) func_0211c77c, (s32(*)()) func_0211c5e4, 0, (s32(*)()) func_0211c5cc,
                          (s32(*)()) func_0211c5c0);
            return;
        case 1:
            func_0211c474(a0);
            return;
        case 4:
            v2 = &b24;
            v2->mUnk_00 = data_0214b4f4.mUnk_00;
            func_020b23f4((struct Unk021249c8 *) a0, (s32(*)()) func_0211c404, v2);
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
