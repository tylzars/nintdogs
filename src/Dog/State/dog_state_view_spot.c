#include "Dog/State/dog_state_view_spot.h"
#include "Dog/dog_item_follow_walk.h"
#include "Camera/field_camera_creation.h"
#include "System/vector_matrix_math.h"
#include "Dog/State/dog_state_view_gait.h"
#include "Dog/dog_face_and_focus.h"
#include "Dog/Choice/dog_next_state_choice.h"
#include "registers.h"
#include "global_camera_base_transform.h"

void UpdateDogWalkToViewSpotState(struct DogObject *dog) {
    s32 touchedSpot;
    s32 distanceSq;
    BOOL isDoingVariant1;
    BOOL isDoingVariant3;
    BOOL hasArrived;
    BOOL isKindReplaced;
    BOOL isSwapBitClear;
    BOOL isLowCameraView;
    BOOL isScreenOk;
    s32 nearScale;
    s16 otherIndex;
    struct DogObject *otherDog;
    struct DogCamera *camera;
    Vec3 cameraAxis;

    touchedSpot = 0;
    isDoingVariant1 = IsDogDoingTrickVariant(dog, 1, 1);
    isDoingVariant3 = IsDogDoingTrickVariant(dog, 1, 3);
    hasArrived = FALSE;
    isKindReplaced = IsDogKindReplaced(dog);
    isSwapBitClear = (reg_GX_POWCNT & 0x8000) >> 0xf == 0;
    isLowCameraView = FALSE;
    if (IsDogCameraLow()) {
        isScreenOk = TRUE;
        if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0 && !isDoingVariant1) {
            isScreenOk = FALSE;
        }
        if (isScreenOk) {
            isLowCameraView = TRUE;
        }
    }
    nearScale = (u32) ((s8) (dog->mConditionKind - 4) & 0xff) <= 1 ? 0x2000 : 0x8000;
    if (dog->mStateFrames < 0x1e) {
        GetFieldCameraPos(&dog->mMoveTargetPos);
        if (GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos)) {
            dog->mLookMode = gDogLookModesByCondition[dog->mConditionKind];
        } else {
            dog->mLookMode = DOG_LOOK_AHEAD;
        }
        SetDogFaceTargetAhead(dog);
        distanceSq = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_CENTER);
    } else {
        GetDogViewSpot(dog, &dog->mMoveTargetPos, &dog->mLookTargetPos);
        if (gFieldControl->mTouchTimer == 0) {
            dog->mLookMode = gDogLookModesByCondition[dog->mConditionKind];
        } else {
            dog->mLookMode = DOG_LOOK_AHEAD;
        }
        if (isKindReplaced) {
            SetVec3_inline(&cameraAxis, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                           NNS_G3dGlb.mCameraMtx.mRows[2].z);
            AddScaledVec3(-0x5000, &cameraAxis, &dog->mMoveTargetPos, &dog->mMoveTargetPos);
        }
        SetDogFaceTargetAhead(dog);
        distanceSq = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_CENTER |
                                                    DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
        if (distanceSq < 0x19000) {
            AddDogToFrontRow(dog);
            hasArrived = TRUE;
        }
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && dog->mDogIndex == GetSelectedDogIndex() &&
        dog->mDogIndex == GetFocusDogIndex() && distanceSq < 0x10000) {
        touchedSpot = GetDogTouchedSpot(dog);
    }
    for (otherIndex = 0; otherIndex < 3; otherIndex++) {
        if (IsDogCollidingWithDog(dog, otherIndex)) {
            otherDog = GetDogObject(otherIndex);
            if (otherDog != NULL && !IsDogTargetingCamera(otherDog)) {
                RequestDogEvent(otherDog, DOG_EVENT_STEP_AWAY);
                SetDogEventPos2(otherDog, &dog->mPos);
            }
        }
    }
    if (!isDoingVariant3 && GetSelectedDogIndex() == -1 && GetFocusDogIndex() == -1 && dog->mStep == 0) {
        dog->mStep = 1;
        camera = &GetFieldCamera()->mDogCamera;
        camera->mIsHeld = TRUE;
        RequestCameraView(CAMERA_VIEW_ALL_DOGS_SIZED, -1);
    }
    if (!isKindReplaced) {
        SetDogBaseAnimByCondition(dog);
    }
    if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
        AdvanceDogAction13(dog);
    }
    if (isDoingVariant1 || isDoingVariant3) {
        UpdateDogFaceByCondition(dog);
    } else {
        SetDogFaceByCondition(dog);
    }
    if (!IsDogDoingTrick(dog, DOG_TRICK_CALL) && SetDogActionState(dog, 0, NULL, TRUE)) {
        ClearDogActionOne_inline(dog);
        return;
    }
    if (ShouldDogStopAttending(dog)) {
        PickDogWeightedState_inline(dog);
        ClearDogActionOne_inline(dog);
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
        ClearDogActionOne_inline(dog);
        return;
    }
    if (GetSelectedDogIndex() != -DOG_ACTION_START_IDLE_TRICK && GetFocusDogIndex() != -DOG_TRICK_CALL &&
        dog->mDogIndex != GetFocusDogIndex()) {
        SetDogState(dog, DOG_STATE_WATCH_FOCUS_TROT);
        RemoveDogFromFrontRow(dog);
        ClearDogActionOne_inline(dog);
        return;
    }
    if (hasArrived && (isLowCameraView || isSwapBitClear || isKindReplaced)) {
        if (distanceSq < MUL_FIXED12_ROUNDED(nearScale, GetDogBodySize(dog))) {
            if (isDoingVariant3) {
                StartDogFocus(dog);
            } else {
                dog->mStateCounter = 0;
                PickDogNextState(dog);
            }
            ClearDogActionOne_inline(dog);
            return;
        }
    }
    if (dog->mStateFrames <= DOG_VIEW_SPOT_FRAME_LIMIT) {
        return;
    }
    PickDogWeightedState_inline(dog);
    if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
        ClearDogAction(dog);
        return;
    }
    if (!IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
        return;
    }
    ClearDogAction(dog);
}

