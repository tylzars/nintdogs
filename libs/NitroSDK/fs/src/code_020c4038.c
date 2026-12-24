#include "code_020c4038.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_0201d674.h"
#include "code_0203de80.h"
#include "code_0205ece8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_02089a4c.h"
#include "code_0208b340.h"
#include "code_0208b948.h"
#include "code_02098c60.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020a85bc.h"
#include "code_020ab418.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b23f4.h"
#include "code_020b9384.h"
#include "code_020c348c.h"
#include "tick_counter_and_alarm_init.h"
#include "main/code_0208bad4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020a8df4.h"
#include "main/code_020c8af0.h"
#include "main/code_020ca3a8.h"
#include "main/code_0211a140.h"

void func_020c4c88(void *a0) {
    func_020b95d0(a0, 2, -1, 0);
    func_020a7de0(1);
}

static inline struct Unk021249c8 *func_020c4be4_inline(s32 a0) {
    if (a0 < 0 || data_021555f8->mUnk_20 <= a0) {
        return 0;
    }
    return data_021555f8->mUnk_04[a0];
}

void func_020c4be4(void *a0) {
    s32 v1;
    struct Unk021249c8 *v4;

    v4 = func_020c4be4_inline(data_02159e94->mUnk_7a);
    v1 = func_020b28d8();
    if (!v4) {
        return;
    }
    if (v1 == -1) {
        return;
    }
    if (v1 != v4->mUnk_8c.mUnk_0c) {
        return;
    }
    func_020b95d0(a0, 0x12, v4->mUnk_8c.mUnk_0c, 4);
}

// non-matching: size: 4 bytes smaller (0x124 vs 0x128); 31 words differ (first +0x18)
void func_020c4abc(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    struct Unk0210c79c *v1;
    struct Unk020c4abc *v2;
    struct Unk020c93d4 *v3;
    u8 b0[64];
    u8 b64[64];

    func_020a7924((struct Unk020a7924 *) a0, 0x4d);
    a0->mUnk_1f4 = (s32(*)()) func_020c4938;
    a0->mUnk_1f8 = (s32(*)()) func_020c4408;
    a0->mUnk_1f0 = (s32(*)()) func_020c4ab0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 8);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = func_0211a1e4(0x1f);
    func_0211a140(0x1f, (struct Unk0211a140X *) a0);
    func_020ca9b8(a0, a1, 1);
    func_0205ece8(b0, 0x40, data_02140c34, a0->mUnk_1ec);
    v2 = a0->mUnk_74;
    func_020c95fc((struct Unk020c95fcV *) v2, GetFileEntryByIndex(func_0207e0d0(b0), 0));
    v2->mUnk_14.mUnk_00 = 0;
    v2->mUnk_14.mUnk_08 = 0;
    v2->mUnk_20 = 0;
    func_020ca970(a0, a1, 1);
    func_0205ece8(b64, 0x40, data_02140c44, a0->mUnk_1ec);
    v3 = a0->mUnk_7c;
    func_020c93d4(v3, GetFileEntryByIndex(func_0207e0d0(b64), 0));
    v3->mUnk_00 = 0;
    v3->mUnk_08 = 0;
    v3->mUnk_0c = 0;
}

void func_020c4ab0(struct Unk021249c8 *a0) {
    func_020a7460(a0);
}

