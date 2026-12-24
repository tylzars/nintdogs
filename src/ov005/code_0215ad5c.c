#include "ov005/code_0215ad5c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215b870_ov005.h"
#include "ov005/code_0215bc8c.h"
#include "registers.h"
#include "code_02074848.h"
#include "code_020a54c0.h"

void func_ov005_0215b76c(void *a0) {
    s32 v1;
    struct ItemObject *v3;
    s32 v4;
    struct DogManager *v5;
    s32 v6;
    u16 v7;

    if (func_ov005_0215b870(a0) != 0) {
        return;
    }
    v1 = data_02159e94->mUnk_7a;
    if (v1 < 0 || gItemManager->mItemCount <= v1) {
        v3 = 0;
    } else {
        v3 = gItemManager->mItems[v1];
    }
    if (v3 && v3->mStatus.mCategory == 0xa) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    if (v4 != 0) {
        return;
    }
    v5 = gDogManager;
    v6 = v5->mRandomSeed * 0x10dcd + 1;
    v5->mRandomSeed = v6;
    v7 = (u32) ((u16) v6 * 0x64) >> 0x10;
    switch (v7) {
        default:
            return;
        case 0:
            func_0203e5e8(a0, 0x43e);
            return;
        case 1:
            func_0203e5e8(a0, 0x43f);
            return;
    }
}