static inline void UpdateDogWalkToEdgeState_inline(struct DogObject *dog) {
    s32 distanceSq;

    SetDogFaceTargetAhead(dog);
    distanceSq = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS |
                                                DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
    UpdateDogTarget(dog, TRUE);
    if (dog->mStateFrames > 0x28 && TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TryStartDogTargetState(dog, FALSE)) {
        return;
    }
    if (distanceSq < GetDogBodySize(dog) << 6) {
        SetDogRoamState(dog);
        return;
    }
    if (dog->mStateFrames <= DOG_WALK_TO_EDGE_FRAME_LIMIT) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogToViewSpotWalk(struct DogObject *dog) {
    UpdateDogWalkToViewSpotState(dog);
}

void UpdateDogToViewSpotWalkB(struct DogObject *dog) {
    UpdateDogWalkToViewSpotState(dog);
}

void UpdateDogToViewSpotTrot(struct DogObject *dog) {
    UpdateDogWalkToViewSpotState(dog);
}

void UpdateDogToViewSpotRun(struct DogObject *dog) {
    UpdateDogWalkToViewSpotState(dog);
}

void UpdateDogToViewSpotRunForSize(struct DogObject *dog) {
    UpdateDogWalkToViewSpotState(dog);
}

void UpdateDogToEdgeWalk(struct DogObject *dog) {
    UpdateDogWalkToEdgeState_inline(dog);
}

void UpdateDogToEdgeWalkB(struct DogObject *dog) {
    UpdateDogWalkToEdgeState_inline(dog);
}

void UpdateDogToEdgeTrot(struct DogObject *dog) {
    UpdateDogWalkToEdgeState_inline(dog);
}

void UpdateDogToEdgeRun(struct DogObject *dog) {
    UpdateDogWalkToEdgeState_inline(dog);
}

void UpdateDogToEdgeRunForSize(struct DogObject *dog) {
    UpdateDogWalkToEdgeState_inline(dog);
}

enum DogAnchorOffset { DOG_ANCHOR_OFFSET_UNUSED };