// non-matching: size, frame: 12 bytes larger (0x184 vs 0x178); 61 words differ (first +0x0)
void func_020c4938(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    void *v9;
    void *v10;
    u8 b0[12];
    u8 b12[12];
    u8 b24[16];

    v1 = *(s16 *) ((u8 *) a0 + 0x90);
    switch (v1) {
        case 0:
            func_020a7460(a0);
            return;
        case 2:
            func_020a7470(a0);
            v2 = *(s32 *) ((u8 *) a0 + 0x7c);
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x74) + 0x20) = 0;
            *(s32 *) ((u8 *) v2 + 0xc) = 0;
            return;
        case 3:
            v3 = *(s32 *) ((u8 *) a0 + 0x214);
            *(s32 *) ((u8 *) a0 + 0xa8) = 0;
            v4 = *(s32 *) ((u8 *) a0 + 0x7c);
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x74) + 0x20) = 0x1000;
            *(s32 *) ((u8 *) v4 + 0xc) = 0x1000;
            *(s32 *) ((u8 *) v3 + 4) = 0;
            func_0208b39c((struct Unk0208b39c *) ((s32) a0 + 0x190));
            return;
        case 1:
            v5 = *(s32 *) ((u8 *) a0 + 0xd0);
            v6 = *(s32 *) ((u8 *) a0 + 0xcc);
            *(s32 *) ((u8 *) b0) = *(s32 *) ((u8 *) a0 + 0xc8);
            *(s32 *) ((u8 *) b0 + 4) = v6;
            *(s32 *) ((u8 *) b0 + 8) = v5;
            v7 = *(s32 *) ((u8 *) a0 + 0xdc);
            v8 = *(s32 *) ((u8 *) a0 + 0xd8);
            *(s32 *) ((u8 *) b12) = *(s32 *) ((u8 *) a0 + 0xd4);
            *(s32 *) ((u8 *) b12 + 4) = v8;
            *(s32 *) ((u8 *) b12 + 8) = v7;
            VEC_CrossProduct((Vec3 *) ((s32) b0), (Vec3 *) ((s32) b12), (Vec3 *) ((s32) b24));
            v9 = (void *) ((s32) b0);
            func_02006a20(v9, v9);
            v10 = (void *) ((s32) b24);
            func_02006a20(v10, v10);
            VEC_CrossProduct((Vec3 *) ((s32) b24), (Vec3 *) ((s32) b0), (Vec3 *) ((s32) b12));
            *(s32 *) ((u8 *) a0 + 0xc8) = *(s32 *) ((u8 *) b0);
            *(s32 *) ((u8 *) a0 + 0xcc) = *(s32 *) ((u8 *) b0 + 4);
            *(s32 *) ((u8 *) a0 + 0xd0) = *(s32 *) ((u8 *) b0 + 8);
            *(s32 *) ((u8 *) a0 + 0xd4) = *(s32 *) ((u8 *) b12);
            *(s32 *) ((u8 *) a0 + 0xd8) = *(s32 *) ((u8 *) b12 + 4);
            *(s32 *) ((u8 *) a0 + 0xdc) = *(s32 *) ((u8 *) b12 + 8);
            *(s32 *) ((u8 *) a0 + 0xe0) = *(s32 *) ((u8 *) b24);
            *(s32 *) ((u8 *) a0 + 0xe4) = *(s32 *) ((u8 *) b24 + 4);
            *(s32 *) ((u8 *) a0 + 0xe8) = *(s32 *) ((u8 *) b24 + 8);
            return;
        case 4:
            func_020a8df4(a0);
            return;
        case 5:
        case 6:
        case 7:
        case 8:
        default:
            return;
    }
}

void func_020c4920(struct Unk020ab798 *a0, struct Unk020b15c0 *a1) {
    func_020b15c0(a0, a1, a0->mUnk_214->mUnk_00->mUnk_0c);
}

void func_020c48ec(struct Unk020a85bc *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2) {
    struct Unk020c3b7cB *v1;

    v1 = a0->mUnk_214->mUnk_00;
    func_020b114c(a0, a1, a2, v1->mUnk_04, v1->mUnk_10, 0);
}

void func_020c48d0(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, (*a0->mUnk_214)->mUnk_08, 0);
}

void func_020c48c4(struct Unk021249c8 *a0, s32 a1) {
    func_020b0e44(a0, a1);
}

