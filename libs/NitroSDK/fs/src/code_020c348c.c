#include "code_020c348c.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_020219c8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_02089a4c.h"
#include "code_0208b340.h"
#include "code_020a54c0.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020a85bc.h"
#include "code_020ab418.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b23f4.h"
#include "code_020b4840.h"
#include "code_020c27d0.h"
#include "code_020c4038.h"
#include "main/code_020c9720.h"
#include "main/code_020ce6d0.h"
#include "main/code_020dbb00.h"
#include "scan_text_random.h"

void func_020c3f1c(struct Unk020c3f1c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 *v6;
    Vec3 *v7;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 0:
            func_020a7460((struct Unk021249c8 *) a0);
            return;
        case 1:
            v2 = a0->mUnk_d0;
            v3 = a0->mUnk_cc;
            b0.x = a0->mUnk_c8;
            b0.y = v3;
            b0.z = v2;
            v4 = a0->mUnk_dc;
            v5 = a0->mUnk_d8;
            b12.x = a0->mUnk_d4;
            b12.y = v5;
            b12.z = v4;
            VEC_CrossProduct(&b0, &b12, &b24);
            v6 = &b0;
            func_02006a20(v6, v6);
            v7 = &b24;
            func_02006a20(v7, v7);
            VEC_CrossProduct(&b24, &b0, &b12);
            a0->mUnk_c8 = b0.x;
            a0->mUnk_cc = b0.y;
            a0->mUnk_d0 = b0.z;
            a0->mUnk_d4 = b12.x;
            a0->mUnk_d8 = b12.y;
            a0->mUnk_dc = b12.z;
            a0->mUnk_e0 = b24.x;
            a0->mUnk_e4 = b24.y;
            a0->mUnk_e8 = b24.z;
            return;
        case 2:
            func_020c4038(a0);
            return;
        case 3:
            a0->mUnk_a8 = 0;
            return;
        default:
            return;
    }
}

void func_020c3f04(struct Unk020ab798 *a0, struct Unk020b15c0 *a1) {
    func_020b15c0(a0, a1, a0->mUnk_214->mUnk_00->mUnk_0c);
}

static inline void func_020c3b7c_inline(s32 a0, struct Unk0215a054 *a1) {
    struct Unk0215a070 *v1;

    v1 = data_0215a070;
    func_0208129c(v1 ? v1->mUnk_00.mUnk_00 : 0, a0, (struct Unk0208129c *) a1);
}

void func_020c3b7c(struct Unk020a85bc *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2) {
    struct Unk020c3b7c *v1;
    s32 v2;
    struct Unk0215a054 b8;
    u8 b20[16];

    v1 = a0->mUnk_214;
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 < data_02156f7c) {
        b8 = a0->mUnk_b0.mUnk_0c;
        b8.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0;
        func_020dc1f4(a0->mUnk_94);
        switch (a0->mUnk_94) {
            case 0x1d:
                func_020c3b7c_inline(0x51, &b8);
                func_020c3b7c_inline(0x50, &b8);
                break;
            case 0x1e:
                func_020c3b7c_inline(0x48, &b8);
                func_020c3b7c_inline(0x52, &b8);
                break;
            case 0x1f:
                func_020c3b7c_inline(0x53, &b8);
                func_020c3b7c_inline(0x54, &b8);
                break;
            case 0x20:
                func_020c3b7c_inline(0x55, &b8);
                func_020c3b7c_inline(0x56, &b8);
                break;
        }
        switch (v1->mUnk_08) {
            case 0:
                func_020c3b7c_inline(0x79, &b8);
                break;
            case 1:
                func_020c3b7c_inline(0x60, &b8);
                break;
            case 2:
                func_020c3b7c_inline(0x5f, &b8);
                func_020c3b7c_inline(0x5e, &b8);
                break;
            case 3:
                func_020c3b7c_inline(0x5d, &b8);
                break;
            case 4:
                func_020c3b7c_inline(0x5c, &b8);
                func_020c3b7c_inline(0x5a, &b8);
                break;
            case 5:
                func_020c3b7c_inline(0x5b, &b8);
                func_020c3b7c_inline(0x59, &b8);
                break;
            case 6:
                func_020c3b7c_inline(0x58, &b8);
                break;
        }
        func_020c9bf0(func_020a5fcc(), &a0->mUnk_b0.mUnk_0c, (struct Unk02089c24 *) b20);
        v2 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
        func_0208b8ac(&a0->mUnk_190, 6, v2 > 0 ? v2 : -v2, b20);
        func_0208b81c(&a0->mUnk_190, (s16) v1->mUnk_08, b20);
        func_020ceeac(v1->mUnk_04);
        func_020afc54((struct Unk021249c8 *) a0);
    } else {
        func_020b114c(a0, a1, a2, v1->mUnk_00->mUnk_04, v1->mUnk_00->mUnk_10, 0);
    }
}

void func_020c3b60(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, (*a0->mUnk_214)->mUnk_08, 0);
}

void func_020c3b54(struct Unk021249c8 *a0, s32 a1) {
    func_020b0e44(a0, a1);
}

