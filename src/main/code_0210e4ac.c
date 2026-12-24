#include "main/code_0210e4ac.h"
#include "code_02002e40.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02026bfc.h"
#include "code_02044898.h"
#include "code_020742bc.h"
#include "code_020780c4.h"
#include "code_02080f80.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "code_02089a4c.h"
#include "code_0208b340.h"
#include "code_0208b948.h"
#include "code_020a54c0.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020a9a88.h"
#include "code_020af390.h"
#include "code_020b300c.h"
#include "main/code_0203ec80.h"
#include "main/code_020c7e18.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020dbb00.h"
#include "main/code_0210d5dc.h"
#include "main/code_0210f100.h"

void func_0210f0ac(struct Unk0210f0ac *a0) {
    s32 v1;

    v1 = a0->mUnk_90;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        default:
            return;
        case 2:
            func_020afbc4((struct Unk021249c8 *) a0);
            return;
        case 1:
            func_0210f100(a0);
            return;
    }
}

s32 func_0210f094(struct Unk020b35b4 *a0) {
    return a0->mUnk_214->mUnk_04 > 0;
}

// non-matching: size: 12 bytes larger (0xfc vs 0xf0); 27 words differ (first +0x14)
void func_0210efa4(s32 a0) {
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    void *v9;
    s32 v10;
    struct Unk021249c8 *v11;

    v1 = func_020a6d60(0x45);
    v2 = 0;
    if (v1 <= 0) {
        return;
    }
    v3 = a0 + v1 * 0xc;
    v4 = a0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0xa;
    do {
        v9 = (void *) (*(s32 *) ((u8 *) v4 + 0x1b0));
        *(u16 *) ((u8 *) v9 + 0x9c) = v7;
        func_0210ee70(v9, (struct Unk0207d42cB **) (*(s32 *) ((u8 *) a0 + 0x28)));
        if (v2 == 0) {
            func_020ca7a0(v9, v8);
            v10 = 0;
            *(s32 *) ((u8 *) v9 + 0x18c) = v10;
            *(u16 *) ((u8 *) v9 + 0xa6) = v10;
        } else {
            v11 = (struct Unk021249c8 *) (*(s32 *) ((u8 *) v3 + v2 * 0xc + 0x1a4));
            func_020a78ac(v9, v11);
            NNS_G3dMdlSetMdlAlpha((NNSG3dResMdl *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) v11 + 0x1c) + 8)), v5, 8);
            func_020ca7ac(v11, 8);
        }
        func_020a67c0(v9);
        v2++;
        v4 += 0xc;
    } while (v2 < v1);
}

// non-matching: regs, order: 8 words differ (first +0x34)
void func_0210ef28(struct Unk02159e0c *a0) {
    s32 v1;
    s32 v2;

    v1 = func_020a6d60(0x45);
    func_020c85b4(a0);
    func_020c83b8(a0, 0x1d, 1, 0x218);
    v2 = v1 - 1;
    func_020c83b8(a0, 0x1e, (s16) v2, 0x218);
    func_020c83b8(a0, 0x5e, (s16) v2, 0x88);
    func_020c83a0(a0);
}

void func_0210ef0c(void) {
    func_020a7108((s32(*)()) func_0210ef28, func_0210efa4);
}

void func_0210ee70(struct Unk021249c8 *a0, struct Unk0207d42cB **a1) {
    struct Unk020bcfb0 *v1;

    func_020a7924((struct Unk020a7924 *) a0, 0x45);
    a0->mUnk_1f4 = (s32(*)()) func_0210ed0c;
    a0->mUnk_1f8 = (s32(*)()) func_0210de0c;
    a0->mUnk_1f0 = (s32(*)()) func_0210edfc;
    a0->mUnk_200 = (s32(*)()) func_0210ddd0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x20);
    a0->mUnk_24 = 0x6000;
    a0->mUnk_28 = 0x6000;
    a0->mUnk_2c = 0x6000;
    v1 = (struct Unk020bcfb0 *) a0->mUnk_214;
    v1->mUnk_04 = 0;
    v1->mUnk_14 = 0;
    v1->mUnk_18 = 1;
    v1->mUnk_08 = 0;
    v1->mUnk_1c = 0;
    a0->mUnk_8c.mUnk_20 = 0x3e8;
}

