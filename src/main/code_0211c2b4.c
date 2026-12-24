#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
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
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020ab418.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d73dc.h"
#include "main/code_021143e8.h"
#include "main/code_02114674.h"
#include "main/code_0211cf40.h"
#include "main/code_0211d2d8.h"
#include "main/code_0211d8f4.h"
#include "ov004/code_0215a0a0_ov004.h"

struct Unk0214b4f4 data_0214b4f4 = {{0, 0, 0, 1, 1, 0x4ce}};

void func_0211c790(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 3);
    a0->mUnk_1f4 = (s32(*)()) func_021143e8;
    a0->mUnk_1f8 = (s32(*)()) func_0211c2b4;
    a0->mUnk_1f0 = (s32(*)()) func_02114528;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 2);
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

void func_0211c77c(struct Unk020ab798 *a0, Vec3 *a1) {
    func_020b15c0(a0, a1, 0xd9d);
}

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

    v1 = a0->mUnk_b0.mUnk_00.y;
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
    v4 = a0->mUnk_b0.mUnk_00.y;
    v5 = ((s16) (u16) (v3 & 0xfff) << 1) - 0x1000;
    a0->mUnk_b0.mUnk_00.x = a0->mUnk_b0.mUnk_00.x + (s32) (((s64) v4 * v5 + 0x800) >> 12);
    v6 = data_021555f8;
    v7 = v6->mUnk_00[0] * 0x10dcd + 1;
    v6->mUnk_00[0] = v7;
    v8 = a0->mUnk_b0.mUnk_00.y;
    v9 = ((s16) (u16) (v7 & 0xfff) << 1) - 0x1000;
    a0->mUnk_b0.mUnk_00.z = a0->mUnk_b0.mUnk_00.z + (s32) (((s64) v8 * v9 + 0x800) >> 12);
    if (a0->mUnk_b0.mUnk_00.x > 0x99c) {
        a0->mUnk_b0.mUnk_00.x = 0x99c;
    }
    if (a0->mUnk_b0.mUnk_00.y > 0x99c) {
        a0->mUnk_b0.mUnk_00.y = 0x99c;
    }
    if (a0->mUnk_b0.mUnk_00.z > 0x99c) {
        a0->mUnk_b0.mUnk_00.z = 0x99c;
    }
    if (a0->mUnk_b0.mUnk_00.x < -0x99c) {
        a0->mUnk_b0.mUnk_00.x = -0x99c;
    }
    if (a0->mUnk_b0.mUnk_00.y < -0x99c) {
        a0->mUnk_b0.mUnk_00.y = -0x99c;
    }
    if (a0->mUnk_b0.mUnk_00.z < -0x99c) {
        a0->mUnk_b0.mUnk_00.z = -0x99c;
    }
}

void func_0211c5cc(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, 0xd9d, 0);
}

void func_0211c5c0(struct Unk021249c8 *a0, s32 a1) {
    func_020b0e44(a0, a1);
}

void func_0211c474(struct Unk020a7400 *a0) {
    Vec3 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 *v6;
    Vec3 *v7;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;

    v1 = &a0->mUnk_b0.mUnk_0c;
    a0->mUnk_b0.mUnk_00.y = a0->mUnk_b0.mUnk_00.y - 0x52;
    VEC_Add(v1, (Vec3 *) (&a0->mUnk_b0), v1);
    func_020a7ea0(a0, 0x1ff8);
    v2 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08;
    v3 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04;
    b24.x = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00;
    b24.y = v3;
    b24.z = v2;
    v4 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v5 = a0->mUnk_b0.mUnk_18.mUnk_10;
    b36.x = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b36.y = v5;
    b36.z = v4;
    VEC_CrossProduct(&b24, &b36, &b48);
    v6 = &b24;
    func_02006a20(v6, v6);
    v7 = &b48;
    func_02006a20(v7, v7);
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
