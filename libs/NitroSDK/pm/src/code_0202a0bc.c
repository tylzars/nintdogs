#include "code_0202a0bc.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_020135fc.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020dbb00.h"
#include "registers.h"
#include "code_02074848.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

static inline void func_0202a0bc_inline(struct Unk02028ca0 *a0, s32 a1, s32 a2) {
    s16 v1;

    v1 = a0->mUnk_9e8->mUnk_18[a1];
    v1 = (s16) (v1 + a2);
    a0->mUnk_d2 = 1;
    if (v1 < 0) {
        v1 = 0;
    }
    if (v1 > 0x2710) {
        v1 = 0x2710;
    }
    a0->mUnk_9e8->mUnk_18[a1] = v1;
}

static inline s32 func_0202a0bc_inline2(s32 a0, s32 a1, s32 a2) {
    if (a0 < a1) {
        a0 = a1;
    }
    if (a0 > a2) {
        a0 = a2;
    }
    return a0;
}

static inline void func_0202a0bc_inline3(struct Unk02028ca0 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_9e8->mUnk_50[a1] + a2;
    a0->mUnk_d2 = 1;
    v2 = a0->mUnk_9e8->mUnk_3c[a1] - 0x1388;
    v3 = a0->mUnk_9e8->mUnk_3c[a1] + 0x1388;
    v1 = func_0202a0bc_inline2(v1, v2, v3);
    a0->mUnk_9e8->mUnk_50[a1] = func_0202a0bc_inline2(v1, 0, 0x2710);
}

s32 func_0202a5dc(struct Unk0202a5dc *a0) {
    s32 v1;

    if (a0->mUnk_9e8->mUnk_18[3] > 0x708) {
        a0->mUnk_ea = 0x420;
        v1 = 1;
    } else {
        a0->mUnk_ea = 0x421;
        v1 = 1;
    }
    return v1;
}

s32 func_0202a5a8(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = data_0214da84->mUnk_07;
    if (v1 != -1 && a0->mUnk_88 != v1) {
        return 1;
    }
    return 0;
}

s32 func_0202a520(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = data_02159e7c->mUnk_00;
    if (v1 == 1 || v1 == 4 || v1 == 0x11) {
        return 0;
    }
    v2 = a0->mUnk_88;
    if (v2 != func_020a5d54()) {
        return 1;
    }
    v3 = data_0214da84->mUnk_07;
    if (v3 != -1 && v2 != v3) {
        return 1;
    }
    return 0;
}

s32 func_0202a3a0(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    struct Unk0214da84 *v8;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && data_0214da84->mUnk_07 == -1) {
        v1 = a0->mUnk_9e8->mUnk_08;
        v2 = (s32) (((s64) v1 * v1 + 0x800) >> 12);
        if (func_020dc3d4(data_0214da80, &a0->mUnk_36c, (s32) (((s64) v2 * 0x19a + 0x800) >> 12)) != 0) {
            v7 = a0->mUnk_88;
            v8 = data_0214da84;
            if (v8->mUnk_07 == -1) {
                v8->mUnk_08 = v7;
            }
            a0->mUnk_ea = a1 + 0xea;
            return 1;
        }
        v3 = a0->mUnk_9e8->mUnk_08;
        v4 = (s32) (((s64) v3 * v3 + 0x800) >> 12);
        if (func_020dc448(data_0214da80, &a0->mUnk_2dc, (s32) (((s64) v4 * 0x1004 + 0x800) >> 12)) != 0) {
            v5 = a0->mUnk_88;
            v6 = data_0214da84;
            if (v6->mUnk_07 == -1) {
                v6->mUnk_08 = v5;
            }
            a0->mUnk_ea = a1 + 0xe8;
            return 1;
        }
    }
    return 0;
}

s32 func_0202a350(s32 a0) {
    s32 v1;
    s32 v2;
    struct Unk02009f28 b0;

    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    b0.mUnk_00 = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b0.mUnk_04 = v1;
    b0.mUnk_08 = v2;
    return func_02009f28(&b0, (Vec3 *) (a0 + 0x18c)) != 0 ? 1 : 2;
}

s32 func_0202a308(s32 a0) {
    s32 v1;
    s32 v2;
    Vec3 b0;

    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b0.y = v1;
    b0.z = v2;
    return func_02009dec(&b0, (Vec3 *) (a0 + 0x1a4), (Vec3 *) (a0 + 0x18c));
}

void func_0202a0bc(void *a0) {
    struct Unk02028ca0 *v1 = a0;

    v1->mUnk_12a = 0;
    func_0202a0bc_inline(v1, 5, 0x64);
    func_0202a0bc_inline(v1, 2, -0x64);
    func_0202a0bc_inline3(v1, 0, 1);
    func_0202a0bc_inline3(v1, 1, 1);
    func_0202a0bc_inline3(v1, 2, -1);
    func_0202a0bc_inline3(v1, 3, -1);
    func_0202a0bc_inline3(v1, 4, -1);
}
