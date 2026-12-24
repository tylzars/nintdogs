#include "main/code_0211c830.h"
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

const struct Unk0213187c data_0213187c = {{5, 3}, 1};

const struct Unk021318c4 data_021318c4[8] = {
    {{{0, 1, 2, 3, 4, -1, -1, -1}, {0, 1, 2, 3, 4, -1, -1, -1}}, 5, {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{0, 1, 2, 3, -1, -1, -1, -1}, {-1, -1, -1, -1, -1, -1, -1, -1}}, 0, {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{-1, -1, -1, -1, -1, -1, -1, -1}, {4, -1, -1, -1, -1, -1, -1, -1}},
     1,
     {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{0, 1, 2, 3, 4, -1, -1, -1}, {-1, -1, -1, -1, -1, -1, -1, -1}}, 2, {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{0, 1, 2, 3, -1, -1, -1, -1}, {-1, -1, -1, -1, -1, -1, -1, -1}}, 3, {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{0, 1, 2, 3, -1, -1, -1, -1}, {-1, -1, -1, -1, -1, -1, -1, -1}}, 4, {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{-1, -1, -1, -1, -1, -1, -1, -1}, {4, -1, -1, -1, -1, -1, -1, -1}},
     6,
     {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}},
    {{{-1, -1, -1, -1, -1, -1, -1, -1}, {4, -1, -1, -1, -1, -1, -1, -1}},
     7,
     {0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff}}};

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

void func_0211ced0(struct Unk0200cf88 *a0) {
    func_020ca670(a0, &data_0215a080->mUnk_230);
}

static inline s16 func_0211cce0_inline(void) {
    struct Unk0215a080 *v1;
    s32 v2;

    v1 = data_0215a080;
    v2 = v1->mUnk_254 * 0x10dcd + 1;
    v1->mUnk_254 = v2;
    return (u16) (v2 & 0xfff);
}

void func_0211cce0(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk021249c8 *v4;
    s32 v7;
    s32 v9;
    struct Unk021249c8 *v10;
    s32 v12;
    s32 v13;
    s32 b4;
    s32 b8;

    v1 = 0;
    data_0215a080->mUnk_14 = a0;
    data_0215a080->mUnk_18 = a0;
    data_0215a080->mUnk_12 = -1;
    data_0215a080->mUnk_10 = v1;
    data_0215a080->mUnk_04 = v1;
    for (v1 = 0; v1 < 3; v1++) {
        for (v2 = 0; v2 < 8; v2++) {
            for (v3 = 0; v3 < 5; v3++) {
                v4 = data_0215a080->mUnk_50[v1][v2].mUnk_00[v3];
                if (v4) {
                    v4->mUnk_01 = v4->mUnk_01 | 1;
                }
            }
        }
    }
    for (v1 = 0; v1 < 3; v1++) {
        v7 = data_0213187c.mUnk_00[v1] >> 1;
        for (v2 = -v7; v2 <= v7; v2++) {
            func_0211d8f4(a0, v1, &b4, &b8);
            v9 = b4;
            if (v9 >= 0) {
                v10 = data_0215a080->mUnk_50[v1][v9].mUnk_00[b8];
                v10->mUnk_01 = v10->mUnk_01 & ~1;
                v12 = func_0211cce0_inline();
                v13 = data_02131888[v1];
                v10->mUnk_30 = v2 * (v13 + (s32) (((s64) v12 * (v13 >> 1) + 0x800) >> 12) + (v13 >> 1));
                v10->mUnk_23 = 0x1f;
            }
        }
    }
    func_0208ee78(data_0215a080->mUnk_14);
}

