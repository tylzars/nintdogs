#include "main/code_021247cc.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02027884.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020af390.h"
#include "code_020c1b80.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020cd01c.h"
#include "main/code_020e0524.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_0211c2b4.h"
#include "main/code_021232d0.h"
#include "main/code_02123cfc.h"
#include "main/code_02124520.h"
#include "ov004/code_0215a0a0_ov004.h"

const struct Unk02131aa0 data_02131aa0[4] = {{{0, 1, 2}}, {{3, 4, 5}}, {{6, 7, 8}}, {{9, 10, 11}}};
const s32 data_02131acc[3] = {0x829, 0xa3d, 0x9c3};

void func_02124c80(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    s32 *v1;
    s32 v2;

    func_020a7924(a0, 0x72);
    a0->mUnk_1f4 = (s32(*)()) func_02124a64;
    a0->mUnk_1f8 = (s32(*)()) func_02124a00;
    a0->mUnk_1f0 = (s32(*)()) func_02124b5c;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 4);
    v1 = (s32 *) a0->mUnk_214;
    if (v1) {
        *v1 = 0;
    }
    a0->mUnk_ac = 0x4b0;
    v2 = data_02131acc[0];
    a0->mUnk_f8 = v2;
    a0->mUnk_120 = v2;
    a0->mUnk_128 = v2;
    a0->mUnk_12c = 1;
}

void func_02124bf0(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    s32 *v1;
    s32 v2;

    func_020a7924(a0, 0x73);
    a0->mUnk_1f4 = (s32(*)()) func_02124a64;
    a0->mUnk_1f8 = (s32(*)()) func_02124a00;
    a0->mUnk_1f0 = (s32(*)()) func_02124b5c;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 4);
    v1 = (s32 *) a0->mUnk_214;
    if (v1) {
        *v1 = 0;
    }
    a0->mUnk_ac = 0x4b0;
    v2 = data_02131acc[1];
    a0->mUnk_f8 = v2;
    a0->mUnk_120 = v2;
    a0->mUnk_128 = v2;
    a0->mUnk_12c = 1;
}

void func_02124b60(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    s32 *v1;
    s32 v2;

    func_020a7924(a0, 0x74);
    a0->mUnk_1f4 = (s32(*)()) func_02124a64;
    a0->mUnk_1f8 = (s32(*)()) func_02124a00;
    a0->mUnk_1f0 = (s32(*)()) func_02124b5c;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 4);
    v1 = (s32 *) a0->mUnk_214;
    if (v1) {
        *v1 = 0;
    }
    a0->mUnk_ac = 0x4b0;
    v2 = data_02131acc[2];
    a0->mUnk_f8 = v2;
    a0->mUnk_120 = v2;
    a0->mUnk_128 = v2;
    a0->mUnk_12c = 1;
}

void func_02124b5c(void) {}

void func_02124a64(struct Unk02124a64Y *a0) {
    s32 v1;
    struct Unk02124a64Z *v2;
    s32 v3;
    struct Unk02124a64Z *v4;
    struct Unk02027f7c *v5;

    v1 = a0->mUnk_90;
    switch (v1) {
        default:
            return;
        case 2:
            func_020a7460((struct Unk021249c8 *) a0);
            v2 = a0->mUnk_18c;
            v2->mUnk_20 = v2->mUnk_20 | 1;
            func_020afbc4((struct Unk021249c8 *) a0);
            return;
        case 1:
            v3 = 0x1000;
            func_020a7470((struct Unk020a7470 *) a0);
            v4 = a0->mUnk_18c;
            v4->mUnk_20 = v4->mUnk_20 & ~1;
            a0->mUnk_bc = func_0211c9dc();
            a0->mUnk_c0 = data_02131acc[a0->mUnk_94 - 0x72] + 0xfffffe66;
            v5 = func_01ffdb08(data_02159ea8->mUnk_02);
            if (v5 != 0) {
                v3 = func_02028114(v5);
            }
            a0->mUnk_c4 = -(s32) (((s64) v3 * 0x6800 + 0x800) >> 12);
            return;
    }
}

void func_02124a00(struct Unk02124a00 *a0) {
    switch (a0->mUnk_90) {
        case 1:
            a0->mUnk_bc = a0->mUnk_bc - func_0211c9e4();
            if (a0->mUnk_bc >= -func_0211c9dc()) {
                return;
            }
            func_020e0c84(data_02159e94);
            func_ov004_0215a6b4();
            return;
        case 2:
            return;
    }
}

void func_021249c8(struct Unk021249c8 *a0) {
    s32 *v1;

    v1 = a0->mUnk_214;
    if (*v1 != 0) {
        return;
    }
    *v1 = 1;
    func_ov004_0215a1d0();
}

void func_021248fc(struct Unk021247cc *a0) {
    s32 v2;
    s32 v3;
    s32 v4;
    const u8 *v5;
    const struct Unk02131aa0 *v1;
    const struct Unk02131aa0 *v6;
    s32 v7;
    s32 v8;

    v1 = data_02131aa0;
    v2 = 0;
    v3 = 0;
    do {
        for (v4 = 0; v4 < 3; v4++) {
            func_02102c14(2, v1->mUnk_00[v4], v3);
        }
        v2++;
        v1++;
    } while (v2 < 4);
    if ((u32) (a0->mUnk_00 - 6) > 2) {
        return;
    }
    v5 = data_02131a88;
    v6 = data_02131aa0;
    v7 = 0;
    do {
        v8 = func_020cd92c(a0->mUnk_0c, *v5)->mUnk_14;
        if (v8 >= 1 && v8 <= 3) {
            func_02102c14(2, v6->mUnk_00[v8 - 1], 1);
        }
        v7++;
        v5++;
        v6++;
    } while (v7 < 4);
}

void func_021247cc(void *a0) {
    struct Unk021247cc *v1;
    s32 i;
    const u8 *v2;

    v1 = a0;
    v2 = (u8 *) data_02131a80;
    for (i = 0; i < 3; i++) {
        func_02102ecc(2, *v2, (s16) (v1->mUnk_10[i].mUnk_00 >> 12), (s16) (v1->mUnk_10[i].mUnk_04 >> 12));
        v2++;
    }
    v2 = data_02131ab8;
    for (i = 0; i < 0x14; i++) {
        if ((u32) (v1->mUnk_00 - 6) <= 2) {
            func_02102c14(2, *v2, 1);
        } else {
            func_02102c14(2, *v2, 0);
        }
        v2++;
    }
    v2 = data_02131a8c;
    for (i = 0; i < 4; i++) {
        if ((u32) (v1->mUnk_00 - 6) <= 2 && v1->mUnk_8c[i] != 0) {
            func_02102c14(2, *v2, 1);
        } else {
            func_02102c14(2, *v2, 0);
        }
        v2++;
    }
    func_021248fc(v1);
}

const s32 data_02131aac[3] = {-0x100000, -0x140000, -0x180000};
const u8 data_02131ab8[20] = {
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19,
};
