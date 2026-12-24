#include "main/code_021194f0.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020a85bc.h"
#include "code_020ab418.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b23f4.h"
#include "code_020c348c.h"
#include "code_020c4038.h"
#include "main/code_020a8df4.h"
#include "main/code_0211a140.h"

void func_0211a134(struct Unk021249c8 *a0) {
    func_020a7460(a0);
}

// non-matching: size, frame: 12 bytes larger (0x14c vs 0x140); 53 words differ (first +0x0)
void func_02119ff4(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    void *v6;
    void *v7;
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
            return;
        case 3:
            *(s32 *) ((u8 *) a0 + 0xa8) = 0;
            return;
        case 1:
            v2 = *(s32 *) ((u8 *) a0 + 0xd0);
            v3 = *(s32 *) ((u8 *) a0 + 0xcc);
            *(s32 *) ((u8 *) b0) = *(s32 *) ((u8 *) a0 + 0xc8);
            *(s32 *) ((u8 *) b0 + 4) = v3;
            *(s32 *) ((u8 *) b0 + 8) = v2;
            v4 = *(s32 *) ((u8 *) a0 + 0xdc);
            v5 = *(s32 *) ((u8 *) a0 + 0xd8);
            *(s32 *) ((u8 *) b12) = *(s32 *) ((u8 *) a0 + 0xd4);
            *(s32 *) ((u8 *) b12 + 4) = v5;
            *(s32 *) ((u8 *) b12 + 8) = v4;
            VEC_CrossProduct((Vec3 *) ((s32) b0), (Vec3 *) ((s32) b12), (Vec3 *) ((s32) b24));
            v6 = (void *) ((s32) b0);
            func_02006a20(v6, v6);
            v7 = (void *) ((s32) b24);
            func_02006a20(v7, v7);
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

void func_02119fdc(struct Unk020ab798 *a0, struct Unk020b15c0 *a1) {
    func_020b15c0(a0, a1, a0->mUnk_214->mUnk_00->mUnk_0c);
}

void func_02119fa8(struct Unk020a85bc *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2) {
    struct Unk020c3b7cB *v1;

    v1 = a0->mUnk_214->mUnk_00;
    func_020b114c(a0, a1, a2, v1->mUnk_04, v1->mUnk_10, 0);
}

void func_02119f8c(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, (*a0->mUnk_214)->mUnk_08, 0);
}

void func_02119f80(struct Unk021249c8 *a0, s32 a1) {
    func_020b0e44(a0, a1);
}

static inline void func_02119eb4_inline(Vec3 *a0) {
    a0->x = -a0->x;
    a0->y = -a0->y;
    a0->z = -a0->z;
}

// non-matching: size, frame: sub sp #36 vs #24; ldm/stm copies at +0x20 vs ldr/str; 16 bytes smaller
void func_02119eb4(struct Unk020a7400 *a0) {
    Vec3 b0;
    Vec3 b1;
    Vec3 b2;

    if (a0->mUnk_94 != 9) {
        return;
    }
    b0 = *(Vec3 *) &a0->mUnk_b0.mUnk_18.mUnk_00;
    b1 = *(Vec3 *) &a0->mUnk_b0.mUnk_18.mUnk_0c;
    b2 = *(Vec3 *) &a0->mUnk_b0.mUnk_18.mUnk_18;
    func_02119eb4_inline(&b0);
    func_02119eb4_inline(&b2);
    *(Vec3 *) &a0->mUnk_b0.mUnk_18.mUnk_00 = b0;
    *(Vec3 *) &a0->mUnk_b0.mUnk_18.mUnk_0c = b1;
    *(Vec3 *) &a0->mUnk_b0.mUnk_18.mUnk_18 = b2;
}

void func_02119e98(struct Unk020a7400 *a0) {
    func_020b27dc(a0);
    func_02119eb4(a0);
}

void func_02119dec(struct Unk020a7400 *a0) {
    struct Unk020c38e4 *v1;

    v1 = a0->mUnk_214->mUnk_00;
    func_020b26f0(a0, v1->mUnk_48, v1->mUnk_4c, v1->mUnk_50, v1->mUnk_54, v1->mUnk_58, 4);
    func_02119eb4(a0);
    func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, &a0->mUnk_fc, a0->mUnk_108,
                  func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_02119fdc, 0, (s32(*)()) func_02119fa8,
                  (s32(*)()) func_02119f8c, (s32(*)()) func_02119f80);
}

