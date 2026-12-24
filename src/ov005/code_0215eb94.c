#include "ov005/code_0215eb94.h"
#include "code_020073e4.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200b890.h"
#include "code_0200c0d8.h"
#include "code_0201d674.h"
#include "code_02027884.h"
#include "code_020681f8.h"
#include "ov005/code_02164b18.h"
#include "main/data_0213aa1c.h"
#include "code_02074848.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

static inline struct Unk021249c8 *func_ov005_0215eb94_inline(s32 a0) {
    if (a0 < 0 || data_021555f8->mUnk_20 <= a0) {
        return 0;
    }
    return data_021555f8->mUnk_04[a0];
}

static inline s32 func_ov005_0215eb94_inline2(s32 a0) {
    struct Unk021249c8 *v0;

    v0 = func_ov005_0215eb94_inline(a0);
    if (v0 != 0 && v0->mUnk_8c.mUnk_0a == 8) {
        return 1;
    }
    return 0;
}

static inline s32 func_ov005_0215eb94_inline3(Vec3 *a0, Vec3 *a1) {
    struct Unk0203b934_108 *v0;
    struct Unk021249c8 *v1;
    Vec3 b0;
    s32 v2;
    s32 v3;

    v0 = data_02159e94;
    v2 = v0->mUnk_7a;
    if (func_ov005_0215eb94_inline2(v2) != 0 && (v0->mUnk_82.mUnk_02 & 1) != 0) {
        v1 = func_ov005_0215eb94_inline(v2);
        if (v1 != 0 && func_ov005_02165308(v1, a0) != 0) {
            b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
            b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
            b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
            VEC_Add(a0, &b0, a1);
            return 1;
        }
    }
    return 0;
}

static inline s32 func_ov005_0215eb94_inline4(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

static inline s32 func_ov005_0215eb94_inline5(struct Unk0200cf88 *a0, void *a1, Vec3 *a2, Vec3 *a3, s32 a4) {
    s32 v0;
    s32 v1;

    v0 = func_02028120(a0);
    v1 = func_02028120(a0);
    return func_0200b890(a1, a2, a3) < func_ov005_0215eb94_inline4(MUL_FIXED12_ROUNDED_S64(v1, v0), a4);
}

s32 func_ov005_0215eb94(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0203b934_108 *v36;
    s32 v37;
    s32 v38;
    Vec3 b0;
    Vec3 b12;

    v1 = a0->mUnk_ea;
    v2 = 0;
    if (v1 >= 0x451 && v1 <= 0x46a) {
        if (func_ov005_0215eb94_inline3(&b0, &b12) != 0) {
            if (func_ov005_0215eb94_inline5(a0, a0->mUnk_348, &b0, &b12,
                                            data_0213aa1c[a0->mUnk_9e8->mUnk_00].mUnk_60)) {
                v2 = 1;
            }
            if (func_ov005_0215eb94_inline5(a0, &a0->mUnk_384, &b0, &b12,
                                            data_0213aa1c[a0->mUnk_9e8->mUnk_00].mUnk_5c)) {
                v2 = 1;
            }
            if (func_ov005_0215eb94_inline5(a0, &a0->mUnk_2dc, &b0, &b12,
                                            data_0213aa1c[a0->mUnk_9e8->mUnk_00].mUnk_58)) {
                v2 = 1;
            }
        }
    }
    if (v2 != 0) {
        v36 = data_02159e94;
        v37 = v36->mUnk_98;
        v38 = v36->mUnk_94;
        if (v37 <= 0) {
            v37 = -v37;
        }
        if (v38 <= 0) {
            v38 = -v38;
        }
        if (v38 + v37 > 3) {
            return 1;
        }
    }
    return 0;
}