void func_0211cb24(s32 a0) {
    struct Unk0215a080 *v1;
    s32 v2;
    u32 v3;
    s32 v4;
    struct Unk0215a080 *v5;
    struct Unk021249c8 *v6;
    struct Unk0215a080 *v9;
    struct Unk021249c8 *v10;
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
    data_0215a080->mUnk_12 = data_021318c4[a0].mUnk_10;
    v3 = data_0213187c.mUnk_02;
    for (v2 = 0; v2 < 8; v2++) {
        v4 = 0;
        if ((s32) v3 > 0) {
            do {
                v5 = data_0215a080;
                v6 = v5->mUnk_190[v2].mUnk_00[v4];
                if (v6 != 0) {
                    func_020ca4b8(&v5->mUnk_230, (struct Unk020ca4b8B *) v6);
                }
                v4++;
            } while (v4 < (s32) v3);
        }
    }
    for (v2 = 0; v2 < 8; v2++) {
        v4 = 0;
        if ((s32) v3 > 0) {
            do {
                v9 = data_0215a080;
                if (v2 == data_021318c4[v9->mUnk_14].mUnk_10 && (v10 = v9->mUnk_190[v2].mUnk_00[v4]) != 0) {
                    func_020ca4f4((struct Unk020ca4f4 *) (&v9->mUnk_230), v10);
                }
                v4++;
            } while (v4 < (s32) v3);
        }
    }
    for (v2 = 0; v2 < 8; v2++) {
        v4 = 0;
        if ((s32) v3 > 0) {
            do {
                v13 = data_0215a080;
                if (v2 != data_021318c4[v13->mUnk_14].mUnk_10 && (v14 = v13->mUnk_190[v2].mUnk_00[v4]) != 0) {
                    func_020ca4f4((struct Unk020ca4f4 *) (&v13->mUnk_230), v14);
                }
                v4++;
            } while (v4 < (s32) v3);
        }
    }
}

void func_0211cac0(s32 a0) {
    struct Unk0215a080 *v1;

    data_0215a080->mUnk_0c = (s32) (((s64) a0 * 0xa000 + 0x800) >> 12);
    v1 = data_0215a080;
    v1->mUnk_48->mUnk_78->mUnk_08 = v1->mUnk_0c;
}

s32 func_0211ca70(void) {
    s32 v1;

    v1 = func_02067ca0(data_0215a080->mUnk_04, 0x64000);
    if (v1 >= 0x1000) {
        data_0215a080->mUnk_04 = 0;
        return 0x1000;
    }
    return v1;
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

void func_0211c830(Vec3 *a0, s32 a1) {
    struct Unk02111fc4 *v1;
    struct Unk0215a070 *v2;
    struct Unk02081174 *v3;
    struct Unk02081174 *v4;
    struct Unk02081174 *v5;
    struct Unk02081174 *v6;
    struct Unk02081174 *v7;
    struct Unk02081174 *v9;
    s16 v10;

    v1 = data_0215a070;
    v2 = v1 ? v1->mUnk_00 : 0;
    v3 = data_0215a080->mUnk_2c;
    if (v3) {
        func_02081174(v2, v3);
        data_0215a080->mUnk_2c = 0;
    }
    v4 = data_0215a080->mUnk_30;
    if (v4) {
        func_02081174(v2, v4);
        data_0215a080->mUnk_30 = 0;
    }
    v5 = data_0215a080->mUnk_34;
    if (v5) {
        func_02081174(v2, v5);
        data_0215a080->mUnk_34 = 0;
    }
    v6 = data_0215a080->mUnk_38;
    if (v6) {
        func_02081174(v2, v6);
        data_0215a080->mUnk_38 = 0;
    }
    v7 = data_0215a080->mUnk_3c;
    if (v7) {
        func_02081174(v2, v7);
        data_0215a080->mUnk_3c = 0;
    }
    data_0215a080->mUnk_2c = func_0208129c(v2, 0x3d, a0);
    v9 = data_0215a080->mUnk_2c;
    if (v9) {
        v10 = a1;
        v9->mUnk_54 = v10;
        data_0215a080->mUnk_2c->mUnk_58 = 0xffff;
        data_0215a080->mUnk_1c = *a0;
        data_0215a080->mUnk_1c.y = 0x19a;
        data_0215a080->mUnk_28 = v10;
        data_0215a080->mUnk_40 = 0x28;
        data_0215a080->mUnk_42 = 0;
    }
    data_0215a080->mUnk_44 = 0x1e;
    func_ov004_0215a2f8();
}