void func_0210edfc(struct Unk021249c8 *a0, s32 a1, s32 a2) {
    struct Unk0210edfcB *v1;
    s32 v2;
    struct Unk0215a070 *v3;
    struct Unk0215a070 *v4;
    struct Unk0215a070 *v5;

    if (a0->mUnk_88 == 0) {
        func_020a7460(a0);
        return;
    }
    v1 = (struct Unk0210edfcB *) a0->mUnk_214;
    v2 = v1->mUnk_1c;
    if (v2 == 0) {
        return;
    }
    v3 = data_0215a070;
    v4 = v3 ? v3->mUnk_00.mUnk_00 : 0;
    if (!v4) {
        return;
    }
    v5 = v3 ? v3->mUnk_00.mUnk_00 : 0;
    func_02081174((s32) v5, v2);
    v1->mUnk_1c = 0;
}

// non-matching: regs: 6 words differ (first +0x88)
void func_0210ed0c(struct Unk020a7470 *a0) {
    s32 v1;
    struct Unk0210ed0cB *v2;
    struct Unk0210ed0cB *v3;
    struct Unk0210ed0cB *v4;
    s32 v5;
    struct Unk0210ed0cD *v6;
    struct Unk0210ed0cB *v7;
    struct Unk0210ed0cB *v8;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 0:
            a0->mUnk_20 = a0->mUnk_20 | 1;
            v2 = a0->mUnk_18c;
            if (v2) {
                v2->mUnk_20 = v2->mUnk_20 | 1;
            }
            return;
        case 2:
            a0->mUnk_214->mUnk_14 = 0;
            if (a0->mUnk_88 == 0) {
                func_020a7470(a0);
                return;
            }
            func_020a7460((struct Unk021249c8 *) a0);
            v3 = a0->mUnk_18c;
            v3->mUnk_20 = v3->mUnk_20 | 1;
            v4 = a0->mUnk_18c;
            v5 = a0->mUnk_ac;
            v6 = &v4->mUnk_24;
            v4->mUnk_24.mUnk_00 = v5;
            v6->mUnk_04 = v5;
            v6->mUnk_08 = v5;
            return;
        case 1:
            a0->mUnk_214->mUnk_14 = 0x12c0;
            a0->mUnk_a6 = 2;
            a0->mUnk_a8 = 0x7d0000;
            v7 = a0->mUnk_18c;
            v7->mUnk_20 = v7->mUnk_20 & ~1;
            v8 = a0->mUnk_18c;
            v8->mUnk_01 = v8->mUnk_01 & ~1;
            return;
        case 3:
        default:
            return;
    }
}

void func_0210ec74(struct Unk0210ec74 *a0) {
    s32 v1;

    if (!a0) {
        return;
    }
    a0->mUnk_20 = data_0215a064.mUnk_00.mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = data_0215a064.mUnk_00.mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = data_0215a064.mUnk_00.mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    v1 = data_0215a060;
    a0->mUnk_54 = v1;
    a0->mUnk_4c = (s16) ((s16) v1 * (s16) 6);
}

void func_0210ebdc(struct Unk0210ebdc *a0) {
    s32 v1;

    if (!a0) {
        return;
    }
    a0->mUnk_20 = data_0215a064.mUnk_00.mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = data_0215a064.mUnk_00.mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = data_0215a064.mUnk_00.mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    v1 = data_0215a060;
    a0->mUnk_54 = v1;
    a0->mUnk_4c = (s16) ((s16) v1 * (s16) 6);
}

