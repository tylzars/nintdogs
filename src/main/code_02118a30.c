#include "main/code_02118a30.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_0205ece8.h"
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
#include "main/code_0203ec80.h"
#include "main/code_020a8df4.h"
#include "main/code_020ca3a8.h"
#include "main/code_021181ac.h"
#include "main/code_021194f0.h"
#include "main/code_0211a140.h"

u8 data_0214a33c[] = "Rleg";
u8 data_0214a344[] = "Lleg";
u8 data_0214a34c[] = "Rarm";
u8 data_0214a354[] = "Larm";
u8 data_0214a35c[] = "neck";
u8 data_0214a364[] = "skl_root";
u8 *data_0214a370[6] = {
    data_0214a364, data_0214a354, data_0214a34c, data_0214a344, data_0214a33c, data_0214a35c,
};
struct Unk0214a388 data_0214a388[2] = {
    {{0, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000}},
    {{0, 0x2000, 0x2000, 0x2000, 0x2000, 0x2000}},
};
struct Unk0214a3a0 data_0214a3a0 = {{0, 0, 0, 1, 1, 0x4ce}};
struct Unk0214a3d0 data_0214a9b8[1] = {
    {{-0x52, 0x666, 0x666, 0x666, 0x99a},
     0x4cd,
     0x708,
     0x1333,
     {{0x666, 0x8cd, 0x119a}},
     0x666,
     {0x5000, 0x5000, 0x29, 0x800, 0x29, 0x29, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x400},
     3,
     {0, 0, 0},
     1,
     2},
};
struct Unk0214a3d0 data_0214aa24[1] = {
    {{-0x52, 0x666, 0x666, 0x800, 0x99a},
     0x4cd,
     0x7d0,
     0x1333,
     {{0xd9a, 0x1400, 0xd9a}},
     0x666,
     {0x1000, 0x1000, 0x29, 0x19a, 0x1000, 0x1000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     2,
     {0, 0, 0},
     1,
     2},
};
struct Unk0214a3d0 data_0214aa90[1] = {
    {{-0x4a, 0x666, 0x666, 0x800, 0x99a},
     0x4cd,
     0x7d0,
     0x1333,
     {{0x1733, 0x8cd, 0xe66}},
     0x666,
     {0x1000, 0x1000, 0xa000, 0xa000, 0x2000, 0x2000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     1,
     {0, 0, 0},
     1,
     2},
};
struct Unk0214a3d0 data_0214aafc[1] = {
    {{-0x7b, 0x666, 0x666, 0x800, 0x99a},
     0x4cd,
     0x7d0,
     0x1333,
     {{0x800, 0x1400, 0x800}},
     0x666,
     {0x3000, 0x3000, 0x29, 0x19a, 0x3000, 0xa000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     2,
     {0, 0, 0},
     1,
     2},
};
struct Unk0214a3d0 data_0214ab68[1] = {
    {{-0x29, 0x99a, 0x99a, 0x800, 0xf33},
     0x4cd,
     0xb33,
     0x1000,
     {{0x1000, 0x1000, 0x1000}},
     0x666,
     {0x800, 0x800, 0x800, 0x800, 0x800, 0x800, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     2,
     {0, 0, 0},
     1,
     2},
};
struct Unk0214a3d0 data_0214abd4[1] = {
    {{-0x52, 0x666, 0x666, 0x800, 0x99a},
     0x4cd,
     0x578,
     0xccd,
     {{0xe66, 0x800, 0x400}},
     0x800,
     {0x800, 0x800, 0x1000, 0x1000, 0x5000, 0x5000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     1,
     {0, 0, 0},
     1,
     2},
};
struct Unk0214a3d0 data_0214ac40[1] = {
    {{-0x52, 0x666, 0x666, 0x800, 0x99a},
     0x4cd,
     0x960,
     0x1800,
     {{0x1000, 0x1c52, 0xb33}},
     0x666,
     {0x3000, 0x3000, 0x29, 0x1000, 0x1000, 0xa000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     2,
     {0, 0, 0},
     1,
     2},
};
struct Unk0214a3d0 data_0214acac[1] = {
    {{-0x52, 0x666, 0x666, 0x800, 0x99a},
     0x4cd,
     0x578,
     0xccd,
     {{0xee1, 0x4cd, 0x733}},
     0x333,
     {0x29, 0x29, 0xa000, 0xa000, 0x29, 0x29, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     1,
     {0, 0, 0},
     1,
     2},
};
struct Unk0214a3d0 data_0214ad18[1] = {
    {{-0x52, 0x666, 0x99a, 0x666, 0x99a},
     0xcd,
     0x148,
     0x333,
     {{0x19a, 0x19a, 0x19a}},
     0x19a,
     {0x19a, 0x19a, 0x19a, 0x19a, 0x800, 0x800, 0x40, 0x40, 0x60, 0x1ec, 0x800, 0x800},
     2,
     {0, 0, 0},
     0,
     2},
};
struct Unk0214a3d0 data_0214ad84[1] = {
    {{-0x52, 0x666, 0x666, 0x800, 0x99a},
     0x19a,
     0x4b0,
     0x666,
     {{0x4cd, 0x666, 0x19a}},
     0x4cd,
     {0x29, 0x29, 0x29, 0x29, 0x1000, 0x1000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     5,
     {0, 0, 0},
     2,
     0},
};
struct Unk0214a3d0 data_0214adf0[12] = {
    {{-0x52, 0x666, 0x666, 0x666, 0x99a},
     0x19a,
     0x578,
     0xb33,
     {{0xb33, 0x99a, 0x19a}},
     0x99a,
     {0x29, 0x29, 0x29, 0x29, 0x1000, 0x1000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     4,
     {0, 0, 0},
     2,
     0},
    {{-0x52, 0x666, 0x666, 0x4cd, 0x99a},
     0x19a,
     0x266,
     0x4cd,
     {{0x4cd, 0xcd, 0x333}},
     0x333,
     {0x29, 0x29, 0x5000, 0x5000, 0x29, 0x29, 0x40, 0x40, 0x60, 0x1ec, 0x800, 0x800},
     2,
     {0, 0, 0},
     1,
     2},
    {{-0x52, 0x666, 0x666, 0x800, 0x99a},
     0x19a,
     0x333,
     0x666,
     {{0x19a, 0x800, 0x19a}},
     0x666,
     {0x5000, 0x5000, 0x29, 0x19a, 0x5000, 0x5000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     2,
     {0, 0, 0},
     1,
     2},
    {{-0x52, 0x666, 0x666, 0x800, 0x99a},
     0x270f000,
     0x800,
     0x1000,
     {{0x1000, 0xccd, 0x1000}},
     0x666,
     {0x1000, 0x1000, 0xa000, 0xa000, 0x1000, 0x1000, 0x14, 0x29, 0x29, 0x1ec, 0x800, 0x333},
     2,
     {0, 0, 0},
     1,
     2},
    {{-0x3d, 0x666, 0x666, 0x800, 0x99a},
     0x270f000,
     0x800,
     0x1333,
     {{0xe66, 0x159a, 0xe66}},
     0x666,
     {0x5000, 0x5000, 0x800, 0x1000, 0x5000, 0x5000, 0x14, 0x14, 0x14, 0x1ec, 0x800, 0x333},
     2,
     {0, 0, 0},
     1,
     2},
    {{-0x3d, 0x666, 0x666, 0x800, 0x99a},
     0x270f000,
     0x800,
     0x1333,
     {{0xe66, 0x1800, 0xe66}},
     0x666,
     {0x5000, 0x5000, 0x800, 0x1000, 0x5000, 0x5000, 0x14, 0x14, 0x14, 0x1ec, 0x800, 0x333},
     2,
     {0, 0, 0},
     1,
     2},
    {{-0x52, 0x666, 0x666, 0x800, 0x99a},
     0x270f000,
     0x800,
     0x1000,
     {{0xd9a, 0x1000, 0x10cd}},
     0x666,
     {0xa000, 0xa000, 0x29, 0xa000, 0x29, 0x29, 0x14, 0x29, 0x29, 0x1ec, 0x800, 0x333},
     2,
     {0, 0, 0},
     1,
     2},
    {{-0x52, 0x666, 0x666, 0x800, 0x99a},
     0x4cd,
     0x800,
     0x1333,
     {{0x99a, 0x1266, 0xccd}},
     0x99a,
     {0x2000, 0x2000, 0x29, 0x1000, 0x29, 0x29, 0x14, 0x29, 0x29, 0x1ec, 0x800, 0x333},
     2,
     {0, 0, 0},
     1,
     2},
    {{-0x52, 0x800, 0x40, 0x800, 0x99a},
     0x19a,
     0x640,
     0x99a,
     {{0x8f6, 0xe66, 0x852}},
     0x800,
     {0x8f6, 0x8f6, 0x29, 0x800, 0x852, 0x29, 0, 0, 0, 0, 0, 0x6aa},
     2,
     {0, 0, 0},
     1,
     0},
    {{-0x52, 0x666, 0x666, 0x333, 0x99a},
     0x19a,
     0x7d0,
     0x1000,
     {{0x666, 0x666, 0xa66}},
     0x800,
     {0x299a, 0x299a, 0x29, 0x299a, 0x29, 0x29, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x400},
     3,
     {0, 0, 0},
     1,
     0},
    {{-0x52, 0x4cd, 0x666, 0x333, 0x666},
     0x19a,
     0x7d0,
     0x1000,
     {{0x666, 0x1333, 0x400}},
     0x800,
     {0x400, 0x400, 0x29, 0x29, 0x5000, 0x5000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x400},
     2,
     {0, 0, 0},
     0,
     0},
    {{-0x52, 0x4cd, 0x666, 0x333, 0x666},
     0x19a,
     0x7d0,
     0x1000,
     {{0x666, 0x1333, 0x400}},
     0x800,
     {0x400, 0x400, 0x29, 0x29, 0x5000, 0x5000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x400},
     2,
     {0, 0, 0},
     0,
     0},
};

void func_0211947c(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 0x12);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 4);
    a0->mUnk_214->mUnk_00 = data_0214a9b8;
    func_0211a140(0xe, a0);
}

void func_02119408(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 0x13);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 4);
    a0->mUnk_214->mUnk_00 = data_0214aa24;
    func_0211a140(0xf, a0);
}

void func_02119394(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 0x14);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 4);
    a0->mUnk_214->mUnk_00 = data_0214aa90;
    func_0211a140(0x10, a0);
}

void func_02119320(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 0x15);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 4);
    a0->mUnk_214->mUnk_00 = data_0214aafc;
    func_0211a140(0x11, a0);
}

void func_021192ac(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 0x16);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 4);
    a0->mUnk_214->mUnk_00 = data_0214ab68;
    func_0211a140(0x12, a0);
}

