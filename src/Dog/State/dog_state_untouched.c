#include "Dog/State/dog_state_untouched.h"
#include "System/vector_matrix_math.h"
#include "Dog/dog_face_and_focus.h"
#include "Dog/Choice/dog_touch_state_choice.h"
#include "Dog/Choice/dog_pose_end_choice.h"
#include "registers.h"
#include "Camera/field_camera_control.h"
#include "global_camera_base_transform.h"
#include "System/clock_and_touch.h"

struct DogUntouchedPoseFrameCounts gDogUntouchedPoseFrameCounts = {{0x12c, 0xf0, 0x1e0, 0x168, 0x1a4}};
struct DogTouchedPoseFrameCounts gDogTouchedPoseFrameCounts = {{0x1518, 0x1518, 0x1c20, 0x1770, 0x19c8}};

void UpdateDogFocusTouchHeadStand(struct DogObject *dog) {
    UpdateDogFocusTouch(dog);
}

void UpdateDogFocusTouchHeadStandA(struct DogObject *dog) {
    if (dog->mNextAnimIds[0] != DOG_ANIM_UP_A && IsDogAnimAtEnd(dog)) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x91);
    }
    UpdateDogFocusTouch(dog);
}

void UpdateDogFocusTouchHeadFrontStand(struct DogObject *dog) {
    UpdateDogFocusTouch(dog);
}

void UpdateDogFocusTouchHeadFrontStandA(struct DogObject *dog) {
    UpdateDogFocusTouch(dog);
}

void UpdateDogUntouchedPose(struct DogObject *dog, s32 pose, s32 trickId, s32 trickVariant, s32 pressMask) {
    s32 holdMask;
    BOOL isPose8;
    s32 fieldMode;
    s32 condition;
    u16 timeOut;
    s32 holdFrames;
    Vec3 cameraRight;
    Vec3 cameraUp;
    struct DogUntouchedPoseFrameCounts frameCounts;

    holdMask = 7;
    switch (pose) {
        default:
            if (dog->mAction == DOG_ACTION_LESSON_LISTEN) {
                dog->mLookTargetPos = (gFieldControl->mCamera)->mCamera.mPos;
            } else {
                GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
            }
            break;
        case DOG_POSE_STAND_A:
            holdMask = 3;
            break;
        case DOG_POSE_BELLY_UP_L:
        case DOG_POSE_BELLY_UP_R:
            isPose8 = pose == DOG_POSE_BELLY_UP_R;
            SetVec3_inline(&cameraRight, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                           NNS_G3dGlb.mCameraMtx.mRows[2].x);
            SetVec3_inline(&cameraUp, NNS_G3dGlb.mCameraMtx.mRows[0].y, NNS_G3dGlb.mCameraMtx.mRows[1].y,
                           NNS_G3dGlb.mCameraMtx.mRows[2].y);
            dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
            AddScaledVec3(isPose8 ? -0x5000 : 0x5000, &cameraRight, &dog->mLookTargetPos, &dog->mLookTargetPos);
            AddScaledVec3(0x1000, &cameraUp, &dog->mLookTargetPos, &dog->mLookTargetPos);
            if (dog->mLookMode != DOG_LOOK_AHEAD) {
                dog->mHeadTwistAngle = (isPose8 ? 0x6000 : -0x6000);
            }
            break;
    }
    UpdateDogTapCameraReset(dog, FALSE);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    UpdateDogPoseFace(dog, pose);
    if (dog->mAction == DOG_ACTION_LESSON_LISTEN) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR,
                       (s16) (gDogBreedParams[dog->mSaveData->mBreed].mEarType + DOG_EAR_ANIM_EARL_B));
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0);
    }
    (dog->mStateCounter)++;
    if (IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
        if (gFieldSetup->mMode != FIELD_MODE_EVENT_DOG) {
            SetDogCommandedTrick(dog, FindDogTrickSlot(dog, (u16) (dog->mAction - 0xc), dog->mActionVariant));
            SetDogActionIfFree(dog, DOG_ACTION_KEEP_POSE, (pose + 1) & 0xff);
        } else {
            SetDogCommandedTrick(dog, FindDogTrickSlot(dog, (u16) (dog->mAction - 0xc), dog->mActionVariant));
            SetDogActionIfFree(dog, DOG_ACTION_KEEP_POSE, 1);
        }
    }
    if (!IsDogDoingTrickVariant(dog, trickId, trickVariant) && SetDogPoseActionState(dog, pose)) {
        return;
    }
    if (!IsDogTargetingCamera(dog) || IsDogOutOfFocus(dog)) {
        SetDogPoseEndState(dog, pose);
        return;
    }
    if (IsDogTouchEffectActive(dog->mDogIndex)) {
        SetDogEatFromTouchState(dog, pose);
        return;
    }
    if (dog->mPos.y <= 0 && TryStartDogTouchState(dog, pose, pressMask, holdMask)) {
        return;
    }
    if (dog->mIsTrickCommanded && IsDogDoingTrickVariant(dog, trickId, trickVariant)) {
        (dog->mTrickHeldFrames)++;
        holdFrames = GetDogTrickHoldFrames(dog);
        if (dog->mStateFrames <= holdFrames) {
            return;
        }
        if (gFieldSetup->mMode == FIELD_MODE_EVENT_DOG) {
            return;
        }
        SetDogPoseEndState(dog, pose);
        return;
    }
    fieldMode = gFieldSetup->mMode;
    if (fieldMode == FIELD_MODE_EVENT_DOG) {
        return;
    }
    frameCounts = gDogUntouchedPoseFrameCounts;
    condition = dog->mConditionKind;
    timeOut = frameCounts.mFrameCounts[dog->mKind];
    switch (condition) {
        case DOG_CONDITION_SLEEPY:
            timeOut += 0x78;
            break;
        case DOG_CONDITION_RECOVERING:
            timeOut -= 0x3c;
            break;
        case DOG_CONDITION_HAPPY:
        case 2:
            timeOut -= 0x78;
            break;
    }
    if (fieldMode == FIELD_MODE_WALK_PARK) {
        timeOut -= 0x78;
    }
    if (dog->mStateFrames <= timeOut) {
        return;
    }
    if (((const struct DogObject *) dog)->mConditionKind != DOG_CONDITION_HAPPY) {
        FinishDogTarget(dog);
    }
    SetDogPoseEndState(dog, pose);
}

