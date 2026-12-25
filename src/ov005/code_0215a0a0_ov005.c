#include "ov005/code_0215a0a0_ov005.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_02067c84.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215b870_ov005.h"
#include "ov005/code_0215bc8c.h"
#include "code_020a54c0.h"
#include "main/code_020dc7dc.h"
#include "code_020a60fc.h"
#include "code_020748c0.h"
#include "ov003/code_02172200.h"

static inline void SetDogLookTargetOffset_inline(struct DogObject *dog, s32 factor, Vec3 *axis, Vec3 *base) {
    s32 scale;

    scale = GetDogScale(dog);
    AddScaledVec3(scale * factor, axis, base, &dog->mLookTargetPos);
}

void UpdateDogBathShower(struct DogObject *dog, Vec3 *point, s32 radiusScale) {
    struct FieldControl *control;
    struct FieldControl *control2;
    s32 stylusX;
    s32 stylusY;
    u32 awayFrames;
    Vec3 cameraSide;
    Vec3 cameraFront;

    control = gFieldControl;
    if ((control->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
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
        if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
            SetDogState(dog, DOG_STATE_BATH_WAIT_A);
            return;
        }
        SetDogState(dog, DOG_STATE_BATH_WAIT_E);
        return;
    }
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) == 0 && awayFrames <= 1) {
        return;
    }
    SetDogStateByTouchPoint(dog, TRUE);
}

void UpdateDogBathShowerChest(struct DogObject *dog) {
    if (dog->mStateFrames > 0xc8) {
        SetDogState(dog, DOG_STATE_BATH_SHOWER_YAWN_A);
    }
    UpdateDogBathShower(dog, &dog->mChestOffsetPos, 0x2008);
}

void UpdateDogBathShowerWaist(struct DogObject *dog) {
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
                SetDogState(dog, DOG_STATE_BATH_WAIT_LEFT_FOOT);
                break;
            case 2:
                SetDogState(dog, DOG_STATE_BATH_WAIT_RIGHT_FOOT);
                break;
        }
    }
    UpdateDogBathShower(dog, dog->mWaistTailOffsetPos, 0x14d2);
}

void UpdateDogBathShowerTail(struct DogObject *dog) {
    UpdateDogBathShower(dog, &dog->mTailTipPos, 0x802);
}

static inline BOOL IsSpongeItemInUse_inline(struct ItemObject *item) {
    if (item != NULL && item->mStatus.mCategory == ITEM_CLASS_SPONGE && item->mStatus.mState == ITEM_STATE_DRAG) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsShowerItem_inline(struct ItemObject *item) {
    if (item != NULL && item->mStatus.mCategory == ITEM_CLASS_SHOWER) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL TrySetDogBathWaitE_inline(struct DogObject *dog, s16 itemIndex) {
    if (IsSpongeItemInUse_inline(GetItemOrNullShort_inline(itemIndex)) ||
        IsShowerItem_inline(GetItemOrNullShort_inline(itemIndex))) {
        if (dog->mConditionKind == 2 && GetDogStat(dog, 5) > GetDogStat5HighLimit(dog)) {
            SetDogState(dog, DOG_STATE_BATH_WAIT_E);
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UpdateDogBathReaction(struct DogObject *dog, BOOL isDone) {
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
        dog->mCounters.mNoTouchFrames++;
    } else {
        dog->mCounters.mNoTouchFrames = 0;
    }
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (SetDogStateByTouchPoint(dog, FALSE)) {
        return TRUE;
    }
    if (isDone) {
        if (!TrySetDogBathWaitE_inline(dog, gFieldControl->mItemIndex)) {
            SetDogState(dog, DOG_STATE_BATH_WAIT_A);
            return TRUE;
        }
    }
    return FALSE;
}

void UpdateDogBathWaitAHeadShake(struct DogObject *dog) {
    BOOL isDone;

    isDone = dog->mStateFrames > 0x3c;
    UpdateDogBathReaction(dog, isDone);
}

void UpdateDogBathShowerYawnA(struct DogObject *dog) {
    UpdateDogBathReaction(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogBathWaitLeftPaw(struct DogObject *dog) {
    UpdateDogBathReaction(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogBathWaitRightPaw(struct DogObject *dog) {
    UpdateDogBathReaction(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogBathWaitLeftFoot(struct DogObject *dog) {
    UpdateDogBathReaction(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogBathWaitRightFoot(struct DogObject *dog) {
    UpdateDogBathReaction(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogBathWaitAra(struct DogObject *dog) {
    UpdateDogBathReaction(dog, IsDogAnimAtEnd(dog));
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
    if (!(gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN)) {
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
        dog->mWinkKind = DOG_WINK_C;
        dog->mLookTargetPos = dog->mFaceTargetPos;
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 4);
        SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR,
                       (s16) (gDogBreedParams[dog->mSaveData->mBreed].mEarType + DOG_EAR_ANIM_EARL_A));
    } else {
        dog->mWinkKind = DOG_WINK_A;
        dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0);
        SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
    }
    scale2 = GetDogScale(dog);
    scale3 = GetDogScale(dog);
    scaleSquared = MUL_FIXED12_ROUNDED(scale3, scale2);
    releaseRadiusSquared = MUL_FIXED12_ROUNDED(scaleSquared, 0x334);
    if (!IsTouchHeldNear(gDogFieldControl, &dog->mTouchPoints[earIndex], releaseRadiusSquared)) {
        SetDogState(dog, DOG_STATE_BATH_WAIT_A);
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
        SetDogState(dog, DOG_STATE_BATH_WAIT_E);
    }
}

void UpdateDogBathEarDragLeft(struct DogObject *dog) {
    UpdateDogEarDragState(dog, 0);
}

void UpdateDogBathEarDragRight(struct DogObject *dog) {
    UpdateDogEarDragState(dog, 1);
}

void UpdateDogBathTouchTail(struct DogObject *dog) {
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
    if (dog->mNextAnimIds[0] == DOG_ANIM_RES_ST_A && IsDogAnimAtEnd(dog)) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x15d);
    }
    scale = GetDogScale(dog);
    scale2 = GetDogScale(dog);
    scaleSquared = MUL_FIXED12_ROUNDED(scale2, scale);
    if (IsTouchHeldNear(gDogFieldControl, &dog->mTailTipPos, MUL_FIXED12_ROUNDED(scaleSquared, 0x802))) {
        dog->mStateValue4 = 0;
        dog->mStateValue5++;
        dog->mStateValue6 += GetAbsValue_inline(gFieldControl->mTouchMoveX);
        dog->mStateValue6 += GetAbsValue_inline(gFieldControl->mTouchMoveY);
    } else {
        dog->mStateValue4++;
    }
    AddDogStat(dog, 5, 0xa);
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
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
        SetDogState(dog, DOG_STATE_BATH_WAIT_A);
        return;
    }
    if (dog->mStateFrames > 0x3c) {
        SetDogState(dog, DOG_STATE_BATH_WAIT_ARA);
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
    SetDogState(dog, DOG_STATE_BATH_WAIT_E);
}