// non-matching: frame, regs, order: 16 words differ (first +0x88)
void func_020c471c(struct Unk020a7400 *a0) {
    struct Unk0210c990 *v1;
    struct Unk020c38e4 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0215a054 *v8;
    struct Unk0215a054 *v9;
    struct Unk020c471cB *v10;
    struct Unk020c471cZ b24;
    struct Unk020c471cY b36;

    v1 = (struct Unk0210c990 *) a0->mUnk_214;
    v2 = v1->mUnk_00;
    func_020b26f0(a0, v2->mUnk_48, v2->mUnk_4c, v2->mUnk_50, v2->mUnk_54, v2->mUnk_58, 4);
    func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, &a0->mUnk_fc, a0->mUnk_108,
                  func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_020c4920, 0, (s32(*)()) func_020c48ec,
                  (s32(*)()) func_020c48d0, (s32(*)()) func_020c48c4);
    v3 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v4 = a0->mUnk_b0.mUnk_18.mUnk_10;
    v5 = (-data_02140c18);
    b24.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b24.mUnk_04 = v4;
    b24.mUnk_08 = v3;
    v6 = a0->mUnk_b0.mUnk_18.mUnk_20;
    v7 = a0->mUnk_b0.mUnk_18.mUnk_1c;
    b36.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_18;
    v8 = &a0->mUnk_b0.mUnk_0c;
    b36.mUnk_04 = v7;
    b36.mUnk_08 = v6;
    func_01ff832c(v5, (Vec3 *) &b24, (Vec3 *) v8, (Vec3 *) v8);
    v9 = &a0->mUnk_b0.mUnk_0c;
    func_01ff832c(-data_02140c14, (Vec3 *) &b36, (Vec3 *) v9, (Vec3 *) v9);
    if ((data_02159e94->mUnk_84 & 1) != 0 && data_021555f8->mUnk_24 == 0 && a0->mUnk_8a == 3 && func_02099660() != 0) {
        return;
    }
    if (v1->mUnk_04) {
        return;
    }
    v10 = a0->mUnk_7c;
    a0->mUnk_74->mUnk_20 = 0;
    v10->mUnk_0c = 0;
    func_0208b9c8((struct Unk0208b9c8Z *) (&a0->mUnk_190), 8);
    v1->mUnk_04 = (struct Unk02112cac *) 0x1;
    func_0208b340(&a0->mUnk_190);
}

void func_020c45c0(struct Unk020a7400 *a0) {
    struct Unk0210c990 *v1;
    struct Unk0215a054 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk020c45c0Z *v7;
    struct Unk020c45c0Y *v8;
    struct Unk020c45c0Z b24;
    struct Unk020c45c0X b36;
    struct Unk020c45c0Y b48;

    v1 = (struct Unk0210c990 *) a0->mUnk_214;
    v2 = &a0->mUnk_b0.mUnk_0c;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + v1->mUnk_00->mUnk_00;
    VEC_Add((Vec3 *) v2, (Vec3 *) (&a0->mUnk_b0), (Vec3 *) v2);
    func_020a7ea0(a0, v1->mUnk_00->mUnk_5c);
    v3 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08;
    v4 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04;
    b24.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00;
    b24.mUnk_04 = v4;
    b24.mUnk_08 = v3;
    v5 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v6 = a0->mUnk_b0.mUnk_18.mUnk_10;
    b36.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b36.mUnk_04 = v6;
    b36.mUnk_08 = v5;
    VEC_CrossProduct((Vec3 *) (&b24), (Vec3 *) (&b36), (Vec3 *) (&b48));
    v7 = &b24;
    func_02006a20(v7, v7);
    v8 = &b48;
    func_02006a20(v8, v8);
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
    func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, &a0->mUnk_fc, a0->mUnk_108,
                  func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_020c4920, 0, (s32(*)()) func_020c48ec,
                  (s32(*)()) func_020c48d0, (s32(*)()) func_020c48c4);
}

void func_020c454c(struct Unk020aff08 *a0) {
    func_020aff08(a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                  (s32(*)()) func_020c4920, 0, (s32(*)()) func_020c48ec, (s32(*)()) func_020c48d0,
                  (s32(*)()) func_020c48c4);
}

void func_020c4408(struct Unk020a7400 *a0) {
    s32 v1;
    struct Unk0215a054 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0215a054 *v8;
    struct Unk020c4408Z *v9;
    struct Unk020c4408Z b0;
    struct Unk020c4408Y b24;
    struct Unk020c4408X b36;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 2:
            func_020b27dc(a0);
            v2 = &a0->mUnk_b0.mUnk_0c;
            v3 = a0->mUnk_b0.mUnk_18.mUnk_14;
            v4 = data_02140c18;
            v5 = a0->mUnk_b0.mUnk_18.mUnk_10;
            b24.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_0c;
            b24.mUnk_04 = v5;
            b24.mUnk_08 = v3;
            v6 = a0->mUnk_b0.mUnk_18.mUnk_20;
            v7 = a0->mUnk_b0.mUnk_18.mUnk_1c;
            b36.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_18;
            b36.mUnk_04 = v7;
            b36.mUnk_08 = v6;
            func_01ff832c(-v4, (Vec3 *) &b24, (Vec3 *) v2, (Vec3 *) v2);
            v8 = &a0->mUnk_b0.mUnk_0c;
            func_01ff832c(-data_02140c14, (Vec3 *) &b36, (Vec3 *) v8, (Vec3 *) v8);
            return;
        case 3:
            func_020c471c(a0);
            return;
        case 1:
            func_020c45c0(a0);
            return;
        case 4:
            v9 = &b0;
            v9->mUnk_00 = data_02140c1c.mUnk_00;
            func_020b23f4((struct Unk021249c8 *) a0, (s32(*)()) func_020c454c, (struct Unk020b23f4 *) v9);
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

void func_020c4394(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    struct Unk0210c79c *v1;

    func_020a7924((struct Unk020a7924 *) a0, 0x1d);
    a0->mUnk_1f4 = (s32(*)()) func_020c3f1c;
    a0->mUnk_1f8 = (s32(*)()) func_020c38e4;
    a0->mUnk_1f0 = (s32(*)()) func_020c4234;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0xc);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = func_0211a1e4(0x1b);
    func_0211a140(0x1b, (struct Unk0211a140X *) a0);
}