void func_020c39f8(struct Unk020a7400 *a0) {
    struct Unk0210d178B *v1;
    struct Unk0215a054 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    Vec3 *v7;
    Vec3 *v8;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;

    v1 = a0->mUnk_214;
    v2 = &a0->mUnk_b0.mUnk_0c;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + v1->mUnk_00->mUnk_00;
    VEC_Add((Vec3 *) v2, (Vec3 *) (&a0->mUnk_b0), (Vec3 *) v2);
    func_020a7ea0(a0, v1->mUnk_00->mUnk_5c);
    v3 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08;
    v4 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04;
    b24.x = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00;
    b24.y = v4;
    b24.z = v3;
    v5 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v6 = a0->mUnk_b0.mUnk_18.mUnk_10;
    b36.x = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b36.y = v6;
    b36.z = v5;
    VEC_CrossProduct(&b24, &b36, &b48);
    v7 = &b24;
    func_02006a20(v7, v7);
    v8 = &b48;
    func_02006a20(v8, v8);
    VEC_CrossProduct(&b48, &b24, &b36);
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b24.x;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b24.y;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b24.z;
    a0->mUnk_b0.mUnk_18.mUnk_0c = b36.x;
    a0->mUnk_b0.mUnk_18.mUnk_10 = b36.y;
    a0->mUnk_b0.mUnk_18.mUnk_14 = b36.z;
    a0->mUnk_b0.mUnk_18.mUnk_18 = b48.x;
    a0->mUnk_b0.mUnk_18.mUnk_1c = b48.y;
    a0->mUnk_b0.mUnk_18.mUnk_20 = b48.z;
    func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, &a0->mUnk_fc, a0->mUnk_108,
                  func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_020c3f04, 0, (s32(*)()) func_020c3b7c,
                  (s32(*)()) func_020c3b60, (s32(*)()) func_020c3b54);
}

// non-matching: order: 4 words differ (first +0x98)
void func_020c38e4(struct Unk020a7400 *a0) {
    s32 v1;
    struct Unk0210c990 *v2;
    struct Unk020c38e4 *v3;
    struct Unk0203b934_108 *v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 1:
            func_020c39f8(a0);
            return;
        case 2:
            func_020b27dc(a0);
            return;
        case 3:
            v2 = (struct Unk0210c990 *) a0->mUnk_214;
            v3 = v2->mUnk_00;
            func_020b26f0(a0, v3->mUnk_48, v3->mUnk_4c, v3->mUnk_50, v3->mUnk_54, v3->mUnk_58, 4);
            func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, &a0->mUnk_fc, a0->mUnk_108,
                          func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_020c3f04, 0,
                          (s32(*)()) func_020c3b7c, (s32(*)()) func_020c3b60, (s32(*)()) func_020c3b54);
            v4 = data_02159e94;
            v5 = v4->mUnk_98;
            v6 = v4->mUnk_94;
            func_0208b7b0(&a0->mUnk_190, (s16) v2->mUnk_08, v6 * v6 + v5 * v5);
            return;
        case 0:
        default:
            return;
    }
}

static inline s32 func_020c36c0_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline s32 func_020c36c0_inline2(s32 a0, s32 a1) {
    s32 v1;

    v1 = ((s32) rand() << 12) / 0x7fff;
    return a0 + func_020c36c0_inline(a1 - a0, v1);
}

static inline s32 func_020c36c0_inline3(s32 a0) {
    return (s32) (((s64) a0 * 0xb60b60b60bLL + 0x80000000000) >> 44);
}

static inline void func_020c36c0_inline4(struct Unk020c2d2c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    Vec3 b0;

    if (a0->mUnk_00 == a1) {
        return;
    }
    a0->mUnk_00 = a1;
    switch (a0->mUnk_00) {
        case 0:
            func_020c2fec(a0, 1);
            return;
        case 1:
            v1 = func_020a7e24();
            v2 = func_020a7e14();
            b0.x = 0;
            b0.z = v1;
            b0.y = v2;
            a0->mUnk_42 = func_020b29bc(-1);
            func_020b50d0((struct Unk02067cbcB *) &a0->mUnk_04, (struct Unk020b4840 *) &b0, a0->mUnk_42);
            return;
        case 2:
            if (data_02159e78->mUnk_06 != 0x12) {
                a0->mUnk_34 = data_02140bfc;
                a0->mUnk_38 = func_020c36c0_inline3(func_020c36c0_inline2(data_02140bf4, data_02140bf0));
                a0->mUnk_3c = data_02140bec;
            } else {
                a0->mUnk_34 = data_02140bd8;
                a0->mUnk_38 = func_020c36c0_inline3(func_020c36c0_inline2(data_02140bd0, data_02140bcc));
                a0->mUnk_3c = data_02140c10;
            }
            return;
    }
}

void func_020c36c0(struct Unk020c2d2c *a0, s32 a1) {
    func_020c36c0_inline4(a0, a1);
}

void func_020c36b8(struct Unk020c2d2c *a0, s32 a1) {
    a0->mUnk_44 = a1;
}

void func_020c348c(struct Unk020c2d2c *a0) {
    a0->mUnk_00 = 1;
    func_020c36c0_inline4(a0, 0);
}