void func_02119238(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 0x17);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 4);
    a0->mUnk_214->mUnk_00 = data_0214abd4;
    func_0211a140(0x13, a0);
}

void func_021191c4(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 0x18);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 4);
    a0->mUnk_214->mUnk_00 = data_0214ac40;
    func_0211a140(0x14, a0);
}

void func_02119150(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 0x19);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 4);
    a0->mUnk_214->mUnk_00 = data_0214acac;
    func_0211a140(0x15, a0);
}

void func_021190dc(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 0x1a);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 4);
    a0->mUnk_214->mUnk_00 = data_0214ad18;
    func_0211a140(0x16, a0);
}

void func_02119068(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 0x1b);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 4);
    a0->mUnk_214->mUnk_00 = data_0214ad84;
    func_0211a140(0x17, a0);
}

void func_02118ff4(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    func_020a7924((struct Unk020a7924 *) a0, 0x1c);
    a0->mUnk_1f4 = (s32(*)()) func_02119ff4;
    a0->mUnk_1f8 = (s32(*)()) func_02119b48;
    a0->mUnk_1f0 = (s32(*)()) func_0211a134;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 4);
    a0->mUnk_214->mUnk_00 = data_0214adf0;
    func_0211a140(0x18, a0);
}

void func_02118ecc(void *a0, s32 *a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    struct Unk0210c79c *v2;
    s32 v3;
    void *v4;
    u8 *v7;
    s32 v8;
    u32 b4[4];
    struct Unk020c4238 *v9;

    v1 = a3;
    func_020a7924(a0, (s16) a2);
    v9 = a0;
    v9->mUnk_1f4 = (s32(*)()) func_02118dd0;
    v9->mUnk_1f8 = (s32(*)()) func_02118a30;
    v9->mUnk_1f0 = (s32(*)()) func_02118e70;
    v9->mUnk_214 = func_020038a8(a1, 0x1e8);
    v2 = v9->mUnk_214;
    if (a0 != 0) {
        v3 = 0;
        v4 = (void *) (v9->mUnk_1c->mUnk_08 + 0x40);
        do {
            v7 = data_0214a370[v3];
            b4[0] = 0;
            b4[1] = 0;
            b4[2] = 0;
            b4[3] = 0;
            func_0205ece8(b4, 0x10, v7);
            (&v2->mUnk_04)[v3] = NNS_G3dGetResDictIdxByName(v4, b4);
            func_020ca7d8(a0, (s16) (&v2->mUnk_04)[v3], (s32(*)()) func_021181ac);
            v3++;
        } while (v3 < 6);
    }
    v8 = v1;
    v2->mUnk_1e4 = &data_0214a388[a4];
    v2->mUnk_00 = func_0211a1e4(v8);
    func_0211a140(v1, a0);
    v9->mUnk_20 |= 0x10;
}