void func_020c4320(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    struct Unk0210c79c *v1;

    func_020a7924((struct Unk020a7924 *) a0, 0x1e);
    a0->mUnk_1f4 = (s32(*)()) func_020c3f1c;
    a0->mUnk_1f8 = (s32(*)()) func_020c38e4;
    a0->mUnk_1f0 = (s32(*)()) func_020c4234;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0xc);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = func_0211a1e4(0x1c);
    func_0211a140(0x1c, (struct Unk0211a140X *) a0);
}

void func_020c42ac(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    struct Unk0210c79c *v1;

    func_020a7924((struct Unk020a7924 *) a0, 0x1f);
    a0->mUnk_1f4 = (s32(*)()) func_020c3f1c;
    a0->mUnk_1f8 = (s32(*)()) func_020c38e4;
    a0->mUnk_1f0 = (s32(*)()) func_020c4234;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0xc);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = func_0211a1e4(0x1d);
    func_0211a140(0x1d, (struct Unk0211a140X *) a0);
}

void func_020c4238(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    struct Unk0210c79c *v1;

    func_020a7924((struct Unk020a7924 *) a0, 0x20);
    a0->mUnk_1f4 = (s32(*)()) func_020c3f1c;
    a0->mUnk_1f8 = (s32(*)()) func_020c38e4;
    a0->mUnk_1f0 = (s32(*)()) func_020c4234;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0xc);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = func_0211a1e4(0x1e);
    func_0211a140(0x1e, (struct Unk0211a140X *) a0);
}

void func_020c4234(void) {}

void func_020c4038(struct Unk020c3f1c *a0) {
    struct Unk020c4038 *v1;
    s16 v2;

    v1 = a0->mUnk_214;
    func_020a7470((struct Unk020a7470 *) a0);
    v2 = OS_GetTick() % 100;
    if (a0->mUnk_94 == 0x20) {
        v1->mUnk_04 = v2 * 1900 / 99 + 100;
        v1->mUnk_08 = 1;
    } else if (v2 >= 99 && a0->mUnk_94 == 0x1f) {
        v1->mUnk_04 = 1000000;
        v1->mUnk_08 = 6;
    } else if (v2 >= 99 && a0->mUnk_94 == 0x1e) {
        v1->mUnk_04 = 300000;
        v1->mUnk_08 = 5;
    } else if (v2 >= 95 && a0->mUnk_94 == 0x1f) {
        v1->mUnk_04 = (v2 - 95) * 20000 + 100000;
        v1->mUnk_08 = 4;
    } else if (v2 >= 90 && (u16) (s16) (a0->mUnk_94 - 0x1e) <= 1) {
        v1->mUnk_04 = (v2 - 90) * 5000 + 50000;
        v1->mUnk_08 = 3;
    } else if (v2 >= 80) {
        v1->mUnk_04 = (v2 - 80) * 500 + 10000;
        v1->mUnk_08 = 2;
    } else if (v2 >= 50) {
        v1->mUnk_04 = (v2 - 50) * 50 + 500;
        v1->mUnk_08 = 1;
    } else {
        v1->mUnk_04 = v2 * 400 / 49 + 100;
        v1->mUnk_08 = 0;
    }
    v1->mUnk_04 /= 5;
    func_0208bad4((struct Unk0208bad4Y *) &a0->mUnk_190, a0->mUnk_94);
}