void func_02119c90(struct Unk020a7400 *a0) {
    struct Unk0210c990 *v1;
    struct Unk0215a054 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk02119c90Z *v7;
    struct Unk02119c90Y *v8;
    struct Unk02119c90Z b24;
    struct Unk02119c90X b36;
    struct Unk02119c90Y b48;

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
                  func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_02119fdc, 0, (s32(*)()) func_02119fa8,
                  (s32(*)()) func_02119f8c, (s32(*)()) func_02119f80);
}

void func_02119c1c(struct Unk020aff08 *a0) {
    func_020aff08(a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                  (s32(*)()) func_02119fdc, 0, (s32(*)()) func_02119fa8, (s32(*)()) func_02119f8c,
                  (s32(*)()) func_02119f80);
}

void func_02119b48(struct Unk020a7400 *a0) {
    s32 v1;
    struct Unk020b23f4 *v2;
    struct Unk020b23f4 b0;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 2:
            func_02119e98(a0);
            return;
        case 3:
            func_02119dec(a0);
            return;
        case 1:
            func_02119c90(a0);
            return;
        case 4:
            v2 = &b0;
            v2->mUnk_00 = data_0214a3b8.mUnk_00;
            func_020b23f4((struct Unk021249c8 *) a0, (s32(*)()) func_02119c1c, v2);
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

void func_02119ad4(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 9);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 4);
    a0->mUnk_214->mUnk_00 = data_0214a5ec;
    func_0211a140(5, (struct Unk0211a140X *) a0);
}

void func_02119a60(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 0xa);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 4);
    a0->mUnk_214->mUnk_00 = data_0214a658;
    func_0211a140(6, (struct Unk0211a140X *) a0);
}

void func_021199ec(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 0xb);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 4);
    a0->mUnk_214->mUnk_00 = data_0214a6c4;
    func_0211a140(7, (struct Unk0211a140X *) a0);
}

void func_02119978(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 0xc);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 4);
    a0->mUnk_214->mUnk_00 = data_0214a730;
    func_0211a140(8, (struct Unk0211a140X *) a0);
}

void func_02119904(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 4);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 4);
    a0->mUnk_214->mUnk_00 = data_0214a3d0;
    func_0211a140(0, (struct Unk0211a140X *) a0);
}

void func_02119890(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 5);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 4);
    a0->mUnk_214->mUnk_00 = data_0214a43c;
    func_0211a140(1, (struct Unk0211a140X *) a0);
}

void func_0211981c(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 6);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 4);
    a0->mUnk_214->mUnk_00 = data_0214a4a8;
    func_0211a140(2, (struct Unk0211a140X *) a0);
}

void func_021197a8(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 7);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 4);
    a0->mUnk_214->mUnk_00 = data_0214a514;
    func_0211a140(3, (struct Unk0211a140X *) a0);
}

void func_02119734(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 8);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 4);
    a0->mUnk_214->mUnk_00 = data_0214a580;
    func_0211a140(4, (struct Unk0211a140X *) a0);
}

void func_021196c0(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 0xd);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 4);
    a0->mUnk_214->mUnk_00 = data_0214a79c;
    func_0211a140(9, (struct Unk0211a140X *) a0);
}

void func_0211964c(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 0xe);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 4);
    a0->mUnk_214->mUnk_00 = data_0214a808;
    func_0211a140(0xa, (struct Unk0211a140X *) a0);
}

void func_021195d8(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 0xf);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 4);
    a0->mUnk_214->mUnk_00 = data_0214a874;
    func_0211a140(0xb, (struct Unk0211a140X *) a0);
}

void func_02119564(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 0x10);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 4);
    a0->mUnk_214->mUnk_00 = data_0214a8e0;
    func_0211a140(0xc, (struct Unk0211a140X *) a0);
}

void func_021194f0(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 0x11);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 4);
    a0->mUnk_214->mUnk_00 = data_0214a94c;
    func_0211a140(0xd, (struct Unk0211a140X *) a0);
}