void UpdateDogUntouchedStand(struct DogObject *dog) {
    UpdateDogUntouchedPose(dog, DOG_POSE_STAND, 0, 1, 0x1ff);
}

void UpdateDogUntouchedStandA(struct DogObject *dog) {
    UpdateDogUntouchedPose(dog, DOG_POSE_STAND_A, 9, 1, 0x1f);
}

void UpdateDogUntouchedStandB(struct DogObject *dog) {
    UpdateDogUntouchedPose(dog, DOG_POSE_STAND_B, 9, 2, 0x78);
}

void UpdateDogUntouchedSit(struct DogObject *dog) {
    UpdateDogUntouchedPose(dog, DOG_POSE_SIT, 3, 1, 0x1f);
}

void UpdateDogUntouchedDown(struct DogObject *dog) {
    UpdateDogUntouchedPose(dog, DOG_POSE_DOWN, 4, 1, 0x1f);
}

void UpdateDogUntouchedLieLeft(struct DogObject *dog) {
    UpdateDogUntouchedPose(dog, DOG_POSE_LIE_L, 5, 1, 0x57);
    dog->mHeadTwistAngle = 0xe000;
}

void UpdateDogUntouchedLieRight(struct DogObject *dog) {
    UpdateDogUntouchedPose(dog, DOG_POSE_LIE_R, 6, 1, 0x2f);
    dog->mHeadTwistAngle = 0x2000;
}

void UpdateDogUntouchedBellyUpLeft(struct DogObject *dog) {
    UpdateDogUntouchedPose(dog, DOG_POSE_BELLY_UP_L, 7, 1, 0x7f);
}

void UpdateDogUntouchedBellyUpRight(struct DogObject *dog) {
    UpdateDogUntouchedPose(dog, DOG_POSE_BELLY_UP_R, 8, 1, 0x7f);
}

