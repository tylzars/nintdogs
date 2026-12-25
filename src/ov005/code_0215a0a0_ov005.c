#include "ov005/code_0215a0a0_ov005.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "fixed_divide_and_square_root.h"
#include "code_020681f8.h"
#include "code_02067c84.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215b870_ov005.h"
#include "ov005/code_0215bc8c.h"
#include "main/data_0213aa1c.h"
#include "code_02074848.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_020a54c0.h"

static inline void SetDogLookTargetOffset_inline(struct DogObject *dog, s32 factor, Vec3 *axis, Vec3 *base) {
    s32 scale;

    scale = GetDogScale(dog);
    AddScaledVec3(scale * factor, axis, base, &dog->mLookTargetPos);
}

void UpdateDogState1092To1094(struct DogObject *dog, Vec3 *point, s32 radiusScale) {
    struct FieldControl *control;
    struct FieldControl *control2;
    s32 stylusX;
    s32 stylusY;
    u32 awayFrames;
    Vec3 cameraSide;
    Vec3 cameraFront;

    control = gFieldControl;
    if ((control->mTouch.mFlags & 1) != 0) {
        if (GetAbsValue_inline(control->mTouchMoveX) + GetAbsValue_inline(control->mTouchMoveY) > 0xa) {
            AddDogStat(dog, 5, 0x1e);
        } else {
            AddDogStat(dog, 5, -0xa);
        }
    }
    UpdateDogTouchMoveCounters(dog, point, radiusScale);
    cameraSide.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraSide.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraSide.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    cameraFront.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    cameraFront.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    cameraFront.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    control2 = gFieldControl;
    stylusX = control2->mTouchOffsetX;
    SetDogLookTargetOffset_inline(dog, 0x28 - stylusX >> 3, &cameraSide, &dog->mPos);
    stylusY = gFieldControl->mTouchOffsetY;
    SetDogLookTargetOffset_inline(dog, 0xa - stylusY >> 3, &cameraFront, &dog->mLookTargetPos);
    dog->mStateCounter++;
    awayFrames = dog->mCounters.mOffPointFrames;
    if (awayFrames > 0x14) {
        if ((gFieldControl->mTouch.mFlags & 1) != 0) {
            SetDogState(dog, 0x43d);
            return;
        }
        SetDogState(dog, 0x440);
        return;
    }
    if ((gFieldControl->mTouch.mFlags & 2) == 0 && awayFrames <= 1) {
        return;
    }
    SetDogStateByTouchPoint(dog, TRUE);
}

void UpdateDogState1092(struct DogObject *dog) {
    if (dog->mStateFrames > 0xc8) {
        SetDogState(dog, 0x448);
    }
    UpdateDogState1092To1094(dog, &dog->mChestOffsetPos, 0x2008);
}

void UpdateDogState1093(struct DogObject *dog) {
    s32 axisY;
    s32 axisZ;
    s32 sector;
    struct CameraAxisVec cameraAxis;

    if (dog->mStateFrames > 0x64) {
        axisY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        axisZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        cameraAxis.mAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        cameraAxis.mAxis.y = axisY;
        cameraAxis.mAxis.z = axisZ;
        sector = GetFrontOrSideSector(&cameraAxis.mAxis, &dog->mFrontAxis, &dog->mSideAxis);
        switch (sector) {
            case 1:
                SetDogState(dog, 0x44b);
                break;
            case 2:
                SetDogState(dog, 0x44c);
                break;
        }
    }
    UpdateDogState1092To1094(dog, dog->mWaistTailOffsetPos, 0x14d2);
}

void UpdateDogState1094(struct DogObject *dog) {
    UpdateDogState1092To1094(dog, &dog->mTailTipPos, 0x802);
}

static inline s32 IsSpongeItemInUse_inline(struct ItemObject *item) {
    if (item != 0 && item->mStatus.mCategory == 9 && item->mStatus.mState == 3) {
        return 1;
    }
    return 0;
}

static inline s32 IsShowerItem_inline(struct ItemObject *item) {
    if (item != 0 && item->mStatus.mCategory == 0xa) {
        return 1;
    }
    return 0;
}

