#include "Dog/State/dog_state_bath_shower.h"
#include "Field/wander_box_geometry.h"
#include "vector_add_subtract_dot.h"
#include "fixed_divide_and_inverse.h"
#include "System/vector_matrix_math.h"
#include "Dog/dog_shower_touch_track.h"
#include "Dog/Choice/dog_bath_state_choice.h"
#include "Camera/field_camera_control.h"
#include "global_camera_base_transform.h"
#include "Field/field_items_and_touch.h"
#include "System/clock_and_touch.h"

static inline void SetDogLookTargetOffset_inline(struct DogObject *dog, s32 factor, Vec3 *axis, Vec3 *base) {
    s32 scale;

    scale = GetDogScale(dog);
    AddScaledVec3(scale * factor, axis, base, &dog->mLookTargetPos);
}

void UpdateDogBathShower(struct DogObject *dog, Vec3 *point, s32 radiusScale) {
    struct FieldControl *control;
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
    SetVec3_inline(&cameraSide, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    SetVec3_inline(&cameraFront, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                   NNS_G3dGlb.mCameraMtx.mRows[2].z);
    stylusX = gFieldControl->mTouchOffsetX;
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
    s32 sector;
    struct CameraAxisVec cameraAxis;

    if (dog->mStateFrames > 0x64) {
        SetVec3_inline(&cameraAxis.mAxis, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                       NNS_G3dGlb.mCameraMtx.mRows[2].z);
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
    UpdateDogNoTouchFrames_inline(dog);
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
    UpdateDogNoTouchFrames_inline(dog);
    dog->mCounters.mOffPointFrames = 0;
    if (SumStylusMove_inline(gFieldControl) > 2) {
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
    releaseRadiusSquared = MUL_FIXED12_ROUNDED(GetDogScaleSquared_inline(dog), 0x334);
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
    s16 itemIndex;

    GetTouchPointFacingCamera(gDogFieldControl, &dog->mTailAimPoint, &dog->mTailTipPos);
    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    if (dog->mNextAnimIds[0] == DOG_ANIM_RES_ST_A && IsDogAnimAtEnd(dog)) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x15d);
    }
    if (IsTouchHeldNear(gDogFieldControl, &dog->mTailTipPos,
                        MUL_FIXED12_ROUNDED(GetDogScaleSquared_inline(dog), 0x802))) {
        dog->mStateValue4 = 0;
        dog->mStateValue5++;
        dog->mStateValue6 += GetAbsValue_inline(gFieldControl->mTouchMoveX);
        dog->mStateValue6 += GetAbsValue_inline(gFieldControl->mTouchMoveY);
    } else {
        dog->mStateValue4++;
    }
    AddDogStat(dog, 5, 0xa);
    UpdateDogNoTouchFrames_inline(dog);
    dog->mCounters.mOffPointFrames = 0;
    if (SumStylusMove_inline(gFieldControl) > 2) {
        dog->mCounters.mTouchMoveLevel = 0xc;
    } else {
        DecrementDogTouchMoveLevel_inline(dog);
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
    if (GetDogStat(dog, 5) <= GetDogStat5HighLimit(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BATH_WAIT_E);
}
