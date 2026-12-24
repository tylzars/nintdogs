#include "main/code_0211789c.h"
#include "main/code_02117310.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02067c84.h"
#include "code_0206b374.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_0207e0d0.h"
#include "code_02085c58.h"
#include "code_02085d14.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020af390.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020d21e4.h"
#include "main/code_020d6808.h"
#include "main/code_02115084.h"
#include "main/code_02115c1c.h"
#include "main/code_02116be0.h"
#include "main/code_02117fdc.h"
#include "main/code_0211800c.h"
#include "screen_data_unpack.h"
#include "code_02074848.h"

void func_02117fac(struct Unk021249c8 *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x47);
    func_0211800c(a0, a1);
}

void func_02117f7c(struct Unk021249c8 *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x48);
    func_0211800c(a0, a1);
}

void func_02117f4c(struct Unk021249c8 *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x49);
    func_0211800c(a0, a1);
}

void func_02117f1c(struct Unk021249c8 *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 0x4a);
    func_0211800c(a0, a1);
}

void func_02117f10(struct Unk021249c8 *a0) {
    func_020a7460(a0);
}

void func_02117eb4(struct Unk021249c8 *a0) {
    s32 v1;

    v1 = a0->mUnk_8c.mUnk_04;
    switch (v1) {
        default:
            if (v1 == 3) {
                a0->mUnk_8c.mUnk_1a = 1;
                a0->mUnk_8c.mUnk_1c = 0;
            }
            return;
        case 0:
            func_020a7460(a0);
            return;
        case 2:
            func_020a7470(a0);
            return;
    }
}

void func_02117e08(struct Unk021249c8 *a0) {
    struct Unk02117e08 *v1;
    s32 v2;
    s32 v4;
    s32 v7;
    s32 v8;

    v1 = a0->mUnk_214;
    v2 = v1->mUnk_0c->mUnk_04;
    v4 = v2 * func_02067ca0(v1->mUnk_00, 0x100000);
    if (v4 >= v1->mUnk_10->mUnk_04 << 0xc) {
        v4 = (v1->mUnk_10->mUnk_04 << 0xc) - 1;
    }
    for (v7 = v4 << 4; v7 >= v2 << 0xc; v7 -= v2 << 0xc) {
    }
    v1->mUnk_10->mUnk_0c = (v1->mUnk_10->mUnk_04 << 0xc) - 1 - v4;
    v1->mUnk_0c->mUnk_0c = v7;
    v8 = v1->mUnk_00 - v1->mUnk_04;
    if (v8 > 0x80000) {
        v8 -= 0x100000;
    }
    if (v8 < -0x80000) {
        v8 += 0x100000;
    }
    func_0208b3dc(&a0->mUnk_190, 0, v8 >> 5);
    v1->mUnk_04 = v1->mUnk_00;
}

static inline void func_02117c60_inline(Vec3 *a0, s64 a1) {
    if ((s64) a0->x * a0->x + (s64) a0->y * a0->y + (s64) a0->z * a0->z >= a1) {
        func_02006a20(a0, a0);
    }
}

void func_02117c60(struct Unk021249c8 *a0, MtxFx43 *a1) {
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    s64 v1;

    func_02044980(a0->mUnk_8c.mUnk_10);
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b0.x >>= 2;
    b0.y >>= 2;
    b0.z >>= 2;
    b24 = data_02159e94->mUnk_1c->mUnk_00.mUnk_48;
    b36.x = b24.x >> 2;
    b36.y = b24.y >> 2;
    b36.z = b24.z >> 1;
    VEC_Add(&b24, &b0, &b24);
    v1 = data_02124d24;
    func_02117c60_inline(&b24, v1);
    b12.x = 0;
    b12.y = 0x1000;
    b12.z = 0;
    VEC_Subtract(&b12, &b36, &b12);
    func_02117c60_inline(&b12, v1);
    VEC_CrossProduct(&b12, &b24, &b0);
    VEC_CrossProduct(&b0, &b12, &b24);
    a1->mRows[0].x = b0.x;
    a1->mRows[0].y = b0.y;
    a1->mRows[0].z = b0.z;
    a1->mRows[1].x = b12.x;
    a1->mRows[1].y = b12.y;
    a1->mRows[1].z = b12.z;
    a1->mRows[2].x = b24.x;
    a1->mRows[2].y = b24.y;
    a1->mRows[2].z = b24.z;
}

