#include "Dog/State/dog_state_face_camera.h"
#include "Dog/dog_item_follow_walk.h"
#include "Dog/State/dog_state_view_gait.h"
#include "Dog/dog_face_and_focus.h"
#include "Dog/Choice/dog_next_state_choice.h"
#include "registers.h"
#include "Dog/Choice/dog_touch_state_choice.h"
#include "fixed_arctangent.h"
#include "sin_cos_table.h"
#include "Dog/State/dog_state_idle_anims.h"
#include "Field/wander_box_geometry.h"
#include "Camera/field_camera_control.h"

void UpdateDogWatchFocusDogState(struct DogObject *dog, s32 watchMode) {
    struct DogObject *focusDog;
    s32 distanceSq;
    s32 fieldRadius;
    s32 radiusSq;
    s32 targetRadius;
    Vec3 focusPos;
    Vec3 focusFrontAxis;

    focusDog = GetDogObject(GetFocusDogIndex());
    if (focusDog != NULL) {
        switch (watchMode) {
            case DOG_WATCH_KEEP_AWAY:
                GetDogPos(focusDog, &focusPos);
                GetDogHeadPos(focusDog, &dog->mLookTargetPos);
                distanceSq = MeasureSquaredFloorDistance(&focusPos, &dog->mPos);
                fieldRadius = gField->mRadius;
                radiusSq = MUL_FIXED12_ROUNDED(fieldRadius, fieldRadius);
                if (dog->mStep != 0) {
                    SetDogMoveTargetToPos(dog);
                    GetDogHeadPos(focusDog, &dog->mFaceTargetPos);
                    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
                    if (distanceSq < MUL_FIXED12_ROUNDED(radiusSq, 0x5c4)) {
                        dog->mStep = 0;
                    }
                } else {
                    GetDogFrontAxis(focusDog, &focusFrontAxis);
                    targetRadius = MUL_FIXED12_ROUNDED(fieldRadius, 0x99c);
                    dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(focusFrontAxis.x, targetRadius);
                    dog->mMoveTargetPos.y = 0;
                    dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(focusFrontAxis.z, targetRadius);
                    SetDogFaceTargetAhead(dog);
                    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS |
                                                   DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
                    if (distanceSq > MUL_FIXED12_ROUNDED(radiusSq, 0x7d9)) {
                        dog->mStep = 1;
                    }
                }
                break;
            case DOG_WATCH_FACE:
                SetDogMoveTargetToPos(dog);
                GetDogHeadPos(focusDog, &dog->mFaceTargetPos);
                dog->mLookTargetPos = dog->mFaceTargetPos;
                UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
                break;
        }
    }
    dog->mStateCounter++;
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (ShouldDogStopAttending(dog) || IsDogStateTimeUp(dog)) {
        PickDogWeightedState_inline(dog);
        return;
    }
    if (GetSelectedDogIndex() == -1) {
        SetDogToViewSpotByConditionLevel_inline(dog);
    } else {
        if (dog->mStateValue3 != 0) {
            return;
        }
        if (PickRandomBelow_inline(0x28) != 0) {
            return;
        }
        switch (PickRandomBelow_inline(4)) {
            case 0:
                SetDogState(dog, DOG_STATE_WATCH_FOCUS_WAIT);
                return;
            case 1:
                SetDogState(dog, DOG_STATE_WATCH_FOCUS_DIG);
                return;
            case 2:
                SetDogState(dog, DOG_STATE_WATCH_FOCUS_HOP_SIDE);
                return;
            default:
                SetDogState(dog, DOG_STATE_WATCH_FOCUS_TROT);
                return;
        }
    }
}

void UpdateDogWatchFocusTrot(struct DogObject *dog) {
    UpdateDogWatchFocusDogState(dog, DOG_WATCH_KEEP_AWAY);
}

void UpdateDogWatchFocusWait(struct DogObject *dog) {
    UpdateDogWatchFocusDogState(dog, DOG_WATCH_FACE);
}

void UpdateDogWatchFocusDig(struct DogObject *dog) {
    UpdateDogWatchFocusDogState(dog, DOG_WATCH_FACE);
}

void UpdateDogWatchFocusHopSide(struct DogObject *dog) {
    UpdateDogWatchFocusDogState(dog, DOG_WATCH_FACE);
}

