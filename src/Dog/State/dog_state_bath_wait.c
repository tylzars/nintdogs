#include "Dog/State/dog_state_bath_wait.h"
#include "Field/wander_box_geometry.h"
#include "vector_add_subtract_dot.h"
#include "System/vector_matrix_math.h"
#include "Dog/dog_shower_touch_track.h"
#include "Dog/Choice/dog_bath_state_choice.h"
#include "registers.h"
#include "Camera/field_camera_control.h"
#include "global_camera_base_transform.h"
#include "Field/field_items_and_touch.h"
#include "System/clock_and_touch.h"

void UpdateDogBathWaitA(struct DogObject *dog) {
    u16 roll;

    if (UpdateDogLookAndTouch(dog)) {
        return;
    }
    if (IsShowerItemAtIndex_inline(gFieldControl->mItemIndex)) {
        return;
    }
    roll = PickRandomBelow_inline(0x64);
    switch (roll) {
        default:
            return;
        case 0:
            SetDogState(dog, DOG_STATE_BATH_WAIT_B);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_BATH_WAIT_C);
            return;
    }
}

void UpdateDogBathWaitB(struct DogObject *dog) {
    if (UpdateDogLookAndTouch(dog)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BATH_WAIT_A);
}

void UpdateDogBathWaitC(struct DogObject *dog) {
    if (UpdateDogLookAndTouch(dog)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BATH_WAIT_A);
}

void UpdateDogBathWaitE(struct DogObject *dog) {
    AddDogStat(dog, 5, -0x32);
    if (dog->mStateFrames <= 0x50) {
        return;
    }
    SetDogState(dog, DOG_STATE_BATH_WAIT_A);
}