// non-matching: size: 4 bytes larger (0xc4 vs 0xc0); 14 words differ (first +0x8)
void func_0210eb1c(struct Unk0210eb1c *a0) {
    struct Unk0215a070 *v1;
    struct Unk0210eb1cB *v2;
    struct Unk0215a070 *v3;
    struct Unk0215a070 *v4;
    struct Unk0215a070 *v5;
    u8 b0[12];

    v1 = data_0215a070;
    v2 = a0->mUnk_214;
    if (v1) {
        v1 = v1->mUnk_00.mUnk_00;
    }
    v3 = v2->mUnk_1c;
    if (!v1) {
        v1 = 0;
    }
    func_02081174((s32) v1, (s32) v3);
    v4 = 0;
    v2->mUnk_1c = v4;
    data_0215a064.mUnk_00 = a0->mUnk_bc;
    v5 = data_0215a070;
    data_0215a060 = v2->mUnk_0c >> 5;
    if (v5) {
        v4 = v5->mUnk_00.mUnk_00;
    }
    func_02081208(v4, 0x14, (s32(*)()) func_0210ec74);
    v2->mUnk_04 = 0;
    func_020c9bf0(func_020a5fcc(), &a0->mUnk_bc, (struct Unk02089c24 *) b0);
    func_0208b908(&a0->mUnk_190, 7, b0);
    func_020afc24((struct Unk021249c8 *) a0);
}

static inline void *func_0210e99c_inline(s32 i) {
    if (i < 0 || data_021555f8->mUnk_20 <= i) {
        return 0;
    }
    return data_021555f8->mUnk_04[i];
}

void func_0210e99c(struct Unk0210de0c *a0) {
    struct Unk0210e4acC *v1;
    s32 v2;
    s32 i;
    s32 v3;
    u32 v4;
    struct Unk0210de0c *v5;

    v1 = a0->mUnk_214;
    func_02044980(a0->mUnk_9c);
    if (v1->mUnk_00 > 0) {
        v1->mUnk_00--;
        return;
    }
    if (!(data_02159e94->mUnk_c4 & 2)) {
        return;
    }
    v2 = func_020a6d60(0x45);
    v3 = -1;
    v4 = 0x12c0;
    for (i = 1; i < v2; i = (s16) (i + 1)) {
        v5 = func_0210e99c_inline(i);
        if (v5->mUnk_214->mUnk_04 == 0) {
            v3 = i;
            i = v2;
        }
    }
    if (v3 == -1) {
        for (i = 1; i < v2; i = (s16) (i + 1)) {
            v5 = func_0210e99c_inline(i);
            if ((u32) v5->mUnk_214->mUnk_14 <= v4) {
                v4 = v5->mUnk_214->mUnk_14;
                v3 = i;
            }
        }
    }
    v5 = func_0210e99c_inline(v3);
    v5->mUnk_214->mUnk_08 = 1;
    v1->mUnk_00 = 6;
    func_0208b9c8((struct Unk0208b9c8Z *) (&a0->mUnk_190), 6);
}

// non-matching: order: 22 words differ (first +0x38)
void func_0210e8dc(struct Unk0210de0c *a0) {
    void *v1;
    struct Unk0210e4acC *v2;

    v1 = func_02044980(a0->mUnk_9c);
    v2 = a0->mUnk_214;
    func_020a7fdc(a0, &a0->mUnk_c8);
    if (v1 == 0) {
        return;
    }
    if (a0->mUnk_88 != 0) {
        if (v2->mUnk_08 == 0) {
            return;
        }
        func_020afbf4((struct Unk021249c8 *) a0);
        v2->mUnk_08 = 0;
        v2->mUnk_04 = 1;
        return;
    }
    func_020a80bc(a0, &a0->mUnk_bc, 0x4010);
    if (func_020dc448(v1, &a0->mUnk_bc, 0x333) != 0) {
        func_0208b9c8((struct Unk0208b9c8Z *) (&a0->mUnk_190), 5);
        func_020afbf4((struct Unk021249c8 *) a0);
    }
    func_0210e99c(a0);
}

