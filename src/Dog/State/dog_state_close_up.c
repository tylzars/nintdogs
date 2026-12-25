#include "Dog/State/dog_state_close_up.h"
#include "Dog/dog_item_follow_walk.h"
#include "System/vector_matrix_math.h"
#include "Dog/dog_face_and_focus.h"
#include "Dog/Choice/dog_next_state_choice.h"
#include "registers.h"
#include "Dog/Choice/dog_random_state_choice.h"
#include "vector_add_subtract_dot.h"
#include "Dog/State/dog_state_spot_bring.h"
#include "global_camera_base_transform.h"
#include "Camera/field_camera_control.h"
#include "System/clock_and_touch.h"

enum DogAnchorOffset { DOG_ANCHOR_OFFSET_UNUSED };

static inline void EndDogCloseUpState_inline(struct DogObject *dog) {
    Vec3 cameraRight;

    RequestDogPoseCamera(dog, DOG_POSE_STAND);
    SetVec3_inline(&cameraRight, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    if (VEC_DotProduct(&cameraRight, &dog->mUpAxis) < 0) {
        dog->mStateCounter = 0;
        SetDogState(dog, DOG_STATE_LIE_BL_DOWN_RIGHT);
    } else {
        dog->mStateCounter = 0;
        SetDogState(dog, DOG_STATE_LIE_BL_DOWN_LEFT);
    }
}

BOOL UpdateDogCloseUpState(struct DogObject *dog) {
    Vec3 anchorPos;
    Vec3 viewForward;
    Vec3 cameraUp;
    Vec3 cameraZAxis;
    Vec3 cameraPoint;
    Vec3 anchorPlanePos;
    Vec3 lookPlanePos;
    Vec3 planeNormal;
    Vec3 offset;
    Vec3 pointOffset;
    BOOL isSidePositive;
    BOOL isSideNegative;
    s32 radius;
    s32 pullScale;
    s32 reachSq;
    s32 reach;
    s32 flatLength;
    Vec3 *pullDir;
    s32 pull;
    enum DogAnchorOffset offsetZ;
    enum DogAnchorOffset offsetSq;

    isSidePositive = FALSE;
    isSideNegative = FALSE;
    radius = MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x2ca6);
    GetFlatViewDirection(&viewForward);
    SetVec3_inline(&cameraUp, NNS_G3dGlb.mCameraMtx.mRows[0].y, NNS_G3dGlb.mCameraMtx.mRows[1].y,
                   NNS_G3dGlb.mCameraMtx.mRows[2].y);
    SetVec3_inline(&cameraZAxis, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                   NNS_G3dGlb.mCameraMtx.mRows[2].z);
    cameraPoint = gFieldControl->mCamera->mCamera.mTarget;
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x5000), &cameraZAxis, &cameraPoint, &anchorPlanePos);
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), -0x2000), &cameraZAxis, &cameraPoint, &lookPlanePos);
    planeNormal.x = 0;
    planeNormal.y = 0x10000;
    planeNormal.z = 0;
    AddScaledVec3(-0x1000, &viewForward, &planeNormal, &planeNormal);
    GetTouchPointOnPlane(gDogFieldControl, &anchorPos, &anchorPlanePos, &planeNormal);
    GetTouchPointOnPlane(gDogFieldControl, &dog->mLookTargetPos, &lookPlanePos, &planeNormal);
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), -0x3800), &cameraZAxis, &anchorPos, &anchorPos);
    AddScaledVec3(MUL_FIXED12_NO_ROUND(1 - (s64) GetDogScale(dog), 0x800), &viewForward, &anchorPos, &anchorPos);
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0xf000), &cameraZAxis, &dog->mLookTargetPos,
                  &dog->mLookTargetPos);
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x1000), &cameraUp, &dog->mLookTargetPos,
                  &dog->mLookTargetPos);
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), -0x1800), &viewForward, &anchorPos, &dog->mMoveTargetPos);
    SetDogFaceTargetAhead(dog);
    UpdateDogWalkToTarget(dog, DOG_WALK_IN_FIELD);
    dog->mOrientTarget = anchorPos;
    pullScale = dog->mStateCounter2 < 8 ? dog->mStateCounter2 << 9 : 0x1000;
    VEC_Subtract(&anchorPos, &dog->mPos, &offset);
    reachSq = MUL_FIXED12_ROUNDED_S64(radius, radius) - MUL_FIXED12_ROUNDED_S64(offset.y, offset.y);
    reach = 0;
    if (reachSq > 0) {
        reach = FX_Sqrt(reachSq);
    }
    flatLength = MUL_FIXED12_ROUNDED_S64(offset.x, offset.x) + MUL_FIXED12_ROUNDED_S64(offset.z, offset.z);
    if (flatLength != 0) {
        flatLength = FX_Sqrt(flatLength);
        if (flatLength < reach) {
            pull = flatLength - reach;
            pull = -MUL_FIXED12_ROUNDED_S64(pull, pullScale);
            pullDir = &viewForward;
        } else {
            pull = DivideUnlessZero(flatLength - reach, flatLength);
            pull = MUL_FIXED12_ROUNDED_S64(pull, pullScale);
            pullDir = &offset;
        }
        if (dog->mPos.y > 0) {
            pull = MUL_FIXED12_ROUNDED_S64(pull, 0xe0);
            dog->mVelocity.x =
                MUL_FIXED12_ROUNDED_S64(dog->mVelocity.x, 0xf00) + MUL_FIXED12_ROUNDED_S64(pullDir->x, pull);
            dog->mVelocity.z =
                MUL_FIXED12_ROUNDED_S64(dog->mVelocity.z, 0xf00) + MUL_FIXED12_ROUNDED_S64(pullDir->z, pull);
        } else {
            pull = MUL_FIXED12_ROUNDED_S64(pull, 0x80);
            dog->mVelocity.x += MUL_FIXED12_ROUNDED_S64(pullDir->x, pull);
            dog->mVelocity.z += MUL_FIXED12_ROUNDED_S64(pullDir->z, pull);
        }
    }
    if (dog->mState == DOG_STATE_CLOSE_UP_BITE) {
        VEC_Subtract(&anchorPos, &dog->mChestPos, &pointOffset);
        offsetZ = pointOffset.z;
        offsetSq = MUL_FIXED12_ROUNDED_S64(pointOffset.x, pointOffset.x) +
                   MUL_FIXED12_ROUNDED_S64(pointOffset.y, pointOffset.y) + MUL_FIXED12_ROUNDED_S64(offsetZ, offsetZ);
        if (offsetSq > MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x200)) {
            if (VEC_DotProduct(&dog->mSideAxis, &pointOffset) > 0) {
                isSidePositive = TRUE;
            } else {
                isSideNegative = TRUE;
            }
        }
    }
    switch (dog->mNextAnimIds[0]) {
        case DOG_ANIM_BITE_B:
            if (PickRandomBelow_inline(0x28) == 0) {
                break;
            }
        case DOG_ANIM_WAIT_A:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x121);
            break;
        case DOG_ANIM_WAIT_A_SLOW_BLEND:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x122);
            break;
        case DOG_ANIM_BITE_C:
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x122);
            }
            break;
        case DOG_ANIM_BITE_D:
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x121);
            }
            break;
    }
    dog->mStateCounter2++;
    PlayDogSoundLoop(&dog->mSound, 0x26);
    dog->mCursorKind = DOG_CURSOR_HOLD;
    if (ShouldDogStopAttending(dog)) {
        PickDogConditionState(dog);
        return TRUE;
    }
    if (dog->mStateCounter2 > 300) {
        EndDogCloseUpState_inline(dog);
        return TRUE;
    }
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
        EndDogCloseUpState_inline(dog);
        return TRUE;
    }
    if (isSidePositive) {
        SetDogState(dog, DOG_STATE_CLOSE_UP_PULL_LEFT);
        return TRUE;
    }
    if (isSideNegative) {
        SetDogState(dog, DOG_STATE_CLOSE_UP_PULL_RIGHT);
        return TRUE;
    }
    return FALSE;
}

