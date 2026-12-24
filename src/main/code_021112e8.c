#include "main/code_021112e8.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_02026bfc.h"
#include "code_02028490.h"
#include "code_02033bf4.h"
#include "code_0205ece8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020a85bc.h"
#include "code_020ab418.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b23f4.h"
#include "code_020c348c.h"
#include "code_020c4038.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"
#include "main/code_020a8df4.h"
#include "main/code_020ca3a8.h"
#include "main/code_020dbb00.h"
#include "main/code_02110abc.h"
#include "main/code_0211a140.h"

void func_02111dac(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    struct Unk0210c79c *v1;

    func_020a7924((struct Unk020a7924 *) a0, 0x3b);
    a0->mUnk_1f4 = (s32(*)()) func_02111c54;
    a0->mUnk_1f8 = (s32(*)()) func_0211194c;
    a0->mUnk_1f0 = (s32(*)()) func_02111da8;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 4);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = func_0211a1e4(0x1a);
    func_0211a140(0x1a, (struct Unk0211a140X *) a0);
    a0->mUnk_a6 = 2;
}

void func_02111da8(void) {}

void func_02111c54(struct Unk020a7470 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk02111c54Z *v6;
    struct Unk02111c54Y *v7;
    s16 v8;
    void *v9;
    struct Unk02111c54Z b0;
    struct Unk02111c54X b12;
    struct Unk02111c54Y b24;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 0:
            func_020a7460((struct Unk021249c8 *) a0);
            return;
        case 1:
            v2 = a0->mUnk_d0;
            v3 = a0->mUnk_cc;
            b0.mUnk_00 = a0->mUnk_c8;
            b0.mUnk_04 = v3;
            b0.mUnk_08 = v2;
            v4 = a0->mUnk_dc;
            v5 = a0->mUnk_d8;
            b12.mUnk_00 = a0->mUnk_d4;
            b12.mUnk_04 = v5;
            b12.mUnk_08 = v4;
            VEC_CrossProduct((Vec3 *) (&b0), (Vec3 *) (&b12), (Vec3 *) (&b24));
            v6 = &b0;
            func_02006a20(v6, v6);
            v7 = &b24;
            func_02006a20(v7, v7);
            VEC_CrossProduct((Vec3 *) (&b24), (Vec3 *) (&b0), (Vec3 *) (&b12));
            a0->mUnk_c8 = b0.mUnk_00;
            a0->mUnk_cc = b0.mUnk_04;
            a0->mUnk_d0 = b0.mUnk_08;
            a0->mUnk_d4 = b12.mUnk_00;
            a0->mUnk_d8 = b12.mUnk_04;
            a0->mUnk_dc = b12.mUnk_08;
            a0->mUnk_e0 = b24.mUnk_00;
            a0->mUnk_e4 = b24.mUnk_04;
            a0->mUnk_e8 = b24.mUnk_08;
            return;
        case 2:
            func_020a7470(a0);
            return;
        case 3:
            v8 = 0;
            a0->mUnk_a8 = v8;
            do {
                v9 = func_01ffdb08(v8);
                if (v9 != 0) {
                    func_02029008(v9, 0x4b, 1);
                }
                v8++;
            } while (v8 < 3);
            return;
        default:
            return;
    }
}

void func_02111c3c(struct Unk020ab798 *a0, struct Unk020b15c0 *a1) {
    func_020b15c0(a0, a1, a0->mUnk_214->mUnk_00->mUnk_0c);
}

void func_02111c08(struct Unk020a85bc *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2) {
    struct Unk020c3b7cB *v1;

    v1 = a0->mUnk_214->mUnk_00;
    func_020b114c(a0, a1, a2, v1->mUnk_04, v1->mUnk_10, 0);
}

void func_02111bec(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, (*a0->mUnk_214)->mUnk_08, 0);
}

void func_02111b8c(struct Unk02111b8c *a0, s32 a1) {
    void *v1;

    v1 = func_01ffdb08(a1);
    if (func_02034208(v1) == 0) {
        return;
    }
    func_0202706c(v1, 0x23);
    func_020274d8(v1, a0->mUnk_94);
    func_020dc1f4(a0->mUnk_94);
    func_020afc54((struct Unk021249c8 *) a0);
}

void func_02111a30(struct Unk020a7400 *a0) {
    struct Unk0210c990 *v1;
    struct Unk0215a054 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk02111a30Z *v7;
    struct Unk02111a30Y *v8;
    struct Unk02111a30Z b24;
    struct Unk02111a30X b36;
    struct Unk02111a30Y b48;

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
                  func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_02111c3c, 0, (s32(*)()) func_02111c08,
                  (s32(*)()) func_02111bec, (s32(*)()) func_02111b8c);
}