void UpdateDogBathTouch(struct DogObject *dog, Vec3 *point, s32 radiusScale) {
    struct FieldControl *control;
    u32 level;
    s32 mouthAnimId;
    u32 awayFrames;
    s32 itemIndex;
    s32 scaleSquared;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        control = gFieldControl;
        if ((control->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
            if (SumStylusMove_inline(control) > 0xa) {
                AddDogStat(dog, 1, 0x1e);
                AddDogStat(dog, DOG_STAT_SLEEPINESS, -3);
            } else {
                AddDogStillTouch_inline(dog);
                AddDogStat(dog, 5, -0xa);
                AddDogStat(dog, DOG_STAT_SLEEPINESS, 1);
            }
        }
    }
    UpdateDogNoTouchFrames_inline(dog);
    scaleSquared = GetDogScaleSquared_inline(dog);
    if (!IsTouchHeldNear(gDogFieldControl, point, MUL_FIXED12_ROUNDED(scaleSquared, radiusScale))) {
        dog->mCounters.mOffPointFrames++;
    } else {
        dog->mCounters.mOffPointFrames = 0;
    }
    if (SumStylusMove_inline(gFieldControl) > 2) {
        dog->mCounters.mTouchMoveLevel++;
    } else {
        DecrementDogTouchMoveLevel_inline(dog);
    }
    level = dog->mCounters.mTouchMoveLevel;
    if (level > 0x3c) {
        mouthAnimId = dog->mNextAnimIds[2];
        if (mouthAnimId != DOG_MOUTH_ANIM_NONE && mouthAnimId != DOG_MOUTH_ANIM_WAIT_A) {
            if (mouthAnimId == DOG_MOUTH_ANIM_MOUTH_B) {
                if (PickRandomBelow_inline(0x3c) == 0) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 3);
                }
            }
        } else if (IsDogLayerAnimFrameAtLeast(dog, 2, 0xa)) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 4);
        }
    } else if (level > 0x14) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 4);
        dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
        dog->mSwingKind = DOG_SWING_BY_CONDITION;
    }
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
    if (((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0 || awayFrames > 1) &&
        SetDogStateByTouchPoint(dog, TRUE)) {
        return;
    }
    itemIndex = gFieldControl->mItemIndex;
    if (!IsSpongeItemInUseAtIndex_inline(itemIndex) && !IsShowerItemAtIndex_inline(itemIndex)) {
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

void UpdateDogBathTouchHead(struct DogObject *dog) {
    Vec3 cameraPos;
    Vec3 touchPos;
    Vec3 cameraSide;
    Vec3 toTouch;

    cameraPos = gFieldControl->mCamera->mCamera.mPos;
    GetTouchPointFacingCamera(gDogFieldControl, &touchPos, &dog->mHeadPos);
    SetVec3_inline(&cameraSide, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    VEC_Subtract(&touchPos, &dog->mHeadPos, &toTouch);
    AddScaledVec3(0x3000, &toTouch, &cameraPos, &dog->mLookTargetPos);
    dog->mLookTargetPos.y += toTouch.y * 3 - 0x6000;
    if (VEC_DotProduct(&toTouch, &cameraSide) > 0) {
        dog->mHeadTwistAngle = 0xf400;
    } else {
        dog->mHeadTwistAngle = 0xc00;
    }
    UpdateDogBathTouch(dog, &dog->mHeadTopPos, 0x1004);
}

void UpdateDogBathTouchChest(struct DogObject *dog) {
    struct FieldControl *control;
    s32 sector;
    Vec3 cameraPos;
    Vec3 cameraSide;
    Vec3 cameraFront;
    Vec3 toTouch;

    cameraPos = gFieldControl->mCamera->mCamera.mPos;
    control = gDogFieldControl;
    SetVec3_inline(&cameraSide, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    GetTouchPointFacingCamera(control, &toTouch, &dog->mChestOffsetPos);
    VEC_Subtract(&toTouch, &dog->mChestOffsetPos, &toTouch);
    AddScaledVec3(0x7000, &toTouch, &cameraPos, &dog->mLookTargetPos);
    dog->mLookTargetPos.y += 0x8000;
    if (VEC_DotProduct(&toTouch, &cameraSide) > 0) {
        dog->mHeadTwistAngle = 0x1000;
    } else {
        dog->mHeadTwistAngle = 0xf000;
    }
    SetVec3_inline(&cameraFront, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                   NNS_G3dGlb.mCameraMtx.mRows[2].z);
    if (IsSpongeItemInUseAtIndex_inline(gFieldControl->mItemIndex) && dog->mStateFrames > 0x64) {
        sector = GetFrontOrSideSector(&cameraFront, &dog->mFrontAxis, &dog->mSideAxis);
        switch (sector) {
            case 1:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x19e);
                break;
            case 2:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x19f);
                break;
            default:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 1);
                break;
        }
    }
    UpdateDogBathTouch(dog, &dog->mChestOffsetPos, 0x2008);
}

void UpdateDogBathTouchWaist(struct DogObject *dog) {
    struct FieldControl *control;
    s32 sector;
    Vec3 cameraSide;
    Vec3 cameraFront;
    Vec3 toTouch;
    Vec3 cameraPos;

    control = gDogFieldControl;
    SetVec3_inline(&cameraSide, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    GetTouchPointFacingCamera(control, &toTouch, &dog->mChestPos);
    VEC_Subtract(&toTouch, &dog->mChestPos, &toTouch);
    cameraPos = gFieldControl->mCamera->mCamera.mPos;
    AddScaledVec3(0x3000, &toTouch, &cameraPos, &dog->mLookTargetPos);
    dog->mLookTargetPos.y += 0xa000;
    if (VEC_DotProduct(&toTouch, &cameraSide) > 0) {
        dog->mHeadTwistAngle = 0x1000;
    } else {
        dog->mHeadTwistAngle = 0xf000;
    }
    SetVec3_inline(&cameraFront, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                   NNS_G3dGlb.mCameraMtx.mRows[2].z);
    if (IsSpongeItemInUseAtIndex_inline(gFieldControl->mItemIndex) && dog->mStateFrames > 0x64) {
        sector = GetFrontOrSideSector(&cameraFront, &dog->mFrontAxis, &dog->mSideAxis);
        switch (sector) {
            case 1:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1e1);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
                dog->mLookMode = DOG_LOOK_AHEAD;
                dog->mHeadTwistAngle = 0;
                break;
            case 2:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1e2);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
                dog->mLookMode = DOG_LOOK_AHEAD;
                dog->mHeadTwistAngle = 0;
                break;
            default:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
                break;
        }
    }
    UpdateDogBathTouch(dog, dog->mWaistTailOffsetPos, 0x14d2);
}