static inline s32 TrySetDogState1088_inline(struct DogObject *dog, s16 itemIndex) {
    if (IsSpongeItemInUse_inline(GetItemOrNullShort_inline(itemIndex)) ||
        IsShowerItem_inline(GetItemOrNullShort_inline(itemIndex))) {
        if (dog->mConditionKind == 2 && GetDogStat(dog, 5) > GetDogStat5HighLimit(dog)) {
            SetDogState(dog, 0x440);
            return 1;
        }
    }
    return 0;
}

BOOL UpdateDogState1095To1101(struct DogObject *dog, s32 isDone) {
    if ((gFieldControl->mTouch.mFlags & 1) == 0) {
        dog->mCounters.mNoTouchFrames++;
    } else {
        dog->mCounters.mNoTouchFrames = 0;
    }
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (SetDogStateByTouchPoint(dog, FALSE) != 0) {
        return TRUE;
    }
    if (isDone != 0) {
        if (TrySetDogState1088_inline(dog, gFieldControl->mItemIndex) == 0) {
            SetDogState(dog, 0x43d);
            return TRUE;
        }
    }
    return FALSE;
}

void UpdateDogState1095(struct DogObject *dog) {
    BOOL isDone;

    isDone = dog->mStateFrames > 0x3c;
    UpdateDogState1095To1101(dog, isDone);
}