void func_02118ea4(void *a0, s32 *a1) {
    func_02118ecc(a0, a1, 0x33, 0x22, 0);
}

void func_02118e7c(void *a0, s32 *a1) {
    func_02118ecc(a0, a1, 0x34, 0x23, 1);
}

void func_02118e70(struct Unk021249c8 *a0) {
    func_020a7460(a0);
}

void func_02118dd0(void *a0) {
    s32 v1;
    struct Unk0210c79c *v2;
    s32 v3;
    s32 v4;
    struct Unk020a7400 *v9;
    struct Unk020c4238 *v10;

    v9 = a0;
    v1 = v9->mUnk_90;
    switch (v1) {
        case 0:
            func_020a7460(a0);
            return;
        case 2:
            v10 = a0;
            v2 = v10->mUnk_214;
            v3 = 0;
            v4 = 0;
            do {
                v2->mUnk_1c[v3] = v4;
                v3++;
            } while (v3 < 6);
            func_020a7470(a0);
            return;
        case 3:
            v9->mUnk_a8 = 0;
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

void func_02118db8(struct Unk020ab798 *a0, struct Unk020b15c0 *a1) {
    func_020b15c0(a0, a1, a0->mUnk_214->mUnk_00->mUnk_0c);
}

void func_02118d84(struct Unk020a85bc *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2) {
    struct Unk020c3b7cB *v1;

    v1 = a0->mUnk_214->mUnk_00;
    func_020b114c(a0, a1, a2, v1->mUnk_04, v1->mUnk_10, 0);
}

void func_02118d68(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, (*a0->mUnk_214)->mUnk_08, 0);
}

void func_02118d5c(struct Unk021249c8 *a0, s32 a1) {
    func_020b0e44(a0, a1);
}

void func_02118c00(struct Unk020a7400 *a0) {
    struct Unk0210c990 *v1;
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

    v1 = (struct Unk0210c990 *) a0->mUnk_214;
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
                  func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_02118db8, 0, (s32(*)()) func_02118d84,
                  (s32(*)()) func_02118d68, (s32(*)()) func_02118d5c);
}

