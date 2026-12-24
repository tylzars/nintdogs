#include "main/code_02124a64.h"
#include "main/code_021247cc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020af390.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cd01c.h"
#include "main/code_020e0524.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_021232d0.h"
#include "main/code_0212356c.h"
#include "main/code_02123cfc.h"
#include "main/code_02124520.h"
#include "ov004/code_0215a0a0_ov004.h"

const s32 data_02131acc[3] = {0x829, 0xa3d, 0x9c3};

void func_02124c80(struct Unk021249c8 *a0, struct Unk0207d42cB **a1) {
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
    a0->mUnk_8c.mUnk_20 = 0x4b0;
    v2 = data_02131acc[0];
    a0->mUnk_f8 = v2;
    a0->mUnk_120 = v2;
    a0->mUnk_128 = v2;
    a0->mUnk_12c = 1;
}

void func_02124bf0(struct Unk021249c8 *a0, struct Unk0207d42cB **a1) {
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
    a0->mUnk_8c.mUnk_20 = 0x4b0;
    v2 = data_02131acc[1];
    a0->mUnk_f8 = v2;
    a0->mUnk_120 = v2;
    a0->mUnk_128 = v2;
    a0->mUnk_12c = 1;
}

void func_02124b60(struct Unk021249c8 *a0, struct Unk0207d42cB **a1) {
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
    a0->mUnk_8c.mUnk_20 = 0x4b0;
    v2 = data_02131acc[2];
    a0->mUnk_f8 = v2;
    a0->mUnk_120 = v2;
    a0->mUnk_128 = v2;
    a0->mUnk_12c = 1;
}

void func_02124b5c(void) {}

void func_02124a64(struct Unk021249c8 *a0) {
    s32 v1;
    struct Unk021249c8 *v2;
    s32 v3;
    struct Unk021249c8 *v4;
    struct Unk0200cf88 *v5;

    v1 = a0->mUnk_8c.mUnk_04;
    switch (v1) {
        default:
            return;
        case 2:
            func_020a7460(a0);
            v2 = a0->mUnk_18c;
            v2->mUnk_00.mUnk_20 = v2->mUnk_00.mUnk_20 | 1;
            func_020afbc4(a0);
            return;
        case 1:
            v3 = 0x1000;
            func_020a7470(a0);
            v4 = a0->mUnk_18c;
            v4->mUnk_00.mUnk_20 = v4->mUnk_00.mUnk_20 & ~1;
            a0->mUnk_b0.mUnk_0c.x = func_0211c9dc();
            a0->mUnk_b0.mUnk_0c.y = data_02131acc[a0->mUnk_8c.mUnk_08 - 0x72] + 0xfffffe66;
            v5 = func_01ffdb08(data_02159ea8->mUnk_02);
            if (v5 != 0) {
                v3 = func_02028114(v5);
            }
            a0->mUnk_b0.mUnk_0c.z = -(s32) (((s64) v3 * 0x6800 + 0x800) >> 12);
            return;
    }
}