static inline u16 func_0210e4ac_inline(void) {
    struct Unk021555f8B *v1;
    u32 v2;

    v1 = data_021555f8;
    v2 = v1->mUnk_00[0] * 0x10dcd + 1;
    v1->mUnk_00[0] = v2;
    return v2 & 0xfff;
}

void func_0210e4ac(struct Unk0210de0c *a0) {
    struct Unk020dc250 *v1;
    struct Unk0210e4acC *v2;
    Vec3 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    Vec3 b0;

    v1 = func_02044980(a0->mUnk_9c);
    v2 = a0->mUnk_214;
    if (v1 == 0) {
        return;
    }
    if (a0->mUnk_88 == 0) {
        func_020a80bc(a0, &b0, 0x4010);
        func_020dc53c(v1, &a0->mUnk_bc, &b0);
        if (data_02159e94->mUnk_84 & 2) {
            func_0208b9c8((struct Unk0208b9c8Z *) (&a0->mUnk_190), 5);
        }
        func_0210e99c(a0);
        a0->mUnk_a8 = 0;
        return;
    }
    v3 = (Vec3 *) &((struct Unk0210de0c *) func_0210e99c_inline(0))->mUnk_bc;
    if (v2->mUnk_1c != 0) {
        func_02081174((s32) (data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0), (s32) v2->mUnk_1c);
        v2->mUnk_1c = 0;
    }
    {
        Vec3 b1;
        Vec3 b2;
        Vec3 b3;
        Vec3 b4;
        Vec3 b5;
        Vec3 b6;

        b1 = *(Vec3 *) &data_02159e94->mUnk_1c->mUnk_48;
        func_01ff832c(0x4cd, &b1, v3, (Vec3 *) &a0->mUnk_bc);
        a0->mUnk_c0 += 0xee2;
        v2->mUnk_1c =
            func_0208129c(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0xe, (struct Unk0208129c *) &a0->mUnk_bc);
        if (v2->mUnk_1c == 0) {
            return;
        }
        v2->mUnk_0c = MUL_FIXED12_ROUNDED_S64((s16) func_0210e4ac_inline(), 0x800) + 0xccd;
        v2->mUnk_1c->mUnk_54 = (s16) v2->mUnk_0c;
        v4 = (s16) func_0210e4ac_inline();
        v5 = MUL_FIXED12_ROUNDED_S64((s16) func_0210e4ac_inline(), 0x290) - 0x148;
        b3 = *(Vec3 *) &data_02159e94->mUnk_1c->mUnk_30;
        VEC_Subtract((Vec3 *) &a0->mUnk_bc, &b3, &b4);
        b4.y = 0;
        b6 = b1;
        b6.y = 0;
        VEC_CrossProduct(&b6, &b4, &b5);
        v5 -= b5.y >> 4;
        v6 = MUL_FIXED12_ROUNDED_S64(v4, 0x333) + 0x333;
        a0->mUnk_b0 = MUL_FIXED12_ROUNDED_S64(b1.x, v6);
        a0->mUnk_b4 = MUL_FIXED12_ROUNDED_S64(b1.y, v6);
        a0->mUnk_b8 = MUL_FIXED12_ROUNDED_S64(b1.z, v6);
        b2.x = NNS_G3dGlb.mUnk_4c;
        b2.y = NNS_G3dGlb.mUnk_58;
        b2.z = NNS_G3dGlb.mUnk_64;
        func_01ff832c(v5, &b2, (Vec3 *) &a0->mUnk_b0, (Vec3 *) &a0->mUnk_b0);
        v4 = MUL_FIXED12_ROUNDED_S64((s16) func_0210e4ac_inline(), 0xcd);
        a0->mUnk_b4 = v4 + MUL_FIXED12_ROUNDED_S64(a0->mUnk_c0 - 0x6000, 0x19a);
        func_020afbc4((struct Unk021249c8 *) a0);
    }
}