void func_02118b8c(struct Unk020aff08 *a0) {
    func_020aff08(a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                  (s32(*)()) func_02118db8, 0, (s32(*)()) func_02118d84, (s32(*)()) func_02118d68,
                  (s32(*)()) func_02118d5c);
}

void func_02118a30(struct Unk020a7400 *a0) {
    s32 v1;
    struct Unk020c38e4 *v2;
    struct Unk020b23f4 *v3;
    struct Unk020b23f4 b24;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 2:
            func_020b27dc(a0);
            return;
        case 3:
            v2 = a0->mUnk_214->mUnk_00;
            func_020b26f0(a0, v2->mUnk_48, v2->mUnk_4c, v2->mUnk_50, v2->mUnk_54, v2->mUnk_58, 4);
            func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, &a0->mUnk_fc, a0->mUnk_108,
                          func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_02118db8, 0,
                          (s32(*)()) func_02118d84, (s32(*)()) func_02118d68, (s32(*)()) func_02118d5c);
            return;
        case 1:
            func_02118c00(a0);
            return;
        case 4:
            v3 = &b24;
            v3->mUnk_00 = data_0214a3a0.mUnk_00;
            func_020b23f4((struct Unk021249c8 *) a0, (s32(*)()) func_02118b8c, v3);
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