void UpdateDogCloseUpBite(struct DogObject *dog) {
    UpdateDogCloseUpState(dog);
}

void UpdateDogCloseUpPullLeft(struct DogObject *dog) {
    if (IsDogAnimFrame(dog, 3)) {
        dog->mGravity = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0x20);
        dog->mVelocity.y = -(dog->mGravity << 3);
    }
    if (UpdateDogCloseUpState(dog)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_CLOSE_UP_BITE);
}

void UpdateDogCloseUpPullRight(struct DogObject *dog) {
    if (IsDogAnimFrame(dog, 3)) {
        dog->mGravity = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0x20);
        dog->mVelocity.y = -(dog->mGravity << 3);
    }
    if (UpdateDogCloseUpState(dog)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_CLOSE_UP_BITE);
}

void UpdateDogScatteredViewSpotState(struct DogObject *dog) {
    s32 touchedSpot;
    s32 conditionKind;
    s32 distanceSq;

    touchedSpot = 0;
    if (gFieldControl->mTouchTimer == 0) {
        dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    } else {
        dog->mLookMode = touchedSpot;
    }
    SetDogFaceTargetAhead(dog);
    distanceSq = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    conditionKind = dog->mConditionKind;
    if (conditionKind != 2 && conditionKind != DOG_CONDITION_HAPPY && (reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
        dog->mDogIndex == GetSelectedDogIndex() && dog->mDogIndex == GetFocusDogIndex()) {
        touchedSpot = GetDogTouchedSpot(dog);
    }
    if (dog->mDogIndex == GetSelectedDogIndex() && dog->mDogIndex == GetFocusDogIndex()) {
        RequestEventForTouchingDogs(dog);
    }
    UpdateDogLookTarget(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    if (touchedSpot != 0 && GetDogTouchMoveSum_inline(gFieldControl) > 2) {
        dog->mCounters.mTouchMoveLevel++;
    } else if (dog->mCounters.mTouchMoveLevel != 0) {
        dog->mCounters.mTouchMoveLevel--;
    }
    SetDogFaceByCondition(dog);
    if (dog->mConditionKind != DOG_CONDITION_HAPPY) {
        dog->mStateCounter++;
    }
    if (!IsDogDoingTrickVariant(dog, 0x40, 1) && SetDogPoseActionState(dog, DOG_POSE_STAND)) {
        return;
    }
    if (ShouldDogStopAttending(dog) || IsDogStateTimeUp(dog)) {
        PickDogWeightedState_inline(dog);
        RemoveDogFromFrontRow(dog);
        return;
    }
    if (IsDogOutOfFocus(dog)) {
        SetDogState(dog, DOG_STATE_WATCH_FOCUS_TROT);
        RemoveDogFromFrontRow(dog);
        return;
    }
    if (touchedSpot != 0) {
        switch (touchedSpot) {
            case 1:
                SetDogState(dog, DOG_STATE_TOUCH_HEAD_STAND);
                break;
            case 2:
                SetDogState(dog, DOG_STATE_TOUCH_CHEST_STAND);
                break;
            case 3:
                SetDogState(dog, DOG_STATE_TOUCH_WAIST_STAND);
                break;
        }
        return;
    }
    if (distanceSq >= GetDogBodySize(dog) << 3) {
        return;
    }
    if (dog->mDogIndex == GetSelectedDogIndex() && dog->mDogIndex == GetFocusDogIndex()) {
        PickDogRandomState(dog);
        return;
    }
    PickDogNextState(dog);
}

void UpdateDogScatteredViewSpotWalk(struct DogObject *dog) {
    UpdateDogScatteredViewSpotState(dog);
}

void UpdateDogScatteredViewSpotWalkB(struct DogObject *dog) {
    UpdateDogScatteredViewSpotState(dog);
}

void UpdateDogScatteredViewSpotTrot(struct DogObject *dog) {
    UpdateDogScatteredViewSpotState(dog);
}

void UpdateDogScatteredViewSpotRunA(struct DogObject *dog) {
    UpdateDogScatteredViewSpotState(dog);
}

void UpdateDogScatteredViewSpotRunForSize(struct DogObject *dog) {
    UpdateDogScatteredViewSpotState(dog);
}
