#include "ov005/code_0215bc8c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215b870_ov005.h"
#include "ov005/code_02164100.h"
#include "ov005/code_02164b18.h"
#include "code_02074848.h"

static inline struct ItemObject *func_ov005_0215bc8c_inline(s32 a0) {
    if (a0 < 0 || gItemManager->mItemCount <= a0) {
        return 0;
    }
    return gItemManager->mItems[a0];
}

static inline s32 func_ov005_0215bc8c_inline2(s32 a0) {
    struct ItemObject *v0 = func_ov005_0215bc8c_inline(a0);

    if (v0 && v0->mStatus.mCategory == 0xa) {
        return 1;
    }
    return 0;
}

static inline s32 func_ov005_0215bc8c_inline3(s32 a0) {
    struct ItemObject *v0 = func_ov005_0215bc8c_inline(a0);

    if (v0 && v0->mStatus.mCategory == 9 && v0->mStatus.mState == 3) {
        return 1;
    }
    return 0;
}

s32 func_ov005_0215bc8c(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct ItemObject *v7;
    s32 v9;
    s32 v10;
    s32 v11;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b0.y = v1;
    b0.z = v2;
    v3 = func_02009dec(&b0, &a0->mFrontAxis, &a0->mSideAxis);
    v4 = func_02009d24(&b0, &a0->mFrontAxis, &a0->mSideAxis);
    if (func_ov005_0215bc8c_inline2(data_02159e94->mUnk_7a) != 0) {
        v7 = func_ov005_0215bc8c_inline(data_02159e94->mUnk_7a);
        if (a1 != 0 && v7 && func_ov005_02164960(v7, &b12, &b24) != 0) {
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = MUL_FIXED12_ROUNDED(v10, v9);
            if (func_0200b890(&a0->mUnk_378, &b12, &b24) < MUL_FIXED12_ROUNDED(v11, 0x1004)) {
                a0->mStep = 0;
                func_0203e5e8(a0, 0x447);
                return 1;
            }
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = MUL_FIXED12_ROUNDED(v10, v9);
            if (func_0200b890(&a0->mUnk_384, &b12, &b24) < MUL_FIXED12_ROUNDED(v11, 0x14d2)) {
                a0->mStep = 0;
                func_0203e5e8(a0, 0x444);
                return 1;
            }
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = MUL_FIXED12_ROUNDED(v10, v9);
            if (func_0200b890(a0->mUnk_348, &b12, &b24) < MUL_FIXED12_ROUNDED(v11, 0x14d2)) {
                a0->mStep = 0;
                func_0203e5e8(a0, 0x445);
                return 1;
            }
            if (v4 != 0) {
                v9 = func_02028120(a0);
                v10 = func_02028120(a0);
                v11 = MUL_FIXED12_ROUNDED(v10, v9);
                if (func_0200b890(&a0->mUnk_348[1], &b12, &b24) < MUL_FIXED12_ROUNDED(v11, 0x334)) {
                    func_0203e5e8(a0, 0x446);
                    return 1;
                }
            }
        }
    } else {
        if (v4 != 2) {
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = MUL_FIXED12_ROUNDED(v10, v9);
            if (func_020dc3d4(data_0214da80, a0->mTouchPoints, ((s64) v11 * 0x334 + 0x800) >> 12) != 0) {
                func_0203e5e8(a0, 0x44e);
                return 1;
            }
        }
        if (v4 != 1) {
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = MUL_FIXED12_ROUNDED(v10, v9);
            if (func_020dc3d4(data_0214da80, &a0->mTouchPoints[1], ((s64) v11 * 0x334 + 0x800) >> 12) != 0) {
                func_0203e5e8(a0, 0x44f);
                return 1;
            }
        }
        if (v3 != 2 && v3 != 3) {
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = MUL_FIXED12_ROUNDED(v10, v9);
            if (func_020dc3d4(data_0214da80, &a0->mTouchPoints[2], ((s64) v11 * 0x334 + 0x800) >> 12) != 0) {
                func_0203e5e8(a0, 0x449);
                return 1;
            }
        }
        if (v3 != 1 && v3 != 3) {
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = MUL_FIXED12_ROUNDED(v10, v9);
            if (func_020dc3d4(data_0214da80, &a0->mTouchPoints[3], ((s64) v11 * 0x334 + 0x800) >> 12) != 0) {
                func_0203e5e8(a0, 0x44a);
                return 1;
            }
        }
        if (v4 != 2 && v4 != 0) {
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = MUL_FIXED12_ROUNDED(v10, v9);
            if (func_020dc3d4(data_0214da80, &a0->mTouchPoints[4], ((s64) v11 * 0x19a + 0x800) >> 12) != 0) {
                func_0203e5e8(a0, 0x44b);
                return 1;
            }
        }
        if (v4 != 1 && v4 != 0) {
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = MUL_FIXED12_ROUNDED(v10, v9);
            if (func_020dc3d4(data_0214da80, &a0->mTouchPoints[5], ((s64) v11 * 0x19a + 0x800) >> 12) != 0) {
                func_0203e5e8(a0, 0x44c);
                return 1;
            }
        }
        if (a1 != 0) {
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = MUL_FIXED12_ROUNDED(v10, v9);
            if (func_020dc448(data_0214da80, &a0->mUnk_378, ((s64) v11 * 0x1004 + 0x800) >> 12) != 0) {
                a0->mStep = 0;
                if (func_ov005_0215bc8c_inline3(data_02159e94->mUnk_7a) != 0) {
                    func_0203e5e8(a0, 0x447);
                } else {
                    func_0203e5e8(a0, 0x441);
                }
                return 1;
            }
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = MUL_FIXED12_ROUNDED(v10, v9);
            if (func_020dc448(data_0214da80, &a0->mUnk_384, ((s64) v11 * 0x14d2 + 0x800) >> 12) != 0) {
                a0->mStep = 0;
                func_0203e5e8(a0, 0x442);
                return 1;
            }
            v9 = func_02028120(a0);
            v10 = func_02028120(a0);
            v11 = MUL_FIXED12_ROUNDED(v10, v9);
            if (func_020dc448(data_0214da80, a0->mUnk_348, ((s64) v11 * 0x14d2 + 0x800) >> 12) != 0) {
                a0->mStep = 0;
                func_0203e5e8(a0, 0x443);
                return 1;
            }
            if (v4 != 0) {
                v9 = func_02028120(a0);
                v10 = func_02028120(a0);
                v11 = MUL_FIXED12_ROUNDED(v10, v9);
                if (func_020dc448(data_0214da80, &a0->mUnk_360, ((s64) v11 * 0x334 + 0x800) >> 12) != 0) {
                    func_0203e5e8(a0, 0x450);
                    return 1;
                }
            }
        }
    }
    return 0;
}