// non-matching: order: 2 words differ (first +0x98)
void func_0211194c(struct Unk020a7400 *a0) {
    s32 v1;
    struct Unk020c38e4 *v2;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 1:
            func_02111a30(a0);
            return;
        case 2:
            func_020b27dc(a0);
            return;
        case 3:
            v2 = a0->mUnk_214->mUnk_00;
            func_020b26f0(a0, v2->mUnk_48, v2->mUnk_4c, v2->mUnk_50, v2->mUnk_54, v2->mUnk_58, 4);
            func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, &a0->mUnk_fc, a0->mUnk_108,
                          func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_02111c3c, 0,
                          (s32(*)()) func_02111c08, (s32(*)()) func_02111bec, (s32(*)()) func_02111b8c);
            return;
        case 0:
        default:
            return;
    }
}

// non-matching: regs, order: 10 words differ (first +0x58)
void func_02111844(struct Unk020a7924 *a0, s32 *a1) {
    struct Unk020ad6fcB *v1;
    s32 v2;
    void *v3;
    struct Unk02111844W *v4;
    s32 v5;
    u8 *v6;
    struct Unk02111844W b0;

    func_020a7924(a0, 0x32);
    a0->mUnk_1f4 = (s32(*)()) func_02111798;
    a0->mUnk_1f8 = (s32(*)()) func_021112e8;
    a0->mUnk_1f0 = (s32(*)()) func_02111838;
    a0->mUnk_214 = func_020038a8(a1, (struct Unk02140fe8 *) 0x234);
    v1 = a0->mUnk_214;
    if (a0) {
        v2 = 0;
        v3 = (void *) (a0->mUnk_1c->mUnk_08 + 0x40);
        v4 = &b0;
        v5 = 0;
        do {
            v6 = (u8 *) ((s32 *) data_0214a068)[v2];
            b0.mUnk_00 = v5;
            b0.mUnk_04 = v5;
            b0.mUnk_08 = v5;
            b0.mUnk_0c = v5;
            func_0205ece8(v4, 0x10, v6);
            v1->mUnk_04[v2] = NNS_G3dGetResDictIdxByName(v3, (u32 *) v4);
            func_020ca7d8((struct Unk020aaa80 *) a0, (s16) v1->mUnk_04[v2], (s32(*)()) func_02110abc);
            v2++;
        } while (v2 < 7);
    }
    v1->mUnk_00 = func_0211a1e4(0x21);
    func_0211a140(0x21, (struct Unk0211a140X *) a0);
    a0->mUnk_20 = a0->mUnk_20 | 0x10;
}

void func_02111838(struct Unk021249c8 *a0) {
    func_020a7460(a0);
}

// non-matching: regs, order: 6 words differ (first +0x4c)
void func_02111798(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = *(s16 *) ((u8 *) a0 + 0x90);
    switch (v1) {
        case 0:
            func_020a7460(a0);
            return;
        case 2:
            v2 = *(s32 *) ((u8 *) a0 + 0x214);
            v3 = 0;
            v4 = 0;
            do {
                v5 = v2 + (v3 << 2);
                v3++;
                *(s32 *) ((u8 *) v5 + 0x20) = v4;
            } while (v3 < 7);
            func_020a7470(a0);
            return;
        case 3:
            *(s32 *) ((u8 *) a0 + 0xa8) = 0;
            return;
        case 4:
            func_020a8df4(a0);
            return;
        case 1:
        case 5:
        case 6:
        case 7:
        case 8:
        default:
            return;
    }
}

void func_02111780(struct Unk020ab798 *a0, struct Unk020b15c0 *a1) {
    func_020b15c0(a0, a1, a0->mUnk_214->mUnk_00->mUnk_0c);
}

void func_0211174c(struct Unk020a85bc *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2) {
    struct Unk020c3b7cB *v1;

    v1 = a0->mUnk_214->mUnk_00;
    func_020b114c(a0, a1, a2, v1->mUnk_04, v1->mUnk_10, 0);
}

void func_02111730(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, (*a0->mUnk_214)->mUnk_08, 0);
}

void func_02111724(struct Unk021249c8 *a0, s32 a1) {
    func_020b0e44(a0, a1);
}