void func_ov005_0215b728(void *a0) {
    if (func_ov005_0215b870(a0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x43d);
}

void func_ov005_0215b6e4(void *a0) {
    if (func_ov005_0215b870(a0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x43d);
}

void func_ov005_0215b6a8(struct DogObject *a0) {
    func_02027ed0(a0, 5, -0x32);
    if (a0->mStateFrames <= 0x50) {
        return;
    }
    func_0203e5e8(a0, 0x43d);
}

void func_ov005_0215b238(struct DogObject *a0, Vec3 *a1, s32 a2) {
    struct Unk0203b934_108 *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0203b934_108 *v7;
    s32 v8;
    s32 v9;
    s32 v2;
    s32 v10;
    u32 v11;
    s32 v12;
    struct DogManager *v13;
    s32 v14;
    u32 v15;
    s32 v16;
    struct ItemObject *v18;
    s32 v19;
    struct ItemObject *v21;
    s32 v22;
    s32 v23;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        v1 = data_02159e94;
        if ((v1->mUnk_82.mUnk_02 & 1) != 0) {
            v2 = v1->mUnk_98;
            v3 = v1->mUnk_94;
            if (v2 <= 0) {
                v2 = -v2;
            }
            if (v3 <= 0) {
                v3 = -v3;
            }
            if (v3 + v2 > 0xa) {
                func_02027ed0(a0, 1, 0x1e);
                func_02027ed0(a0, 2, -3);
            } else {
                a0->mUnk_128 = a0->mUnk_128 + 1;
                if (a0->mUnk_128 >= 0x3c) {
                    a0->mUnk_128 = 0;
                    func_02027b28(a0, -0x14);
                }
                func_02027ed0(a0, 1, -0xa);
                func_02027ed0(a0, 5, -0xa);
                func_02027ed0(a0, 2, 1);
            }
        }
    }
    if ((data_02159e94->mUnk_82.mUnk_02 & 1) == 0) {
        a0->mCounters.mUnk_1a = a0->mCounters.mUnk_1a + 1;
    } else {
        a0->mCounters.mUnk_1a = 0;
    }
    v4 = func_02028120(a0);
    v5 = func_02028120(a0);
    v6 = MUL_FIXED12_ROUNDED(v5, v4);
    if (func_020dc448(data_0214da80, a1, ((s64) v6 * a2 + 0x800) >> 12) == 0) {
        a0->mCounters.mUnk_1c = a0->mCounters.mUnk_1c + 1;
    } else {
        a0->mCounters.mUnk_1c = 0;
    }
    v7 = data_02159e94;
    v8 = v7->mUnk_98;
    v9 = v7->mUnk_94;
    if (v8 <= 0) {
        v8 = -v8;
    }
    if (v9 <= 0) {
        v9 = -v9;
    }
    if (v9 + v8 > 2) {
        a0->mCounters.mUnk_1e = a0->mCounters.mUnk_1e + 1;
    } else {
        v10 = a0->mCounters.mUnk_1e;
        if (v10 != 0) {
            a0->mCounters.mUnk_1e = v10 - 1;
        }
    }
    v11 = a0->mCounters.mUnk_1e;
    if (v11 > 0x3c) {
        v12 = a0->mNextAnimIds[2];
        if (v12 != 0 && v12 != 3) {
            if (v12 == 4) {
                v13 = gDogManager;
                v14 = v13->mRandomSeed * 0x10dcd + 1;
                v13->mRandomSeed = v14;
                if ((u16) ((u32) ((u16) v14 * 0x3c) >> 0x10) == 0) {
                    func_0203e5ac(a0, 2, 3);
                }
            }
        } else if (func_020352ec(a0, 2, 0xa) != 0) {
            func_0203e5ac(a0, 2, 4);
        }
    } else if (v11 > 0x14) {
        func_0203e5ac(a0, 2, 4);
        a0->mWinkKind = 4;
        a0->mUnk_98 = 9;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    v15 = a0->mCounters.mUnk_1c;
    if (v15 > 0x14) {
        if ((data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
            func_0203e5e8(a0, 0x43d);
            return;
        }
        func_0203e5e8(a0, 0x440);
        return;
    }
    if (((data_02159e94->mUnk_82.mUnk_02 & 2) != 0 || v15 > 1) && func_ov005_0215bc8c(a0, 1) != 0) {
        return;
    }
    v16 = data_02159e94->mUnk_7a;
    if (v16 < 0 || gItemManager->mItemCount <= v16) {
        v18 = 0;
    } else {
        v18 = gItemManager->mItems[v16];
    }
    v19 = v18 && v18->mStatus.mCategory == 9 && v18->mStatus.mState == 3;
    if (v19 == 0) {
        if (v16 < 0 || gItemManager->mItemCount <= v16) {
            v21 = 0;
        } else {
            v21 = gItemManager->mItems[v16];
        }
        v22 = v21 && v21->mStatus.mCategory == 0xa;
        if (v22 == 0) {
            return;
        }
    }
    if (a0->mConditionKind != 2) {
        return;
    }
    v23 = func_02027f68(a0, 5);
    if (v23 <= func_02041be4(a0)) {
        return;
    }
    func_0203e5e8(a0, 0x440);
}

void func_ov005_0215b14c(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;

    b0 = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
    func_020dc53c(data_0214da80, &b12, &a0->mUnk_2dc);
    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b24.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b24.y = v1;
    b24.z = v2;
    VEC_Subtract(&b12, &a0->mUnk_2dc, &b36);
    func_01ff832c(0x3000, &b36, &b0, &a0->mLookTargetPos);
    a0->mLookTargetPos.y = a0->mLookTargetPos.y + (b36.y * 3 - 0x6000);
    if (VEC_DotProduct(&b36, &b24) > 0) {
        a0->mUnk_12e = 0xf400;
    } else {
        a0->mUnk_12e = 0xc00;
    }
    func_ov005_0215b238(a0, &a0->mUnk_378, 0x1004);
}

static inline struct ItemObject *func_ov005_0215af78_inline(s32 a0) {
    if (a0 < 0 || gItemManager->mItemCount <= a0) {
        return 0;
    }
    return gItemManager->mItems[a0];
}

void func_ov005_0215af78(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    struct Unk0203b934_108 *v3;
    Vec3 *v4;
    struct Unk0203b934_108 *v7;
    struct ItemObject *v10;
    s32 v11;
    s32 v12;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;

    b0 = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    v3 = data_0214da80;
    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b12.y = v1;
    b12.z = v2;
    func_020dc53c(v3, &b36, &a0->mUnk_384);
    v4 = &b36;
    VEC_Subtract(v4, &a0->mUnk_384, v4);
    func_01ff832c(0x7000, &b36, &b0, &a0->mLookTargetPos);
    a0->mLookTargetPos.y = a0->mLookTargetPos.y + 0x8000;
    if (VEC_DotProduct(&b36, &b12) > 0) {
        a0->mUnk_12e = 0x1000;
    } else {
        a0->mUnk_12e = 0xf000;
    }
    b24.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b24.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b24.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    v7 = data_02159e94;
    v10 = func_ov005_0215af78_inline(v7->mUnk_7a);
    if (v10 && v10->mStatus.mCategory == 9 && v10->mStatus.mState == 3) {
        v11 = 1;
    } else {
        v11 = 0;
    }
    if (v11 != 0 && a0->mStateFrames > 0x64) {
        v12 = func_02009dec(&b24, &a0->mFrontAxis, &a0->mSideAxis);
        switch (v12) {
            case 1:
                func_0203e5ac(a0, 0, 0x19e);
                break;
            case 2:
                func_0203e5ac(a0, 0, 0x19f);
                break;
            default:
                func_0203e5ac(a0, 0, 1);
                break;
        }
    }
    func_ov005_0215b238(a0, &a0->mUnk_384, 0x2008);
}

void func_ov005_0215ad5c(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    struct Unk0203b934_108 *v3;
    Vec3 *v4;
    Vec3 *v5;
    Vec3 *v6;
    struct Unk0203b934_108 *v9;
    struct ItemObject *v12;
    s32 v13;
    s32 v14;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;

    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    v3 = data_0214da80;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = v1;
    b0.z = v2;
    func_020dc53c(v3, &b24, &a0->mUnk_2c4);
    v4 = &b24;
    VEC_Subtract(v4, &a0->mUnk_2c4, v4);
    v5 = &b36;
    v6 = &a0->mLookTargetPos;
    *v5 = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
    func_01ff832c(0x3000, &b24, v5, v6);
    a0->mLookTargetPos.y = a0->mLookTargetPos.y + 0xa000;
    if (VEC_DotProduct(&b24, &b0) > 0) {
        a0->mUnk_12e = 0x1000;
    } else {
        a0->mUnk_12e = 0xf000;
    }
    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b12.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b12.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    v9 = data_02159e94;
    v12 = func_ov005_0215af78_inline(v9->mUnk_7a);
    if (v12 && v12->mStatus.mCategory == 9 && v12->mStatus.mState == 3) {
        v13 = 1;
    } else {
        v13 = 0;
    }
    if (v13 != 0 && a0->mStateFrames > 0x64) {
        v14 = func_02009dec(&b12, &a0->mFrontAxis, &a0->mSideAxis);
        switch (v14) {
            case 1:
                func_0203e5ac(a0, 0, 0x1e1);
                func_0203e5ac(a0, 1, 0);
                a0->mLookMode = 0;
                a0->mUnk_12e = 0;
                break;
            case 2:
                func_0203e5ac(a0, 0, 0x1e2);
                func_0203e5ac(a0, 1, 0);
                a0->mLookMode = 0;
                a0->mUnk_12e = 0;
                break;
            default:
                func_0203e5ac(a0, 0, 0);
                break;
        }
    }
    func_ov005_0215b238(a0, a0->mUnk_348, 0x14d2);
}