static inline void func_02117af4_inline(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

static inline s32 func_02117af4_inline2(struct Unk02117e08 *a0) {
    s32 v1;
    s32 v2;

    v1 = data_02159e94->mUnk_86;
    v2 = data_02159e94->mUnk_88;
    if ((v1 > 0 ? v1 : -v1) < 2 && (v2 > 0 ? v2 : -v2) < 2) {
        return a0->mUnk_08;
    }
    return FX_Atan2Idx(v2, v1);
}

void func_02117af4(struct Unk021249c8 *a0) {
    struct Unk02117e08 *v1;
    struct Unk0203b934_108 *v2;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;

    v2 = func_02044980(a0->mUnk_8c.mUnk_10);
    v1 = a0->mUnk_214;
    func_02044980(a0->mUnk_8c.mUnk_10);
    b0 = data_02159e94->mUnk_1c->mUnk_00.mUnk_48;
    func_02117af4_inline(&b12, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                         NNS_G3dGlb.mCameraMtx.mRows[2].x);
    func_02117af4_inline(&b24, NNS_G3dGlb.mCameraMtx.mRows[0].y, NNS_G3dGlb.mCameraMtx.mRows[1].y,
                         NNS_G3dGlb.mCameraMtx.mRows[2].y);
    b36 = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
    func_01ff832c(0x4000, &b0, &b36, &a0->mUnk_b0.mUnk_0c);
    func_01ff832c(-0x171, &b12, &a0->mUnk_b0.mUnk_0c, &a0->mUnk_b0.mUnk_0c);
    func_01ff832c(0x28f, &b24, &a0->mUnk_b0.mUnk_0c, &a0->mUnk_b0.mUnk_0c);
    func_02117c60(a0, &a0->mUnk_b0.mUnk_18);
    if (v2 == 0) {
        return;
    }
    if ((data_02159e94->mUnk_82.mUnk_02 & 2) == 0) {
        return;
    }
    func_020afbf4(a0);
    func_02044980(a0->mUnk_8c.mUnk_10);
    v1->mUnk_08 = func_02117af4_inline2(a0->mUnk_214);
}

void func_02117908(struct Unk021249c8 *a0) {
    struct Unk02117e08 *v1;
    struct Unk0203b934_108 *v2;
    s32 v23;
    u16 v24;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;

    v2 = func_02044980(a0->mUnk_8c.mUnk_10);
    v1 = a0->mUnk_214;
    func_02044980(a0->mUnk_8c.mUnk_10);
    b0 = data_02159e94->mUnk_1c->mUnk_00.mUnk_48;
    func_02117af4_inline(&b12, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                         NNS_G3dGlb.mCameraMtx.mRows[2].x);
    func_02117af4_inline(&b24, NNS_G3dGlb.mCameraMtx.mRows[0].y, NNS_G3dGlb.mCameraMtx.mRows[1].y,
                         NNS_G3dGlb.mCameraMtx.mRows[2].y);
    b36 = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
    func_01ff832c(0x4000, &b0, &b36, &a0->mUnk_b0.mUnk_0c);
    func_01ff832c(-0x171, &b12, &a0->mUnk_b0.mUnk_0c, &a0->mUnk_b0.mUnk_0c);
    func_01ff832c(0x28f, &b24, &a0->mUnk_b0.mUnk_0c, &a0->mUnk_b0.mUnk_0c);
    func_02117c60(a0, &a0->mUnk_b0.mUnk_18);
    if (v2 == 0) {
        return;
    }
    if ((data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
        func_02044980(a0->mUnk_8c.mUnk_10);
        v23 = func_02117af4_inline2(a0->mUnk_214);
        v24 = v23 - v1->mUnk_08;
        if (v24 > 0x8000) {
            if (v24 < 0xe000) {
                v24 = 0xe000;
            }
            v1->mUnk_00 = v1->mUnk_00 + (0x10000 - v24);
            if (v1->mUnk_00 >= 0x100000) {
                v1->mUnk_00 -= 0x100000;
            }
            func_02117e08(a0);
        } else {
            if (v24 > 0x2000) {
                v24 = 0x2000;
            }
            v1->mUnk_00 = v1->mUnk_00 - v24;
            if (v1->mUnk_00 < 0) {
                v1->mUnk_00 += 0x100000;
            }
            func_02117e08(a0);
        }
        v1->mUnk_08 = v23;
    } else {
        func_020afc24(a0);
    }
}

void func_021178b0(struct Unk021249c8 *a0) {
    s32 v1;

    v1 = a0->mUnk_8c.mUnk_04;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        default:
            return;
        case 2:
            func_02117af4(a0);
            return;
        case 3:
            func_02117908(a0);
            return;
    }
}

void func_0211789c(struct Unk021249c8 *a0) {
    func_0208ad24(&a0->mUnk_190, 0);
}