// non-matching: size, frame: 16 bytes larger (0xe0 vs 0xd0); 44 words differ (first +0x8)
void func_02111654(struct Unk020a7400 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u8 b0[12];
    u8 b12[12];
    u8 b24[16];

    v1 = (s32) b0;
    *(s32 *) ((u8 *) b0) = *(s32 *) ((u8 *) a0 + 0xc8);
    v2 = (s32) b24;
    *(s32 *) ((u8 *) b0 + 4) = *(s32 *) ((u8 *) a0 + 0xcc);
    *(s32 *) ((u8 *) b0 + 8) = *(s32 *) ((u8 *) a0 + 0xd0);
    v3 = *(s32 *) ((u8 *) a0 + 0xdc);
    v4 = *(s32 *) ((u8 *) a0 + 0xd8);
    v5 = *(s32 *) ((u8 *) a0 + 0xd4);
    v6 = *(s32 *) ((u8 *) v1);
    v7 = *(s32 *) ((u8 *) v1 + 4);
    v8 = *(s32 *) ((u8 *) v1 + 8);
    *(s32 *) ((u8 *) b12) = *(s32 *) ((u8 *) a0 + 0xe0);
    *(s32 *) ((u8 *) b12 + 4) = *(s32 *) ((u8 *) a0 + 0xe4);
    v9 = *(s32 *) ((u8 *) a0 + 0xe8);
    *(s32 *) ((u8 *) v2) = v6;
    *(s32 *) ((u8 *) v2 + 4) = v7;
    *(s32 *) ((u8 *) v2 + 8) = v8;
    *(s32 *) ((u8 *) b12 + 8) = v9;
    *(struct Unk02111654Z *) ((u8 *) v1) = *(struct Unk02111654Z *) ((u8 *) b12);
    v10 = -*(s32 *) ((u8 *) b24 + 4);
    v11 = *(s32 *) ((u8 *) b24 + 8);
    *(s32 *) ((u8 *) b12) = -*(s32 *) ((u8 *) b24);
    v12 = *(s32 *) ((u8 *) b0);
    *(s32 *) ((u8 *) b12 + 4) = v10;
    *(s32 *) ((u8 *) b12 + 8) = -v11;
    *(s32 *) ((u8 *) a0 + 0xc8) = v12;
    *(s32 *) ((u8 *) a0 + 0xcc) = *(s32 *) ((u8 *) b0 + 4);
    *(s32 *) ((u8 *) a0 + 0xd0) = *(s32 *) ((u8 *) b0 + 8);
    *(s32 *) ((u8 *) a0 + 0xd4) = v5;
    *(s32 *) ((u8 *) a0 + 0xd8) = v4;
    *(s32 *) ((u8 *) a0 + 0xdc) = v3;
    *(s32 *) ((u8 *) a0 + 0xe0) = *(s32 *) ((u8 *) b12);
    *(s32 *) ((u8 *) a0 + 0xe4) = *(s32 *) ((u8 *) b12 + 4);
    *(s32 *) ((u8 *) a0 + 0xe8) = *(s32 *) ((u8 *) b12 + 8);
}

void func_02111638(struct Unk020a7400 *a0) {
    func_020b27dc(a0);
    func_02111654(a0);
}

void func_0211158c(struct Unk020a7400 *a0) {
    struct Unk020c38e4 *v1;

    v1 = a0->mUnk_214->mUnk_00;
    func_020b26f0(a0, v1->mUnk_48, v1->mUnk_4c, v1->mUnk_50, v1->mUnk_54, v1->mUnk_58, 4);
    func_02111654(a0);
    func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, &a0->mUnk_fc, a0->mUnk_108,
                  func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_02111780, 0, (s32(*)()) func_0211174c,
                  (s32(*)()) func_02111730, (s32(*)()) func_02111724);
}

void func_02111430(struct Unk020a7400 *a0) {
    struct Unk0210c990 *v1;
    struct Unk0215a054 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk02111430Z *v7;
    struct Unk02111430Y *v8;
    struct Unk02111430Z b24;
    struct Unk02111430X b36;
    struct Unk02111430Y b48;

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
                  func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_02111780, 0, (s32(*)()) func_0211174c,
                  (s32(*)()) func_02111730, (s32(*)()) func_02111724);
}

void func_021113bc(struct Unk020aff08 *a0) {
    func_020aff08(a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                  (s32(*)()) func_02111780, 0, (s32(*)()) func_0211174c, (s32(*)()) func_02111730,
                  (s32(*)()) func_02111724);
}

void func_021112e8(struct Unk020a7400 *a0) {
    s32 v1;
    struct Unk020b23f4 *v2;
    struct Unk020b23f4 b0;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 2:
            func_02111638(a0);
            return;
        case 3:
            func_0211158c(a0);
            return;
        case 1:
            func_02111430(a0);
            return;
        case 4:
            v2 = &b0;
            v2->mUnk_00 = data_0214a050.mUnk_00;
            func_020b23f4((struct Unk021249c8 *) a0, (s32(*)()) func_021113bc, v2);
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