void UpdateDogTouchedPose(struct DogObject *dog, s32 pose, s32 pressMask, Vec3 *point, s32 radiusScale,
                          s32 pointIndex) {
    s32 holdMask;
    s32 scaleSquared;
    u32 moveFrames;
    u32 offFrames;
    BOOL isTimedOut;
    s32 poseFrames;
    s32 condition;
    u16 timeOut;
    struct DogTouchedPoseFrameCounts frameCounts;

    holdMask = 7;
    UpdateDogTouchStats(dog, *(s8 *) &pointIndex);
    UpdateDogTapCameraReset(dog, TRUE);
    scaleSquared = GetDogScaleSquared_inline(dog);
    if (!IsTouchHeldNear(gDogFieldControl, point, MUL_FIXED12_ROUNDED(scaleSquared, radiusScale))) {
        dog->mCounters.mOffPointFrames++;
    } else {
        dog->mCounters.mOffPointFrames = 0;
    }
    if (GetDogTouchMoveSum_inline(gFieldControl) > 2) {
        dog->mCounters.mTouchMoveLevel++;
    } else if (dog->mCounters.mTouchMoveLevel != 0) {
        dog->mCounters.mTouchMoveLevel--;
    }
    UpdateDogPoseFace(dog, pose);
    if (dog->mCounters.mOffPointFrames <= 2) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    dog->mStateCounter++;
    moveFrames = dog->mCounters.mTouchMoveLevel;
    if (pose == DOG_POSE_STAND_A) {
        holdMask = 3;
    }
    if (moveFrames > 0x28) {
        RewardDogCommandedTrick(dog, *(s8 *) &pointIndex);
    }
    if (IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
        if (gFieldSetup->mMode != FIELD_MODE_EVENT_DOG) {
            SetDogCommandedTrick(dog, FindDogTrickSlot(dog, (u16) (dog->mAction - 0xc), dog->mActionVariant));
            SetDogActionIfFree(dog, DOG_ACTION_KEEP_POSE, (pose + 1) & 0xff);
        } else {
            ClearDogAction(dog);
        }
    }
    if (SetDogPoseActionState(dog, pose)) {
        return;
    }
    if (!IsDogTargetingCamera(dog) || IsDogOutOfFocus(dog)) {
        SetDogPoseEndState(dog, pose);
        return;
    }
    if (IsDogTouchEffectActive(dog->mDogIndex)) {
        SetDogEatFromTouchState(dog, pose);
        return;
    }
    if (dog->mStateFrames == 2 && dog->mCounters.mOffPointFrames != 0) {
        ApplyDogTouchEffect(dog);
        SetDogState(dog, (s16) (pose + 0x13d));
        return;
    }
    offFrames = dog->mCounters.mOffPointFrames;
    if (offFrames > 0x14 || (reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        SetDogState(dog, (s16) (pose + 0xec));
        return;
    }
    if (((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0 || offFrames > 1) &&
        TryStartDogTouchState(dog, pose, pressMask, holdMask)) {
        return;
    }
    if (IsMode11Settle4Dog(dog)) {
        isTimedOut = FALSE;
    } else {
        poseFrames = dog->mStateCounter;
        frameCounts = gDogTouchedPoseFrameCounts;
        condition = dog->mConditionKind;
        timeOut = frameCounts.mFrameCounts[dog->mKind];
        switch (condition) {
            case DOG_CONDITION_SLEEPY:
                timeOut += 0x12c;
                break;
            case DOG_CONDITION_RECOVERING:
                timeOut += 0x12c;
                break;
            case DOG_CONDITION_HAPPY:
            case 2:
                timeOut -= 0x12c;
                break;
        }
        if (gFieldSetup->mMode == FIELD_MODE_WALK_PARK) {
            timeOut -= 0x12c;
        }
        isTimedOut = poseFrames > timeOut;
    }
    if (isTimedOut) {
        switch (pose) {
            case DOG_POSE_LIE_L:
                SetDogState(dog, DOG_STATE_TOUCHED_LIE_LEFT_TO_STAND);
                return;
            case DOG_POSE_LIE_R:
                SetDogState(dog, DOG_STATE_TOUCHED_LIE_RIGHT_TO_STAND);
                return;
            case DOG_POSE_BELLY_UP_L:
                SetDogState(dog, DOG_STATE_TOUCHED_BELLY_UP_LEFT_TO_STAND);
                return;
            case DOG_POSE_BELLY_UP_R:
                SetDogState(dog, DOG_STATE_TOUCHED_BELLY_UP_RIGHT_TO_STAND);
                return;
            case DOG_POSE_STAND:
            case DOG_POSE_STAND_A:
            case DOG_POSE_STAND_B:
            case DOG_POSE_SIT:
            case DOG_POSE_DOWN:
            default:
                SetDogState(dog, DOG_STATE_TOUCHED_WAIT_E);
                return;
        }
    }
    if (dog->mCounters.mOffPointFrames > 2 && SetDogSwipeState(dog, pose)) {
        return;
    }
    if (SetDogRubState(dog, pose, dog->mCounters.mTouchMoveLevel)) {
        return;
    }
    TryStartDogCondition2State(dog, pose);
}
