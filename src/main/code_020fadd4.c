#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f48ec.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_0210a4f4.h"
#include "main/code_0210b1c0.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "main/code_021099f4.h"
#include "main/code_02109f60.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "main/code_02108e70.h"
#include "main/code_02109614.h"

struct Unk02144f7cB *data_02144f7c[14] = {
    &data_02144f5c, &data_02144fb4, &data_02145068, &data_02145014, &data_02147998, &data_021450cc, &data_02146370,
    &data_02147938, &data_02146390, &data_021470dc, &data_02147294, &data_02147300, &data_02147390, &data_02147580};

struct Unk0215a008 *data_0215a008;

void func_020fb108(struct Unk0215a008 *a0) {
    volatile u16 b0;

    data_0215a008 = a0;
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_0c = data_02144f7c[a0->mUnk_00];
    a0->mUnk_08 = 0;
    b0 = 0;
    MIi_CpuClear16(b0, &a0->mUnk_10, 0x188);
}

static inline void func_020fb044_inline(s32 a0) {
    struct Unk0215a008 *v1;
    volatile u16 b0;

    v1 = data_0215a008;
    b0 = 0;
    MIi_CpuClear16(b0, &v1->mUnk_10, 0x144);
    v1->mUnk_00 = a0;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 1;
    v1->mUnk_0c = data_02144f7c[a0];
    v1->mUnk_0c->mUnk_00(&v1->mUnk_10);
}

static inline void func_020fb044_inline2(struct Unk0215a008 *a0) {
    s32 v2;

    if (a0->mUnk_00 == 0) {
        return;
    }
    v2 = a0->mUnk_08;
    if (v2 == 0) {
        return;
    }
    if (v2 == 5) {
        return;
    }
    if (v2 != 6) {
        a0->mUnk_08 = 5;
    }
}

void func_020fb044(s32 a0) {
    struct Unk0215a008 *v1;

    v1 = data_0215a008;
    if (v1->mUnk_00 == a0) {
        return;
    }
    if (v1->mUnk_00 != 0) {
        func_020fb044_inline2(v1);
        v1->mUnk_04 = a0;
        return;
    }
    func_020fb044_inline(a0);
}

void func_020fb008(void) {
    struct Unk0215a008 *v1;
    s32 v2;

    v1 = data_0215a008;
    if (v1->mUnk_00 == 0) {
        return;
    }
    v2 = v1->mUnk_08;
    if (v2 == 0) {
        return;
    }
    if (v2 == 5) {
        return;
    }
    if (v2 != 6) {
        v1->mUnk_08 = 5;
    }
}

void func_020fadd4(void) {
    struct Unk0215a008 *v1;
    struct Unk02144f7cB *v2;
    s32 v4;
    s32 v14;

    v1 = data_0215a008;
    if (v1->mUnk_00 == 0) {
        return;
    }
    v2 = v1->mUnk_0c;
    v2->mUnk_04(&v1->mUnk_10);
    v4 = v1->mUnk_08;
    switch (v4) {
        case 1:
            v2->mUnk_10(&v1->mUnk_10);
            v1->mUnk_198 = 0;
            v1->mUnk_08 = 2;
            v2->mUnk_14(&v1->mUnk_10);
            return;
        case 2:
            v2->mUnk_14(&v1->mUnk_10);
            if (v1->mUnk_198 != 0) {
                v1->mUnk_198 = 0;
                v1->mUnk_08 = 3;
            }
            return;
        case 3:
            v2->mUnk_08(&v1->mUnk_10);
            v1->mUnk_08 = 4;
            v2->mUnk_0c(&v1->mUnk_10);
            return;
        case 4:
            v2->mUnk_0c(&v1->mUnk_10);
            return;
        case 5:
            v2->mUnk_18(&v1->mUnk_10);
            v1->mUnk_19c = 0;
            v1->mUnk_08 = 6;
            v2->mUnk_1c(&v1->mUnk_10);
            return;
        case 6:
            v2->mUnk_1c(&v1->mUnk_10);
            if (v1->mUnk_19c != 0) {
                v1->mUnk_19c = 0;
                v1->mUnk_08 = 0;
            }
            return;
        case 0:
            v14 = v1->mUnk_04;
            if (v14 != 0) {
                func_020fb044_inline(v14);
            } else {
                func_020fb044_inline(0);
            }
            return;
        default:
            return;
    }
}