void UpdateDogState1096(struct DogObject *dog) {
    UpdateDogState1095To1101(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState1097(struct DogObject *dog) {
    UpdateDogState1095To1101(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState1098(struct DogObject *dog) {
    UpdateDogState1095To1101(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState1099(struct DogObject *dog) {
    UpdateDogState1095To1101(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState1100(struct DogObject *dog) {
    UpdateDogState1095To1101(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogState1101(struct DogObject *dog) {
    UpdateDogState1095To1101(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogEarDragState(struct DogObject *dog, s16 earIndex) {
    s32 distanceSquared;
    s32 scale;
    s32 minRadius;
    s32 moveY;
    s32 moveX;
    s32 scale2;
    s32 scale3;
    s32 scaleSquared;
    s32 releaseRadiusSquared;
    s16 itemIndex;
    Vec3 fromCenter;

    GetTouchPointFacingCamera(gDogFieldControl, &dog->mEarDragPoints[earIndex], &dog->mTouchPoints[earIndex]);
    VEC_Subtract(&dog->mEarDragPoints[earIndex], &dog->mHeadPos, &fromCenter);
    distanceSquared = MUL_FIXED12_ROUNDED(fromCenter.x, fromCenter.x) +
                      MUL_FIXED12_ROUNDED(fromCenter.y, fromCenter.y) + MUL_FIXED12_ROUNDED(fromCenter.z, fromCenter.z);
    scale = GetDogScale(dog);
    minRadius = MUL_FIXED12_ROUNDED(scale, 0x19a0);
    if (distanceSquared < MUL_FIXED12_ROUNDED(minRadius, minRadius)) {
        AddScaledVec3(FX_Div(minRadius, FX_Sqrt(distanceSquared)), &fromCenter, &dog->mHeadPos,
                      &dog->mEarDragPoints[earIndex]);
    }
    AddDogStat(dog, 5, 0xa);
    if (!(gFieldControl->mTouch.mFlags & 1)) {
        dog->mCounters.mNoTouchFrames++;
    } else {
        dog->mCounters.mNoTouchFrames = 0;
    }
    dog->mCounters.mOffPointFrames = 0;
    moveY = gFieldControl->mTouchMoveY;
    moveX = gFieldControl->mTouchMoveX;
    if ((moveX > 0 ? moveX : -moveX) + (moveY > 0 ? moveY : -moveY) > 2) {
        dog->mCounters.mTouchMoveLevel = 0xc;
    } else if (dog->mCounters.mTouchMoveLevel != 0) {
        dog->mCounters.mTouchMoveLevel--;
    }
    if (dog->mCounters.mTouchMoveLevel != 0) {
        dog->mWinkKind = 2;
        dog->mLookTargetPos = dog->mFaceTargetPos;
        SetDogNextAnim(dog, 2, 4);
        SetDogNextAnim(dog, 3, (s16) (gDogBreedParams[dog->mSaveData->mBreed].mEarType + 2));
    } else {
        dog->mWinkKind = 0;
        dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
        SetDogNextAnim(dog, 2, 0);
        SetDogNextAnim(dog, 3, 0);
    }
    scale2 = GetDogScale(dog);
    scale3 = GetDogScale(dog);
    scaleSquared = MUL_FIXED12_ROUNDED(scale3, scale2);
    releaseRadiusSquared = MUL_FIXED12_ROUNDED(scaleSquared, 0x334);
    if (IsTouchHeldNear(gDogFieldControl, &dog->mTouchPoints[earIndex], releaseRadiusSquared) == 0) {
        SetDogState(dog, 0x43d);
        return;
    }
    itemIndex = gFieldControl->mItemIndex;
    if (!IsSpongeItemInUse_inline(GetItemOrNullShort_inline(itemIndex)) &&
        !IsShowerItem_inline(GetItemOrNullShort_inline(itemIndex))) {
        return;
    }
    if (dog->mConditionKind != 2) {
        return;
    }
    if (GetDogStat(dog, 5) > GetDogStat5HighLimit(dog)) {
        SetDogState(dog, 0x440);
    }
}

void UpdateDogState1102(struct DogObject *dog) {
    UpdateDogEarDragState(dog, 0);
}

void UpdateDogState1103(struct DogObject *dog) {
    UpdateDogEarDragState(dog, 1);
}

void UpdateDogState1104(struct DogObject *dog) {
    s32 scale;
    s32 scale2;
    s32 scaleSquared;
    struct FieldControl *control;
    s32 moveY;
    s32 moveX;
    s32 moveTimer;
    s16 itemIndex;
    s32 stat5;

    GetTouchPointFacingCamera(gDogFieldControl, &dog->mTailAimPoint, &dog->mTailTipPos);
    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    if (dog->mNextAnimIds[0] == 0x15c && IsDogAnimAtEnd(dog) != 0) {
        SetDogNextAnim(dog, 0, 0x15d);
    }
    scale = GetDogScale(dog);
    scale2 = GetDogScale(dog);
    scaleSquared = MUL_FIXED12_ROUNDED(scale2, scale);
    if (IsTouchHeldNear(gDogFieldControl, &dog->mTailTipPos, MUL_FIXED12_ROUNDED(scaleSquared, 0x802)) != 0) {
        dog->mStateValue4 = 0;
        dog->mStateValue5++;
        dog->mStateValue6 += GetAbsValue_inline(gFieldControl->mTouchMoveX);
        dog->mStateValue6 += GetAbsValue_inline(gFieldControl->mTouchMoveY);
    } else {
        dog->mStateValue4++;
    }
    AddDogStat(dog, 5, 0xa);
    if ((gFieldControl->mTouch.mFlags & 1) == 0) {
        dog->mCounters.mNoTouchFrames++;
    } else {
        dog->mCounters.mNoTouchFrames = 0;
    }
    dog->mCounters.mOffPointFrames = 0;
    control = gFieldControl;
    moveY = control->mTouchMoveY;
    moveX = control->mTouchMoveX;
    if (moveY <= 0) {
        moveY = -moveY;
    }
    if (moveX <= 0) {
        moveX = -moveX;
    }
    if (moveX + moveY > 2) {
        dog->mCounters.mTouchMoveLevel = 0xc;
    } else {
        moveTimer = dog->mCounters.mTouchMoveLevel;
        if (moveTimer != 0) {
            dog->mCounters.mTouchMoveLevel = moveTimer - 1;
        }
    }
    if (dog->mStateValue4 > 5) {
        SetDogState(dog, 0x43d);
        return;
    }
    if (dog->mStateFrames > 0x3c) {
        SetDogState(dog, 0x44d);
        return;
    }
    itemIndex = gFieldControl->mItemIndex;
    if (!IsSpongeItemInUse_inline(GetItemOrNullShort_inline(itemIndex)) &&
        !IsShowerItem_inline(GetItemOrNullShort_inline(itemIndex))) {
        return;
    }
    if (dog->mConditionKind != 2) {
        return;
    }
    stat5 = GetDogStat(dog, 5);
    if (stat5 <= GetDogStat5HighLimit(dog)) {
        return;
    }
    SetDogState(dog, 0x440);
}
