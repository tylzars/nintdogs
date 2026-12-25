#include "ov003/code_02189794.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0218ac1c.h"
#include "ov003/code_0218b5b8.h"
#include "main/data_0213aa1c.h"
#include "code_02074848.h"
#include "code_02099660.h"
#include "code_02099c68.h"

void func_ov003_0218a0f0(struct DogObject *a0, s32 a1) {
    struct Unk020b89fc *v1;

    if ((data_02159e94->mUnk_82.mFlags & 2) != 0 && func_02044878() == 0 && GetTrickLessonResult() == 0 && a1 == 0) {
        a0->mTapCount++;
    }
    if ((data_02159e94->mUnk_82.mFlags & 1) == 0) {
        a0->mCounters.mUnk_1a++;
        if (a0->mCounters.mUnk_1a > 0x3c) {
            a0->mTapCount = 0;
        }
    } else {
        a0->mCounters.mUnk_1a = 0;
    }
    if (a0->mTapCount < 4) {
        return;
    }
    if (func_0202dfb0(a0) != 0) {
        return;
    }
    if (func_0202df7c(a0) != 0) {
        return;
    }
    if (func_02044878() != 0) {
        return;
    }
    if (GetTrickLessonResult() != 0) {
        return;
    }
    a0->mTapCount = 0;
    if (IsSelectedOrFocusDog(a0) == 0) {
        return;
    }
    RequestCameraView(1, -1);
    v1 = &GetFieldCamera()->mDogCamera;
    v1->mUnk_6c = 0;
}

static inline u16 func_ov003_02189e10_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

s32 func_ov003_02189e10(struct DogObject *a0, s32 a1, s32 a2, s32 a3, u16 a4) {
    u32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mCounters.mUnk_1e;
    v2 = 0;
    if (v1 > 0x3c) {
        SetDogNextAnim(a0, 3, (s16) (data_0213aa1c[a0->mSaveData->mBreed].mUnk_11 + 2));
        a0->mWinkKind = 4;
        v3 = a0->mNextAnimIds[2];
        switch (v3) {
            case 4:
            case 0x12:
            case 0x14:
            case 0x15:
                if (func_ov003_02189e10_inline(a2) == 0) {
                    SetDogNextAnim(a0, 2, 3);
                }
                break;
            case 0:
            case 3:
                if (IsDogLayerAnimFrameAtLeast(a0, 2, 0xa) != 0) {
                    switch (a4 + func_ov003_02189e10_inline(a3)) {
                        case 0:
                            SetDogNextAnim(a0, 2, 0x15);
                            break;
                        case 1:
                            SetDogNextAnim(a0, 2, 0x12);
                            break;
                        case 2:
                            SetDogNextAnim(a0, 2, 0x14);
                            break;
                        default:
                            SetDogNextAnim(a0, 2, 4);
                            break;
                    }
                }
                break;
        }
        v2 = 1;
    } else if (v1 > 0x14) {
        SetDogNextAnim(a0, 2, 4);
        a0->mWinkKind = 4;
        v2 = 1;
    }
    if (data_0213aa1c[a0->mSaveData->mBreed].mUnk_11 == 3) {
        switch (a1) {
            case 5:
            case 7:
                if (a0->mTouchPoints[0].y < 0) {
                    SetDogNextAnim(a0, 3, 6);
                } else {
                    SetDogNextAnim(a0, 3, 0);
                }
                break;
            case 6:
            case 8:
                if (a0->mTouchPoints[1].y < 0) {
                    SetDogNextAnim(a0, 3, 7);
                } else {
                    SetDogNextAnim(a0, 3, 0);
                }
                break;
        }
    } else {
        switch (a1) {
            case 7:
            case 8:
                SetDogNextAnim(a0, 3, 0);
                break;
        }
    }
    return v2;
}

void func_ov003_02189ca8(struct DogObject *a0, s32 a1) {
    s32 v1;

    v1 = a0->mConditionKind;
    switch (v1) {
        case 5:
            if (func_ov003_02189e10(a0, a1, 0x3c, 0xc8, 2)) {
                return;
            }
            SetDogFaceForCondition5(a0);
            return;
        case 4:
            if (func_ov003_02189e10(a0, a1, 0x3c, 0x32, 1)) {
                return;
            }
            SetDogFaceForCondition4(a0);
            return;
        case 3:
            SetDogFaceForCondition3(a0);
            return;
        case 2:
            if (a0->mCounters.mUnk_1e > 0x14) {
                SetDogNextAnim(a0, 2, 0x10);
            } else {
                SetDogNextAnim(a0, 2, 3);
            }
            a0->mWinkKind = 1;
            return;
        case 1:
            if (func_ov003_02189e10(a0, a1, 0x1e, 6, 0)) {
                return;
            }
            SetDogFaceForCondition1(a0);
            return;
        case 0:
            if (func_ov003_02189e10(a0, a1, 0x3c, 0xc, 0)) {
                return;
            }
            SetDogFaceForCondition0(a0);
            return;
        default:
            return;
    }
}