void UpdateDogFaceCameraState(struct DogObject *dog, s32 timeStep) {
    BOOL canGoToViewSpot;
    Vec3 viewSpot;

    canGoToViewSpot = FALSE;
    if (!IsDogKindReplaced(dog) && IsDogCameraLow()) {
        canGoToViewSpot = TRUE;
    }
    SetDogMoveTargetToPos(dog);
    GetDogFaceTargetPos(dog, &dog->mFaceTargetPos);
    GetDogViewSpot(dog, &viewSpot, &dog->mLookTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    dog->mStateCounter += timeStep;
    if (SetDogSubPoseActionState(dog, DOG_SUB_POSE_STAND)) {
        return;
    }
    if (TryFocusTouchedDog(dog, 0)) {
        return;
    }
    if (ShouldDogStopAttending(dog) || IsDogStateTimeUp(dog)) {
        PickDogWeightedState_inline(dog);
        return;
    }
    if (IsAnotherDogFocused(dog)) {
        dog->mStateCounter = 0;
        SetDogState(dog, DOG_STATE_WATCH_FOCUS_TROT);
        RemoveDogFromFrontRow(dog);
        return;
    }
    if (!canGoToViewSpot) {
        return;
    }
    SetDogToViewSpotByConditionLevel_inline(dog);
}

void UpdateDogFaceCameraWait(struct DogObject *dog) {
    UpdateDogSubAnimBySubPose(dog, DOG_SUB_POSE_STAND);
    UpdateDogFaceCameraState(dog, 0xa);
}

void UpdateDogFaceCameraTurn(struct DogObject *dog) {
    UpdateDogSubAnimBySubPose(dog, DOG_SUB_POSE_STAND);
    UpdateDogFaceCameraState(dog, 1);
}

void UpdateDogFaceOrLungeState(struct DogObject *dog, s32 firstLungeFrame, s32 lastLungeFrame, BOOL canLunge,
                               BOOL canFocus, BOOL canEnd, s32 touchLookMode, s32 idleLookMode) {
    s32 distanceSq;
    s32 deltaX;
    s32 deltaZ;
    s32 bodySize;
    s32 lungeLength;
    s32 otherBodySize;
    s32 angle;
    const s16 *sinCosTable;
    s32 sine;
    s32 cosine;
    BOOL isSwappedAction;
    Vec3 viewSpot;

    SetDogMoveTargetToPos(dog);
    GetDogFaceTargetPos(dog, &dog->mFaceTargetPos);
    GetDogViewSpot(dog, &viewSpot, &dog->mLookTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    deltaX = viewSpot.x - dog->mPos.x;
    deltaZ = viewSpot.z - dog->mPos.z;
    distanceSq = MUL_FIXED12_ROUNDED(deltaX, deltaX) + MUL_FIXED12_ROUNDED(deltaZ, deltaZ);
    if (canLunge && IsDogAnimFrameAtLeast(dog, firstLungeFrame) && IsDogAnimFrameAtMost(dog, lastLungeFrame)) {
        switch (dog->mConditionKind) {
            case DOG_CONDITION_RECOVERING:
            case DOG_CONDITION_SLEEPY:
                otherBodySize = GetDogBodySize(dog);
                lungeLength = MUL_FIXED12_ROUNDED(otherBodySize, 0x60);
                break;
            default:
                bodySize = GetDogBodySize(dog);
                lungeLength = MUL_FIXED12_ROUNDED(bodySize, 0x11c);
                break;
        }
        if (distanceSq < MUL_FIXED12_ROUNDED(lungeLength, lungeLength)) {
            dog->mVelocity.x = deltaX;
            dog->mVelocity.z = deltaZ;
        } else {
            angle = FX_Atan2Idx(deltaX, deltaZ) >> 4 << 1;
            sinCosTable = FX_SinCosTable_;
            sine = sinCosTable[angle];
            dog->mVelocity.x = MUL_FIXED12_ROUNDED(sine, lungeLength);
            cosine = sinCosTable[angle + 1];
            dog->mVelocity.z = MUL_FIXED12_ROUNDED(cosine, lungeLength);
        }
    }
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (dog->mKind == 1) {
        dog->mLookMode = DOG_LOOK_AHEAD_FAST;
    } else if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
        dog->mLookMode = *(s8 *) &touchLookMode;
    } else {
        dog->mLookMode = *(s8 *) &idleLookMode;
    }
    isSwappedAction = FALSE;
    if (dog->mConditionKind == 3) {
        dog->mStateCounter += 2;
    } else {
        dog->mStateCounter++;
    }
    if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
        if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
            isSwappedAction = TRUE;
        }
        ClearDogAction(dog);
    }
    if (isSwappedAction) {
        SetDogToViewSpotByConditionLevel_inline(dog);
    } else {
        if (IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
            StartDogFocus(dog);
            return;
        }
        if (SetDogPoseActionState(dog, DOG_POSE_STAND_A)) {
            return;
        }
        if (canFocus && (reg_GX_POWCNT & 0x8000) >> 0xf == 0 && TryFocusTouchedDog(dog, 1)) {
            return;
        }
        if (ShouldDogStopAttending(dog) || IsDogStateTimeUp(dog)) {
            PickDogWeightedState_inline(dog);
            return;
        }
        if (IsAnotherDogFocused(dog)) {
            dog->mStateCounter = 0;
            SetDogState(dog, DOG_STATE_WATCH_FOCUS_TROT);
            RemoveDogFromFrontRow(dog);
            return;
        }
        if (!IsDogCameraLow()) {
            SetDogState(dog, DOG_STATE_FACE_CAMERA_WAIT);
            return;
        }
        if (!canLunge && distanceSq > 0x400) {
            SetDogStateByTouchSide(dog);
            return;
        }
        if (!canEnd) {
            return;
        }
        PickDogNextState(dog);
    }
}

enum DogAnchorOffset { DOG_ANCHOR_OFFSET_UNUSED };