void func_ov003_02189b1c(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mConditionKind;
    switch (v1) {
        case 5:
            a0->mLookTargetPos = a0->mFaceTargetPos;
            a0->mSwingKind = 9;
            SetDogFaceForCondition5(a0);
            return;
        case 4:
            SetDogFaceForCondition4(a0);
            return;
        case 3:
            SetDogFaceForCondition3(a0);
            return;
        case 2:
            a0->mLookTargetPos = data_02159e94->mUnk_1c->mCamera.mPos;
            SetDogNextAnim(a0, 2, 0x10);
            a0->mSwingKind = 9;
            a0->mWinkKind = 1;
            return;
        case 0:
        case 1:
            if (a0->mCounters.mUnk_1e != 0) {
                a0->mWinkKind = 2;
                a0->mLookTargetPos = a0->mFaceTargetPos;
                SetDogNextAnim(a0, 2, 4);
                SetDogNextAnim(a0, 3, (s16) (data_0213aa1c[a0->mSaveData->mBreed].mUnk_11 + 2));
            } else {
                a0->mWinkKind = 0;
                a0->mLookTargetPos = data_02159e94->mUnk_1c->mCamera.mPos;
                SetDogNextAnim(a0, 2, 0);
                SetDogNextAnim(a0, 3, 0);
            }
            break;
    }
}

void func_ov003_02189adc(struct DogObject *a0) {
    a0->mUnk_488 = 0;
    PickDogRandomState(a0);
    SetFocusDogIfNone(a0->mDogIndex);
    RequestDogPoseCamera(a0, 0);
    ClearDogAction(a0);
    ClearDogTrickCandidate(a0);
}

void func_ov003_02189794(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    struct Unk0203b934_108 *v3;
    Vec3 *v4;
    Vec3 *v5;
    Vec3 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0203b934_108 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    v3 = gDogFieldControl;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = v1;
    b0.z = v2;
    GetTouchPointFacingCamera(v3, &b12, &a0->mHeadPos);
    v4 = &b12;
    VEC_Subtract(v4, &a0->mHeadPos, v4);
    v5 = &b24;
    v6 = &a0->mLookTargetPos;
    (*v5) = data_02159e94->mUnk_1c->mCamera.mPos;
    AddScaledVec3(0x3000, &b12, v5, v6);
    a0->mLookTargetPos.y += b12.y * 3 - 0x5000;
    if (VEC_DotProduct(&b12, &b0) > 0) {
        a0->mHeadTwistAngle = 0xf400;
    } else {
        a0->mHeadTwistAngle = 0xc00;
    }
    func_ov003_0218a0f0(a0, 1);
    v7 = GetDogScale(a0);
    v8 = GetDogScale(a0);
    v9 = MUL_FIXED12_ROUNDED(v8, v7);
    if (IsTouchHeldNear(gDogFieldControl, &a0->mUnk_378, MUL_FIXED12_ROUNDED(v9, 0x1004)) == 0) {
        a0->mCounters.mUnk_1c++;
    } else {
        a0->mCounters.mUnk_1c = 0;
    }
    v10 = data_02159e94;
    v11 = v10->mUnk_98;
    v12 = v10->mUnk_94;
    if (v11 <= 0) {
        v11 = -v11;
    }
    if (v12 <= 0) {
        v12 = -v12;
    }
    if (v12 + v11 > 2) {
        a0->mCounters.mUnk_1e++;
    } else {
        v13 = a0->mCounters.mUnk_1e;
        if (v13 != 0) {
            a0->mCounters.mUnk_1e = v13 - 1;
        }
    }
    TurnDogToCamera(a0);
    if (a0->mCounters.mUnk_1c <= 2) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    if (a0->mCounters.mUnk_1c > 0x14) {
        CancelFocusDogReservation(a0->mDogIndex);
        PickDogNextState(a0);
        return;
    }
    if (func_02026de0(a0) != 0) {
        CancelFocusDogReservation(a0->mDogIndex);
        v14 = PickDogRandomLevel(a0);
        switch (v14) {
            case 0:
                SetDogState(a0, 0x30f);
                break;
            case 1:
                SetDogState(a0, 0x311);
                break;
            case 2:
                SetDogState(a0, 0x312);
                break;
            case 3:
                SetDogState(a0, 0x313);
                break;
        }
        if (a0->mAction == 1) {
            ClearDogAction(a0);
            return;
        }
        if (IsDogDoingTrick(a0, 1) == 0) {
            return;
        }
        ClearDogAction(a0);
        return;
    }
    if (IsAnotherDogFocused(a0) != 0) {
        CancelFocusDogReservation(a0->mDogIndex);
        SetDogState(a0, 0x35a);
        RemoveDogFromFrontRow(a0);
        return;
    }
    if (a0->mCounters.mUnk_1e <= 0x14) {
        return;
    }
    func_ov003_02189adc(a0);
}
