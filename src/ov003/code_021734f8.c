#include "ov003/code_021734f8.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ff8058.h"
#include "ov003/code_0217cd3c.h"
#include "ov003/code_02189794.h"
#include "ov003/code_0218ac1c.h"
#include "registers.h"
#include "ov003/code_021836e4.h"
#include "ov003/code_0218a244.h"
#include "ov003/code_0218c834.h"
#include "fixed_arctangent.h"
#include "ov003/code_0216bda8.h"
#include "ov003/code_0216bcb0.h"
#include "ov003/code_0218b5b8.h"
#include "code_02067c84.h"
#include "code_020aa218.h"
#include "sin_cos_table.h"
#include "ov003/code_02172200.h"

// state frames after which a dog at its view spot walks off toward the edge
#define DOG_VIEW_SPOT_FRAME_LIMIT 0x258
// frames after which a walk to the edge ends
#define DOG_WALK_TO_EDGE_FRAME_LIMIT 0x190
// moves off while near the focused dog, else turns to face it
#define DOG_WATCH_KEEP_AWAY 0
// only turns to face the focused dog
#define DOG_WATCH_FACE 1
s8 gDogLookModesByCondition[8] = {7, 7, 7, 7, 4, 4, 0, 0};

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
    Vec3 *moveTarget;
    s32 axisY;
    s32 axisZ;
    s32 walkDistanceSq;
    s16 otherIndex;
    void *otherDog;
    struct DogCamera *camera;
    s32 bodySize;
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
            moveTarget = &dog->mMoveTargetPos;
            axisY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
            axisZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
            cameraAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
            cameraAxis.y = axisY;
            cameraAxis.z = axisZ;
            AddScaledVec3(-0x5000, &cameraAxis, moveTarget, moveTarget);
        }
        SetDogFaceTargetAhead(dog);
        walkDistanceSq = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_CENTER |
                                                        DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
        distanceSq = walkDistanceSq;
        if (walkDistanceSq < 0x19000) {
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
        if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
            ClearDogAction(dog);
            return;
        }
        if (!IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
            return;
        }
        ClearDogAction(dog);
        return;
    }
    if (ShouldDogStopAttending(dog)) {
        switch (PickDogRandomLevel(dog)) {
            case 0:
                SetDogState(dog, DOG_STATE_TO_EDGE_WALK);
                break;
            case 1:
                SetDogState(dog, DOG_STATE_TO_EDGE_TROT);
                break;
            case 2:
                SetDogState(dog, DOG_STATE_TO_EDGE_RUN);
                break;
            case 3:
                SetDogState(dog, DOG_STATE_TO_EDGE_RUN_FOR_SIZE);
                break;
        }
        if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
            ClearDogAction(dog);
        } else if (IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
            ClearDogAction(dog);
        }
        if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
            ClearDogAction(dog);
            return;
        }
        if (!IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
            return;
        }
        ClearDogAction(dog);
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
        if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
            ClearDogAction(dog);
            return;
        }
        if (!IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
            return;
        }
        ClearDogAction(dog);
        return;
    }
    if (GetSelectedDogIndex() != -1 && GetFocusDogIndex() != -1 && dog->mDogIndex != GetFocusDogIndex()) {
        SetDogState(dog, DOG_STATE_WATCH_FOCUS_TROT);
        RemoveDogFromFrontRow(dog);
        if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
            ClearDogAction(dog);
            return;
        }
        if (!IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
            return;
        }
        ClearDogAction(dog);
        return;
    }
    if (hasArrived && (isLowCameraView || isSwapBitClear || isKindReplaced)) {
        bodySize = GetDogBodySize(dog);
        if (distanceSq < MUL_FIXED12_ROUNDED(nearScale, bodySize)) {
            if (isDoingVariant3) {
                StartDogFocus(dog);
            } else {
                dog->mStateCounter = 0;
                PickDogNextState(dog);
            }
            if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
                ClearDogAction(dog);
                return;
            }
            if (!IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
                return;
            }
            ClearDogAction(dog);
            return;
        }
    }
    if (dog->mStateFrames <= DOG_VIEW_SPOT_FRAME_LIMIT) {
        return;
    }
    switch (PickDogRandomLevel(dog)) {
        case 0:
            SetDogState(dog, DOG_STATE_TO_EDGE_WALK);
            break;
        case 1:
            SetDogState(dog, DOG_STATE_TO_EDGE_TROT);
            break;
        case 2:
            SetDogState(dog, DOG_STATE_TO_EDGE_RUN);
            break;
        case 3:
            SetDogState(dog, DOG_STATE_TO_EDGE_RUN_FOR_SIZE);
            break;
    }
    if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
        ClearDogAction(dog);
    } else if (IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
        ClearDogAction(dog);
    }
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

void UpdateDogSubPoseWaitState(struct DogObject *dog, s32 subPose, s32 fallbackState) {
    struct ItemObject *heldItem;
    s32 commandCase;
    s32 longWaitKind;
    s32 waitFrames;
    s32 shortWaitKind;
    s32 condition;
    u16 roll;
    s32 stateFrames;

    heldItem = GetDogHeldItem(dog);
    commandCase = dog->mAction + 3;
    switch (commandCase) {
        case 0:
        case 1:
        case 2:
            RetryRefuseDownDogAction(dog);
        case 3:
            if (dog->mConditionKind != 2) {
                longWaitKind = dog->mCurrentKind;
                switch (longWaitKind) {
                    case 2:
                    case 3:
                    case 4:
                    default:
                        waitFrames = 0x12c;
                        break;
                    case 0:
                    case 1:
                    case 5:
                    case 6:
                        waitFrames = 0xc8;
                        break;
                }
            } else {
                waitFrames = 0x32;
            }
            break;
        case 4:
        case 5:
        case 6:
            if (dog->mConditionKind != 2) {
                shortWaitKind = dog->mCurrentKind;
                switch (shortWaitKind) {
                    case 1:
                    case 2:
                    case 5:
                    case 6:
                    default:
                        waitFrames = 0x14;
                        break;
                    case 0:
                    case 3:
                        waitFrames = 0x28;
                        break;
                    case 4:
                    case 7:
                    case 8:
                        waitFrames = 0x3c;
                        break;
                }
            } else {
                waitFrames = 0x28;
            }
            break;
        case 7:
            waitFrames = 0x30c;
            break;
        default:
            waitFrames = 0x50;
            break;
    }
    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    SetDogSubPoseTwistAngle(dog, subPose);
    SetDogFollowUpAnims(dog);
    condition = dog->mConditionKind;
    switch (condition) {
        case DOG_CONDITION_SLEEPY:
            SetDogFaceForCondition5(dog);
            break;
        case DOG_CONDITION_RECOVERING:
            SetDogFaceForCondition4(dog);
            break;
        case 3:
            SetDogFaceForCondition3(dog);
            break;
        case 2:
            dog->mWinkKind = DOG_WINK_B;
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0x10);
            break;
        case DOG_CONDITION_HAPPY:
            SetDogFaceForCondition1(dog);
            break;
        case DOG_CONDITION_NORMAL:
            SetDogFaceForCondition0(dog);
            break;
    }
    if (heldItem != NULL) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
    }
    if (dog->mAction == DOG_ACTION_LESSON_LISTEN) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR,
                       (s16) (gDogBreedParams[dog->mSaveData->mBreed].mEarType + DOG_EAR_ANIM_EARL_B));
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0);
    }
    if (dog->mCounters.mAfterCondition5Timer != 0 &&
        (dog->mAction == DOG_ACTION_START_IDLE_TRICK || IsDogDoingTrick(dog, DOG_TRICK_CALL))) {
        roll = PickRandomBelow_inline(3);
        switch (roll) {
            case 0:
                SetDogActionIfFree(dog, DOG_ACTION_NOBI, 2);
                break;
            case 1:
                SetDogActionIfFree(dog, DOG_ACTION_AKUB, 2);
                break;
            case 2:
                SetDogActionIfFree(dog, DOG_ACTION_WAIT_E, 2);
                break;
        }
    }
    if (TryDogHeldItemEvent(dog)) {
        return;
    }
    stateFrames = dog->mStateFrames;
    if (stateFrames < waitFrames) {
        if (stateFrames <= waitFrames - 0x14) {
            return;
        }
        if (PickRandomBelow_inline(0x14) != 0) {
            return;
        }
    }
    if (SetDogActionState(dog, (s16) subPose, heldItem, TRUE)) {
        return;
    }
    if (heldItem != NULL) {
        TryPickDogHeldItemState(dog, heldItem, subPose);
        return;
    }
    SetDogReturnState(dog, subPose, fallbackState);
}

static inline void UpdateDogLookTurnWaitState_inline(struct DogObject *dog) {
    s32 lookTurnStep;
    s32 animIdStep1;
    s32 animIdStep2;

    UpdateDogSubPoseWaitState(dog, 0, -1);
    lookTurnStep = dog->mLookTurnState;
    switch (lookTurnStep) {
        default:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
            return;
        case DOG_LOOK_TURN_PLUS_SIDE:
            animIdStep1 = dog->mNextAnimIds[0];
            if (animIdStep1 == DOG_ANIM_LOOKL_ST_A) {
                return;
            }
            if (animIdStep1 == DOG_ANIM_LOOKL_A) {
                return;
            }
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x15e);
            return;
        case DOG_LOOK_TURN_MINUS_SIDE:
            animIdStep2 = dog->mNextAnimIds[0];
            if (animIdStep2 == DOG_ANIM_LOOKR_ST_A) {
                return;
            }
            if (animIdStep2 == DOG_ANIM_LOOKR_A) {
                return;
            }
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x160);
            return;
    }
}

void UpdateDogResLeftBToShake(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED(bodySize, 0x5d));
    SetDogFaceByCondition(dog);
    if (TryDogHeldItemEvent(dog)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_STAND_SHAKE);
}

void UpdateDogResRightBToShake(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED(bodySize, 0x5d));
    SetDogFaceByCondition(dog);
    if (TryDogHeldItemEvent(dog)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_STAND_SHAKE);
}

void UpdateDogResLeftCToShake(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED(bodySize, 0x5d));
    SetDogFaceByCondition(dog);
    if (TryDogHeldItemEvent(dog)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_SHAKE);
}

void UpdateDogResRightCToShake(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED(bodySize, 0x5d));
    SetDogFaceByCondition(dog);
    if (TryDogHeldItemEvent(dog)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_SHAKE);
}

void UpdateDogAttendStandCameraFront(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0, -1);
}

void UpdateDogAttendStandCameraLeft(struct DogObject *dog) {
    UpdateDogLookTurnWaitState_inline(dog);
}

void UpdateDogAttendStandCameraRight(struct DogObject *dog) {
    UpdateDogLookTurnWaitState_inline(dog);
}

void UpdateDogAttendSitCameraFront(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 1, 0x31f);
}

void UpdateDogAttendSitCameraLeft(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 1, 0x31f);
}

void UpdateDogAttendSitCameraRight(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 1, 0x31f);
}

void UpdateDogAttendSitLeftCameraFront(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 2, 0x323);
}

void UpdateDogAttendSitLeftCameraLeft(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 2, 0x323);
}

void UpdateDogAttendSitLeftCameraRight(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 2, 0x323);
}

void UpdateDogAttendSitRightCameraFront(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 3, 0x327);
}

void UpdateDogAttendSitRightCameraLeft(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 3, 0x327);
}

void UpdateDogAttendSitRightCameraRight(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 3, 0x327);
}

void UpdateDogAttendDownCameraFront(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 4, 0x32b);
}

void UpdateDogAttendDownCameraLeft(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 4, 0x32b);
}

void UpdateDogAttendDownCameraRight(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 4, 0x32b);
}

void UpdateDogAttendDownLeftCameraFront(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 5, 0x32f);
}

void UpdateDogAttendDownLeftCameraLeft(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 5, 0x32f);
}

void UpdateDogAttendDownLeftCameraRight(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 5, 0x32f);
}

void UpdateDogAttendDownRightCameraFront(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 6, 0x333);
}

void UpdateDogAttendDownRightCameraLeft(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 6, 0x333);
}

void UpdateDogAttendDownRightCameraRight(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 6, 0x333);
}

void UpdateDogAttendLieLeftCameraFront(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 7, 0x337);
}

void UpdateDogAttendLieLeftCameraLeft(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 7, 0x337);
}

void UpdateDogAttendLieLeftCameraRight(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 7, 0x337);
}

void UpdateDogAttendLieRightCameraFront(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 8, 0x33b);
}

void UpdateDogAttendLieRightCameraLeft(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 8, 0x33b);
}

void UpdateDogAttendLieRightCameraRight(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 8, 0x33b);
}

void UpdateDogAttendSleepLeftACameraFront(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 9, 0x33f);
}

void UpdateDogAttendSleepLeftACameraLeft(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 9, 0x33f);
}

void UpdateDogAttendSleepLeftACameraRight(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 9, 0x33f);
}

void UpdateDogAttendSleepRightACameraFront(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xa, 0x343);
}

void UpdateDogAttendSleepRightACameraLeft(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xa, 0x343);
}

void UpdateDogAttendSleepRightACameraRight(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xa, 0x343);
}

void UpdateDogAttendSleepLeftBCameraFront(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xb, 0x347);
}

void UpdateDogAttendSleepLeftBCameraLeft(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xb, 0x347);
}

void UpdateDogAttendSleepLeftBCameraRight(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xb, 0x347);
}

void UpdateDogAttendSleepRightBCameraFront(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xc, 0x34b);
}

void UpdateDogAttendSleepRightBCameraLeft(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xc, 0x34b);
}

void UpdateDogAttendSleepRightBCameraRight(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xc, 0x34b);
}

void UpdateDogAttendBellyUpLeftCameraFront(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xd, 0x34f);
}

void UpdateDogAttendBellyUpLeftCameraLeft(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xd, 0x34f);
}

void UpdateDogAttendBellyUpLeftCameraRight(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xd, 0x34f);
}

void UpdateDogAttendBellyUpRightCameraFront(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xe, 0x353);
}

void UpdateDogAttendBellyUpRightCameraLeft(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xe, 0x353);
}

void UpdateDogAttendBellyUpRightCameraRight(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xe, 0x353);
}

static inline void UpdateDogAnimEndState_inline(struct DogObject *dog) {
    struct ItemObject *heldItem;

    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    if (TryDogHeldItemEvent(dog)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    heldItem = GetDogHeldItem(dog);
    if (SetDogActionState(dog, 0, heldItem, TRUE)) {
        return;
    }
    if (heldItem != NULL) {
        TryPickDogHeldItemState(dog, heldItem, DOG_SUB_POSE_STAND);
        return;
    }
    SetDogReturnState(dog, 0, 0);
}

void UpdateDogAttendStandEnd(struct DogObject *dog) {
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendSitToStand(struct DogObject *dog) {
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendSitLeftToStand(struct DogObject *dog) {
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendSitRightToStand(struct DogObject *dog) {
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendDownToStand(struct DogObject *dog) {
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendDownLeftToStand(struct DogObject *dog) {
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendDownRightToStand(struct DogObject *dog) {
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendLieLeftToStand(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendLieRightToStand(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendSleepLeftAToStand(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendSleepRightAToStand(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendSleepLeftBToStand(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendSleepRightBToStand(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendBellyUpLeftToStand(struct DogObject *dog) {
    DriveDogSideForBellyUpStB(dog, 1);
    UpdateDogAnimEndState_inline(dog);
}

static inline void PickDogWeightedState_inline(struct DogObject *dog) {
    s32 level;

    level = PickDogRandomLevel(dog);
    switch (level) {
        case 0:
            SetDogState(dog, DOG_STATE_TO_EDGE_WALK);
            break;
        case 1:
            SetDogState(dog, DOG_STATE_TO_EDGE_TROT);
            break;
        case 2:
            SetDogState(dog, DOG_STATE_TO_EDGE_RUN);
            break;
        case 3:
            SetDogState(dog, DOG_STATE_TO_EDGE_RUN_FOR_SIZE);
            break;
    }
    if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
        ClearDogAction(dog);
        return;
    }
    if (!IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
        return;
    }
    ClearDogAction(dog);
}

void UpdateDogAttendBellyUpRightToStand(struct DogObject *dog) {
    struct ItemObject *heldItem;

    DriveDogSideForBellyUpStB(dog, -1);
    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    if (TryDogHeldItemEvent(dog)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    heldItem = GetDogHeldItem(dog);
    if (SetDogActionState(dog, 0, heldItem, TRUE)) {
        return;
    }
    if (heldItem != NULL) {
        TryPickDogHeldItemState(dog, heldItem, DOG_SUB_POSE_STAND);
        return;
    }
    SetDogReturnState(dog, 0, 0);
}

void UpdateDogStandShake(struct DogObject *dog) {
    if (dog->mStateFrames <= 0x1e) {
        return;
    }
    if (SetDogActionState(dog, 0, GetDogHeldItem(dog), TRUE)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogSitShake(struct DogObject *dog) {
    if (dog->mStateFrames <= 0x1e) {
        return;
    }
    if (SetDogActionState(dog, 0, GetDogHeldItem(dog), FALSE)) {
        SetDogState(dog, DOG_STATE_ATTEND_SIT_TO_STAND);
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogReturnRunBackward(struct DogObject *dog) {
    s32 animId;
    s32 isDone;

    animId = dog->mNextAnimIds[0];
    isDone = DOG_ANIM_SLOT_MAIN;
    switch (animId) {
        case DOG_ANIM_RUN_A_REVERSE:
            dog->mMoveTargetPos = gFieldControl->mCamera->mCamera.mPos;
            SetDogFaceTargetAhead(dog);
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, isDone, DOG_ANIM_IKAKU_A);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, GetDogBreedEarAnimId(dog));
                SetDogTurnMotion(dog);
                dog->mLookMode = DOG_LOOK_TWIST;
            }
            break;
        case DOG_ANIM_IKAKU_A:
            if (IsDogAnimAtEnd(dog)) {
                isDone = DOG_ANIM_SLOT_SUB;
            }
            break;
    }
    if (isDone == DOG_ANIM_SLOT_MAIN) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogReturnTurnPoop(struct DogObject *dog) {
    SetDogMoveTargetToPos(dog);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (dog->mMoveState == 0 && dog->mTurnKind == DOG_TURN_NONE) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x118);
    }
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    if (dog->mStateFrames <= 0x96) {
        return;
    }
    if (PickRandomBelow_inline(0x1e) != 0) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogReturnBite(struct DogObject *dog) {
    s32 bodySize;
    Vec3 *faceTarget;
    Vec3 *lookTarget;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 0x10, 0x26, MUL_FIXED12_ROUNDED(bodySize, 0x117));
    SetDogMoveTargetToPos(dog);
    faceTarget = &dog->mFaceTargetPos;
    lookTarget = &dog->mLookTargetPos;
    *faceTarget = gFieldControl->mCamera->mCamera.mPos;
    *lookTarget = *faceTarget;
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogReturnHopB(struct DogObject *dog) {
    Vec3 *faceTarget;
    Vec3 *lookTarget;

    SetDogMoveTargetToPos(dog);
    faceTarget = &dog->mFaceTargetPos;
    lookTarget = &dog->mLookTargetPos;
    *faceTarget = gFieldControl->mCamera->mCamera.mPos;
    *lookTarget = *faceTarget;
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogPoseLieLeftToStand(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_POSE_THREATEN);
}

void UpdateDogPoseLieRightToStand(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_POSE_THREATEN);
}

void UpdateDogPoseBellyUpLeftToStand(struct DogObject *dog) {
    if (!IsDogAnimFrameAtMost(dog, 6)) {
        return;
    }
    SetDogState(dog, DOG_STATE_POSE_THREATEN);
}

void UpdateDogPoseBellyUpRightToStand(struct DogObject *dog) {
    if (!IsDogAnimFrameAtMost(dog, 6)) {
        return;
    }
    SetDogState(dog, DOG_STATE_POSE_THREATEN);
}

void UpdateDogPoseThreaten(struct DogObject *dog) {
    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    if (dog->mStateFrames <= 0x50) {
        return;
    }
    PickDogWeightedState_inline(dog);
}

void UpdateDogTouchedLieLeftToStand(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_TOUCHED_WAIT_E);
}

void UpdateDogTouchedLieRightToStand(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_TOUCHED_WAIT_E);
}

void UpdateDogTouchedBellyUpLeftToStand(struct DogObject *dog) {
    if (!IsDogAnimFrameAtMost(dog, 6)) {
        return;
    }
    SetDogState(dog, DOG_STATE_TOUCHED_WAIT_E);
}

void UpdateDogTouchedBellyUpRightToStand(struct DogObject *dog) {
    if (!IsDogAnimFrameAtMost(dog, 6)) {
        return;
    }
    SetDogState(dog, DOG_STATE_TOUCHED_WAIT_E);
}

void UpdateDogTouchedWaitE(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = FALSE;
    if (dog->mStateFrames > 0x50) {
        isTimeUp = TRUE;
        PickDogWeightedState_inline(dog);
    }
    UpdateDogAnimParticle(dog, isTimeUp);
}

void UpdateDogWatchFocusDogState(struct DogObject *dog, s32 watchMode) {
    void *focusDog;
    s32 distanceSq;
    s32 fieldRadius;
    s32 radiusSq;
    s32 targetRadius;
    s32 axisX;
    s32 axisZ;
    s32 conditionLevel;
    u16 roll;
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
                    axisX = focusFrontAxis.x;
                    dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(axisX, targetRadius);
                    dog->mMoveTargetPos.y = 0;
                    axisZ = focusFrontAxis.z;
                    dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(axisZ, targetRadius);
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
        conditionLevel = GetDogConditionLevel(dog);
        switch (conditionLevel) {
            case 0:
                SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_WALK);
                return;
            case 1:
                SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_TROT);
                return;
            case 2:
                SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_RUN);
                return;
            case 3:
                SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_RUN_FOR_SIZE);
                return;
            default:
                break;
        }
    } else {
        if (dog->mStateValue3 != 0) {
            return;
        }
        if (PickRandomBelow_inline(0x28) != 0) {
            return;
        }
        roll = PickRandomBelow_inline(4);
        switch (roll) {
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
    s32 level;
    s32 conditionLevel;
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
        level = PickDogRandomLevel(dog);
        switch (level) {
            case 0:
                SetDogState(dog, DOG_STATE_TO_EDGE_WALK);
                break;
            case 1:
                SetDogState(dog, DOG_STATE_TO_EDGE_TROT);
                break;
            case 2:
                SetDogState(dog, DOG_STATE_TO_EDGE_RUN);
                break;
            case 3:
                SetDogState(dog, DOG_STATE_TO_EDGE_RUN_FOR_SIZE);
                break;
        }
        if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
            ClearDogAction(dog);
            return;
        }
        if (!IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
            return;
        }
        ClearDogAction(dog);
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
    conditionLevel = GetDogConditionLevel(dog);
    switch (conditionLevel) {
        case 0:
            SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_WALK);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_TROT);
            return;
        case 2:
            SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_RUN);
            return;
        case 3:
            SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_RUN_FOR_SIZE);
            return;
        default:
            return;
    }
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
    s32 conditionKind;
    s32 bodySize;
    s32 lungeLength;
    s32 otherBodySize;
    s32 lungeSquared;
    s32 angle;
    const s16 *sinCosTable;
    s32 sine;
    s32 cosine;
    BOOL isSwappedAction;
    s32 randomLevel;
    s32 conditionLevel;
    Vec3 viewSpot;

    SetDogMoveTargetToPos(dog);
    GetDogFaceTargetPos(dog, &dog->mFaceTargetPos);
    GetDogViewSpot(dog, &viewSpot, &dog->mLookTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    deltaX = viewSpot.x - dog->mPos.x;
    deltaZ = viewSpot.z - dog->mPos.z;
    distanceSq = MUL_FIXED12_ROUNDED(deltaX, deltaX) + MUL_FIXED12_ROUNDED(deltaZ, deltaZ);
    if (canLunge && IsDogAnimFrameAtLeast(dog, firstLungeFrame) && IsDogAnimFrameAtMost(dog, lastLungeFrame)) {
        conditionKind = dog->mConditionKind;
        switch (conditionKind) {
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
        lungeSquared = MUL_FIXED12_ROUNDED(lungeLength, lungeLength);
        if (distanceSq < lungeSquared) {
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
        conditionLevel = GetDogConditionLevel(dog);
        switch (conditionLevel) {
            case 0:
                SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_WALK);
                return;
            case 1:
                SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_TROT);
                return;
            case 2:
                SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_RUN);
                return;
            case 3:
                SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_RUN_FOR_SIZE);
                return;
        }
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
            randomLevel = PickDogRandomLevel(dog);
            switch (randomLevel) {
                case 0:
                    SetDogState(dog, DOG_STATE_TO_EDGE_WALK);
                    break;
                case 1:
                    SetDogState(dog, DOG_STATE_TO_EDGE_TROT);
                    break;
                case 2:
                    SetDogState(dog, DOG_STATE_TO_EDGE_RUN);
                    break;
                case 3:
                    SetDogState(dog, DOG_STATE_TO_EDGE_RUN_FOR_SIZE);
                    break;
            }
            if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
                ClearDogAction(dog);
                return;
            }
            if (!IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
                return;
            }
            ClearDogAction(dog);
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

void UpdateDogUpF(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, IsDogAnimAtEnd(dog), 0x13, 0x13);
}

void UpdateDogUpB(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x50) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x17, 0x17);
}

void UpdateDogUpH(struct DogObject *dog) {
    s32 bodySize;

    UpdateDogFaceOrLungeState(dog, 2, 0x26, TRUE, TRUE, IsDogAnimAtEnd(dog), 0x13, 0x13);
    if (!IsDogAnimFrame(dog, 1)) {
        return;
    }
    bodySize = GetDogBodySize(dog);
    dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x1e);
    dog->mVelocity.y = dog->mGravity * -0x12;
}

void UpdateDogUpC(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, 5, 0x19, TRUE, TRUE, IsDogAnimAtEnd(dog), 0x13, 0x13);
}

void UpdateDogUpD(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, IsDogAnimAtEnd(dog), 0x13, 0x13);
}

void UpdateDogJumpA(struct DogObject *dog) {
    s32 bodySize;

    UpdateDogFaceOrLungeState(dog, 0x18, 0x38, TRUE, FALSE, IsDogAnimAtEnd(dog), 0x13, 0x13);
    if (!IsDogAnimFrame(dog, 0x18)) {
        return;
    }
    bodySize = GetDogBodySize(dog);
    dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x40);
    dog->mVelocity.y = -(dog->mGravity << 4);
}

void UpdateDogUpARandomSide(struct DogObject *dog) {
    BOOL canEnd;
    s32 animId;
    u16 roll;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x17, 0x17);
    animId = dog->mNextAnimIds[1];
    switch (animId) {
        default:
            return;
        case DOG_SUB_ANIM_NONE:
            roll = PickRandomBelow_inline(0x3c);
            switch (roll) {
                default:
                    return;
                case 0:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x28);
                    return;
                case 1:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x29);
                    return;
            }
            break;
        case DOG_SUB_ANIM_UPL_ST_I:
            if (!IsDogLayerAnimAtEnd(dog, 1)) {
                return;
            }
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x2a);
            return;
        case DOG_SUB_ANIM_UPR_ST_I:
            if (!IsDogLayerAnimAtEnd(dog, 1)) {
                return;
            }
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x2b);
            return;
    }
}

void UpdateDogUpG(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x50) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x13, 0x17);
}

void UpdateDogUpE(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x50) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x13, 0x13);
}

void UpdateDogUpAMouthD(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, IsDogLayerAnimAtEnd(dog, 2), 0x13, 0x13);
}

void UpdateDogUpASlowLook(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x14, 0x14);
}

void UpdateDogUpBTouchLow(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x50) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x13, 0x17);
}

void UpdateDogUpA(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x13, 0x13);
}

void UpdateDogUpAMouthC(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x13, 0x13);
}

void UpdateDogUpADownBR(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x13, 0x13);
}

void UpdateDogUpAFung(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, IsDogLayerAnimAtEnd(dog, 2), 0x13, 0x13);
}

void UpdateDogUpMRandomStart(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (IsDogAnimFrame(dog, 0x12) || IsDogAnimFrame(dog, 0x38) || IsDogAnimFrame(dog, 0x4b) ||
        IsDogAnimFrame(dog, 0x69)) {
        if (PickRandomBelow_inline(2) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x17, 0x17);
}

void UpdateDogUpL(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x1e) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x17, 0x17);
}

void UpdateDogFaceCameraPull(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x17, 0x17);
}

void UpdateDogUpAMouthB(struct DogObject *dog) {
    BOOL canEnd;
    s32 winkKind;
    u16 roll;
    Vec3 savedLookPos;

    savedLookPos = dog->mLookTargetPos;
    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x14, 0x14);
    winkKind = dog->mWinkKind;
    switch (winkKind) {
        default:
            if (PickRandomBelow_inline(0x14) == 0) {
                dog->mWinkKind = DOG_WINK_D;
            }
            SetDogTurnMotionA0(dog);
            return;
        case DOG_WINK_D:
            if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
                dog->mStep = 0;
            } else {
                dog->mStep++;
            }
            if (dog->mStep > 0x64) {
                if (PickRandomBelow_inline(0xc8) == 0) {
                    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
                }
            }
            SetDogTurnMotionA0(dog);
            return;
        case DOG_WINK_A_HOLD_EARLY:
            if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
                roll = PickRandomBelow_inline(0xc8);
                if (roll != 0) {
                    if (roll == 1) {
                        dog->mWinkKind = DOG_WINK_D;
                    }
                } else {
                    dog->mWinkKind = DOG_WINK_A;
                }
            }
            dog->mLookTargetPos = savedLookPos;
            StopDogMotion(dog);
            return;
    }
}

void UpdateDogUpAMouthCWink(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x14, 0x14);
}

void UpdateDogUpCOtherSound(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, 5, 0x19, TRUE, TRUE, IsDogAnimAtEnd(dog), 0x17, 0x17);
}

void UpdateDogUpDBow(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, IsDogAnimAtEnd(dog), 0x13, 0x13);
}

void UpdateDogUpLBow(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x1e) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x17, 0x17);
}

static inline void UpdateDogUpCTouchState_inline(struct DogObject *dog) {
    s32 conditionKind;
    s32 lookMode;

    conditionKind = dog->mConditionKind;
    lookMode = conditionKind == DOG_CONDITION_RECOVERING || conditionKind == DOG_CONDITION_SLEEPY ? 0x14 : 0x13;
    UpdateDogFaceOrLungeState(dog, 5, 0x19, TRUE, TRUE, IsDogAnimAtEnd(dog), lookMode, lookMode);
    SetDogFaceByCondition(dog);
}

void UpdateDogUpCTouchLeft(struct DogObject *dog) {
    UpdateDogUpCTouchState_inline(dog);
}

void UpdateDogUpCTouchRight(struct DogObject *dog) {
    UpdateDogUpCTouchState_inline(dog);
}

static inline void UpdateDogUpWalkState_inline(struct DogObject *dog) {
    s32 conditionKind;
    s32 lookMode;
    s32 bodySize;

    conditionKind = dog->mConditionKind;
    lookMode = conditionKind == DOG_CONDITION_RECOVERING || conditionKind == DOG_CONDITION_SLEEPY ? 0x14 : 0x13;
    UpdateDogFaceOrLungeState(dog, 7, 0x19, TRUE, TRUE, IsDogAnimAtEnd(dog), lookMode, lookMode);
    if (IsDogAnimFrame(dog, 7)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0xf);
        dog->mVelocity.y = dog->mGravity * -9;
    }
    SetDogFaceByCondition(dog);
}

void UpdateDogUpWalkLeft(struct DogObject *dog) {
    UpdateDogUpWalkState_inline(dog);
}

void UpdateDogUpWalkRight(struct DogObject *dog) {
    UpdateDogUpWalkState_inline(dog);
}

static inline BOOL IsDogTouchMoving_inline(void) {
    struct FieldControl *control;
    s32 moveY;
    s32 moveX;

    control = gFieldControl;
    moveY = control->mTouchMoveY;
    moveX = control->mTouchMoveX;
    if (moveY <= 0) {
        moveY = -moveY;
    }
    if (moveX <= 0) {
        moveX = -moveX;
    }
    return moveX + moveY > 2;
}

void UpdateDogRubbableState(struct DogObject *dog, s32 pose, s32 touchMask, BOOL checkPenPos, BOOL setFace,
                            BOOL allowPose, BOOL allowRubAnim, BOOL canEnd, s16 longRubAnimId, s16 rubAnimId,
                            s8 longRubWinkKind, s8 rubWinkKind) {
    s32 conditionKind;
    BOOL isPenInZone;
    s16 rubLimit;
    s32 topValueIndex;
    s32 touchedSpot;
    s32 rubFrames;
    struct FieldControl *control;
    s32 penX;
    s32 level;
    struct ItemObject *heldItem;
    s32 rubCount;
    s32 rubSpot;
    s32 conditionNow;
    s32 sceneMode;
    s32 endLevel;

    conditionKind = dog->mConditionKind;
    isPenInZone = FALSE;
    rubLimit = 0x3c;
    if (conditionKind != DOG_CONDITION_HAPPY) {
        if (conditionKind == 2) {
            rubLimit += 0xf0;
        }
    } else {
        rubLimit += 0x3c;
    }
    topValueIndex = dog->mKind;
    switch (topValueIndex) {
        case 0:
        case 1:
            rubLimit += 0x78;
            break;
    }
    dog->mStep = 0;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && dog->mDogIndex == GetSelectedDogIndex() &&
        dog->mDogIndex == GetFocusDogIndex()) {
        if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
            AddDogStat(dog, 1, 5);
        } else {
            AddDogStat(dog, 1, -0x32);
        }
        if (setFace) {
            SetDogFaceByCondition(dog);
        }
        touchedSpot = GetDogTouchedSpot(dog);
        UpdateDogTapCameraReset(dog, touchedSpot);
        if (touchedSpot != 0 && IsDogTouchMoving_inline()) {
            dog->mCounters.mTouchMoveLevel++;
        } else {
            if (dog->mCounters.mTouchMoveLevel != 0) {
                dog->mCounters.mTouchMoveLevel--;
            }
        }
        if (allowRubAnim) {
            dog->mStep = touchedSpot;
            rubFrames = dog->mCounters.mTouchMoveLevel;
            if ((u32) rubFrames > 0x14 && rubFrames > rubLimit - 0x14) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, longRubAnimId);
                dog->mWinkKind = longRubWinkKind;
            } else {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, rubAnimId);
                dog->mWinkKind = rubWinkKind;
            }
            if (dog->mStep != 0) {
                dog->mCursorKind = DOG_CURSOR_TOUCH;
            } else {
                dog->mCursorKind = DOG_CURSOR_NONE;
            }
        }
        if (IsDogDoingTrick(dog, DOG_TRICK_JUMP_G_H)) {
            if (IsSelectedOrFocusDog(dog)) {
                RequestCameraView(CAMERA_VIEW_POSE_TOP, dog->mDogIndex);
                SetDogCameraHoldByFocus(dog);
            }
        } else if (checkPenPos) {
            if (dog->mCounters.mNoTouchFrames > 0x64) {
                RequestDogPoseCamera(dog, DOG_POSE_STAND);
            } else {
                control = gFieldControl;
                penX = control->mTouchOffsetX;
                if (penX > -0x46 && penX < 0x46 && control->mTouchOffsetY > 0x4b) {
                    if (IsSelectedOrFocusDog(dog)) {
                        RequestCameraView(CAMERA_VIEW_HIGHEST_TARGET, dog->mDogIndex);
                        SetDogCameraHoldByFocus(dog);
                    }
                    isPenInZone = (gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0;
                } else if (control->mTouchOffsetY < -0xa) {
                    RequestDogPoseCamera(dog, DOG_POSE_STAND);
                }
            }
        }
    }
    if (dog->mConditionKind != DOG_CONDITION_HAPPY && !IsDogDoingAnyTrick(dog)) {
        dog->mStateCounter++;
    }
    if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
        ClearDogAction(dog);
    }
    if (IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
        if (gFieldSetup->mMode != FIELD_MODE_EVENT_DOG) {
            SetDogCommandedTrick(dog, FindDogTrickSlot(dog, (u16) (dog->mAction - 0xc), dog->mActionVariant));
            SetDogActionIfFree(dog, DOG_ACTION_KEEP_POSE, (pose + 1) & 0xff);
        } else {
            ClearDogAction(dog);
        }
    }
    if (allowPose && !IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) &&
        SetDogPoseActionState(dog, pose)) {
        return;
    }
    if (TryStartDogTouchState(dog, pose, touchMask, 0)) {
        return;
    }
    if (!IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) &&
        (ShouldDogStopAttending(dog) || IsDogStateTimeUp(dog))) {
        if (ShouldDogStopAttending(dog)) {
            heldItem = GetDogHeldItem(dog);
            if (heldItem != NULL) {
                TryPickDogHeldItemState(dog, heldItem, gDogPoseSubPoses[pose]);
                return;
            }
            PickDogConditionState(dog);
            return;
        }
        level = PickDogRandomLevel(dog);
        switch (level) {
            case 0:
                SetDogState(dog, DOG_STATE_TO_EDGE_WALK);
                break;
            case 1:
                SetDogState(dog, DOG_STATE_TO_EDGE_TROT);
                break;
            case 2:
                SetDogState(dog, DOG_STATE_TO_EDGE_RUN);
                break;
            case 3:
                SetDogState(dog, DOG_STATE_TO_EDGE_RUN_FOR_SIZE);
                break;
        }
        if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
            ClearDogAction(dog);
            return;
        }
        if (!IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
            return;
        }
        ClearDogAction(dog);
        return;
    }
    if (IsDogOutOfFocus(dog)) {
        if (!canEnd) {
            return;
        }
        SetDogState(dog, DOG_STATE_WATCH_FOCUS_TROT);
        RemoveDogFromFrontRow(dog);
        return;
    }
    rubCount = dog->mCounters.mTouchMoveLevel;
    if (rubCount > rubLimit) {
        rubSpot = dog->mStep;
        switch (rubSpot) {
            default:
                return;
            case 1:
                SetDogState(dog, (s16) (pose + 0xf5));
                return;
            case 2:
                SetDogState(dog, (s16) (pose + 0xfe));
                return;
            case 3:
                SetDogState(dog, (s16) (pose + 0x107));
                return;
        }
    } else {
        if (isPenInZone && gDogKindLevels[0][dog->mCurrentKind] > PickRandomBelow_inline(0x14)) {
            conditionNow = dog->mConditionKind;
            switch (conditionNow) {
                case DOG_CONDITION_NORMAL:
                case 2:
                case 3:
                    SetDogState(dog, DOG_STATE_TRICK_JUMP_H);
                    break;
                case DOG_CONDITION_HAPPY:
                    SetDogState(dog, DOG_STATE_TRICK_JUMP_G);
                    break;
                case DOG_CONDITION_RECOVERING:
                case DOG_CONDITION_SLEEPY:
                    break;
            }
        } else {
            if (!canEnd) {
                return;
            }
            sceneMode = gFieldSetup->mMode;
            if (sceneMode == FIELD_MODE_DISC_DOG_COMPE || sceneMode == FIELD_MODE_DOG_SHOW) {
                SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_WALK);
                return;
            }
            endLevel = PickDogRandomLevel(dog);
            switch (endLevel) {
                case 0:
                    SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_WALK);
                    return;
                case 1:
                    SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_TROT);
                    return;
                case 2:
                    SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_RUN_A);
                    return;
                case 3:
                    SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_RUN_FOR_SIZE);
                    return;
                default:
                    return;
            }
        }
    }
}

static inline u16 PickDogIdleWaitRoll_inline(s32 limit) {
    struct DogManager *manager = gDogManager;
    s32 seed = manager->mRandomSeed * 0x10dcd + 1;

    manager->mRandomSeed = seed;
    return (u32) (limit * (u16) seed) >> 0x10;
}

void UpdateDogIdleSubBow(struct DogObject *dog) {
    Vec3 touchPos;

    SetDogMoveTargetToPos(dog);
    if (GetTouchTargetPos(gDogFieldControl, &touchPos)) {
        dog->mFaceTargetPos = touchPos;
    }
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    dog->mLookTargetPos = touchPos;
    UpdateDogRubbableState(dog, 0, 0x1ff, TRUE, FALSE, TRUE, TRUE, IsDogLayerAnimAtEnd(dog, 1),
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, DOG_SUB_ANIM_BOW_A, 3, 0);
}

BOOL UpdateDogLookAtTouch(struct DogObject *dog) {
    BOOL isTouching;
    s32 zAxisY;
    s32 zAxisZ;
    s32 scale;
    Vec3 *zAxisPtr;
    s32 lookScale;
    Vec3 touchPos;
    Vec3 zAxis;

    SetDogMoveTargetToPos(dog);
    isTouching = GetTouchTargetPos(gDogFieldControl, &touchPos);
    if (isTouching) {
        dog->mFaceTargetPos = touchPos;
        zAxisY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        zAxisZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        zAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        zAxis.y = zAxisY;
        zAxis.z = zAxisZ;
        scale = GetDogScale(dog);
        zAxisPtr = &zAxis;
        AddScaledVec3(MUL_FIXED12_ROUNDED(scale, 0x19a), zAxisPtr, &dog->mMouthPos, zAxisPtr);
        GetTouchPointFacingCamera(gDogFieldControl, &dog->mLookTargetPos, &zAxis);
        lookScale = GetDogScale(dog);
        dog->mLookTargetPos.y += MUL_FIXED12_ROUNDED(lookScale, 0x802);
        if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0) {
            dog->mLookBlend = 0;
            dog->mTwistBlend = 0;
        }
    } else {
        dog->mLookTargetPos = touchPos;
    }
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    return isTouching;
}

void UpdateDogIdleSubTrot(struct DogObject *dog) {
    BOOL isNear;
    s32 waitRange;
    BOOL canEnd;

    isNear = FALSE;
    waitRange = 0x3c;
    UpdateDogLookAtTouch(dog);
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
        IsTouchHeldNear(gDogFieldControl, &dog->mMouthPos,
                        MulFixedRoundedWide_inline(GetDogScaleSquared_inline(dog), 0x19a))) {
        waitRange = 0x12c;
        isNear = TRUE;
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0x15);
    } else if (dog->mNextAnimIds[2] == DOG_MOUTH_ANIM_MOUTH_E && IsDogLayerAnimAtEnd(dog, 2)) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0x12);
    }
    canEnd = FALSE;
    if (dog->mStateFrames > 0x28) {
        if (PickDogIdleWaitRoll_inline(waitRange) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1f8, TRUE, FALSE, TRUE, isNear, canEnd,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 3, 0);
    if (dog->mNextAnimIds[2] == DOG_MOUTH_ANIM_MOUTH_E) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
}

void UpdateDogIdleHopOrDig(struct DogObject *dog) {
    BOOL isAnimDone;
    BOOL isTouching;
    struct FieldControl *control;
    BOOL isPenDown;
    BOOL isPenYPositive;
    s32 animId;
    BOOL canEnd;

    isAnimDone = FALSE;
    isTouching = UpdateDogLookAtTouch(dog);
    control = gFieldControl;
    isPenDown = (control->mTouch.mFlags & TOUCH_STATE_DOWN) != 0;
    if (isPenDown) {
        isPenYPositive = control->mTouchOffsetY > 0;
        dog->mStateValue = isPenYPositive;
    }
    animId = dog->mNextAnimIds[0];
    switch (animId) {
        case DOG_ANIM_HOP_B_QUICK_BLEND:
            if (IsDogAnimAtEnd(dog)) {
                isAnimDone = TRUE;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
            }
            break;
        case DOG_ANIM_HOP_I_QUICK_BLEND:
            if (IsDogAnimFrameAtLeast(dog, 0x12)) {
                IsDogAnimFrameAtMost(dog, 0x57);
            }
            if (IsDogAnimAtEnd(dog)) {
                isAnimDone = TRUE;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
            }
            break;
        default:
            if (dog->mStateValue != 0) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, DOG_ANIM_HOP_A_COPY);
                if (IsDogAnimFrameAtLeast(dog, 0xd)) {
                    IsDogAnimFrameAtMost(dog, 0x2e);
                }
                if (IsDogAnimAtEnd(dog)) {
                    if (PickRandomBelow_inline(3) == 0) {
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x16a);
                    } else {
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
                    }
                    isAnimDone = TRUE;
                }
            } else {
                if (!isTouching) {
                    AddScaledVec3(GetDogScale(dog) << 2, &dog->mFrontAxis, &dog->mPos, &dog->mLookTargetPos);
                }
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x8d);
                if (PickRandomBelow_inline(0x96) == 0) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x166);
                }
                if (IsDogAnimAtEnd(dog)) {
                    isAnimDone = TRUE;
                }
            }
            break;
    }
    if (isAnimDone) {
        if (PickRandomBelow_inline(2) == 0) {
            dog->mStateValue = 1 - dog->mStateValue;
        }
    }
    if (isAnimDone && !isPenDown) {
        SetDogRandomNearTargets(dog);
    }
    canEnd = FALSE;
    if (dog->mStateFrames > 0x3c && isAnimDone) {
        if (PickRandomBelow_inline(2) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 3, 0);
}

void UpdateDogIdleRun(struct DogObject *dog) {

    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    if (dog->mMoveState == 0) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
        SetDogMoveTargetToPos(dog);
        SetDogTurnMotionA0(dog);
    }
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    UpdateDogRubbableState(dog, 0, 0x1ff, TRUE, TRUE, TRUE, TRUE, dog->mStateFrames > 0x64,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, DOG_SUB_ANIM_BOW_B_SLOW_BLEND_OTHER_SOUND, 0, 0);
}

void NopUpdateDogIdleCallStart(struct DogObject *dog) {}

void UpdateDogIdleWaitSideways(struct DogObject *dog) {
    Vec3 cameraRight;

    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    AddScaledVec3(0x5000, &cameraRight, &dog->mPos, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, TRUE, TRUE, TRUE, TRUE, dog->mStateFrames > 0xb4,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 5, 5);
}

void UpdateDogIdleWaitTouchSide(struct DogObject *dog) {
    Vec3 cameraRight;

    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    AddScaledVec3(0x1000, &cameraRight, &dog->mLookTargetPos, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, TRUE, TRUE, TRUE, TRUE, dog->mStateFrames > 0x96,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 5, 5);
}

void UpdateDogIdleWalkPoop(struct DogObject *dog) {
    BOOL canEnd;

    SetDogMoveTargetToPos(dog);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (dog->mMoveState == 0 && dog->mTurnKind == DOG_TURN_NONE) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x118);
    }
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    canEnd = FALSE;
    if (dog->mStateFrames >= 0x96) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x180, TRUE, FALSE, TRUE, FALSE, canEnd,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 3, 0);
}

void UpdateDogIdleCallState(struct DogObject *dog, BOOL useNearTarget) {
    s32 subState;
    s32 bodySize;
    s32 plusBodySize;
    s32 minusBodySize;
    u16 roll;

    subState = dog->mStateValue2;
    switch (subState) {
        case 0:
        case 4:
        default:
            SetDogMoveTargetToPos(dog);
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
            GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
            if (dog->mStateFrames != 0 && dog->mTurnKind == DOG_TURN_NONE) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x17e);
                dog->mStateValue2 = 1;
            }
            break;
        case 1:
            if (IsDogAnimFrameAtMost(dog, 0xd)) {
                SetDogMoveTargetToPos(dog);
                UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
            }
            GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x17f);
                dog->mStateValue2 = 3;
            }
            break;
        case 2:
            if (IsDogAnimFrameAtLeast(dog, 0x14) && IsDogAnimFrameAtMost(dog, 0x28)) {
                SetDogMoveTargetToPos(dog);
                UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
            }
            GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x17f);
                SetDogTurnMotion1C0DecayCD0(dog);
                dog->mStateValue2 = 3;
            }
            break;
        case 5:
        case 6:
            if (IsDogAnimFrame(dog, 8)) {
                bodySize = GetDogBodySize(dog);
                dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x31);
                dog->mVelocity.y = dog->mGravity * -5;
            }
            if (dog->mStateValue2 == 5) {
                plusBodySize = GetDogBodySize(dog);
                AddDogSideVelocityBetweenFrames(dog, 8, 0x1a, MUL_FIXED12_ROUNDED(plusBodySize, 0x13e));
            } else {
                minusBodySize = GetDogBodySize(dog);
                AddDogSideVelocityBetweenFrames(dog, 8, 0x1a, -MUL_FIXED12_ROUNDED(minusBodySize, 0x13e));
            }
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x17f);
                dog->mStateValue2 = 3;
            }
            break;
        case 3:
            roll = PickRandomBelow_inline(0x64);
            GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
            if (roll == 0) {
                if (dog->mConditionKind == DOG_CONDITION_HAPPY) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x182);
                    SetDogTurnMotion200(dog);
                    if (useNearTarget) {
                        SetDogRandomNearFaceTarget(dog);
                    } else {
                        SetDogRandomFarFaceTarget(dog);
                    }
                    dog->mStateValue2 = 2;
                }
            } else if (roll == 1) {
                if (dog->mConditionKind == DOG_CONDITION_HAPPY) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x183);
                    dog->mStateValue2 = 5;
                }
            } else if (roll == 2) {
                if (dog->mConditionKind == DOG_CONDITION_HAPPY) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x184);
                    dog->mStateValue2 = 6;
                }
            } else if (roll <= 0x14) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x180);
            }
            dog->mStateValue++;
            if (dog->mStateValue > 0x3c) {
                dog->mStateValue2 = 4;
            }
            break;
    }
    IncrementDogTrickHeldFrames(dog);
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, TRUE, TRUE, TRUE, TRUE, dog->mStateValue2 == 4,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 3, 0);
}

void UpdateDogIdleCallFar(struct DogObject *dog) {
    UpdateDogIdleCallState(dog, FALSE);
}

void UpdateDogTrickJumpH(struct DogObject *dog) {
    s32 bodySize;
    BOOL canPose;
    Vec3 *moveTarget;
    Vec3 viewForward;

    if (IsDogAnimFrame(dog, 0x26)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x40);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    canPose = IsDogAnimFrameAtLeast(dog, 0x46);
    GetFlatViewDirection(&viewForward);
    GetTouchPointOnPlane(gDogFieldControl, &dog->mMoveTargetPos, &dog->mHeadPos, &viewForward);
    moveTarget = &dog->mMoveTargetPos;
    dog->mFaceTargetPos = *moveTarget;
    dog->mLookTargetPos = *moveTarget;
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0, TRUE, TRUE, canPose, FALSE, IsDogAnimAtEnd(dog),
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 3, 0);
}

void UpdateDogIdleDig(struct DogObject *dog) {
    s32 cameraRightY;
    s32 cameraRightZ;
    BOOL canEnd;
    Vec3 cameraRight;

    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    cameraRightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = cameraRightY;
    cameraRight.z = cameraRightZ;
    AddScaledVec3(0x1000, &cameraRight, &dog->mLookTargetPos, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    IncrementDogTrickHeldFrames(dog);
    canEnd = FALSE;
    if (dog->mStateFrames > 0x64) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 3, 0);
}

void UpdateDogTrickJumpG(struct DogObject *dog) {
    s32 bodySize;
    BOOL canPose;
    Vec3 *moveTarget;
    Vec3 viewForward;

    if (IsDogAnimFrame(dog, 0x12)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x6d);
        dog->mVelocity.y = dog->mGravity * -0xf;
    }
    canPose = IsDogAnimFrameAtLeast(dog, 0x30);
    GetFlatViewDirection(&viewForward);
    GetTouchPointOnPlane(gDogFieldControl, &dog->mMoveTargetPos, &dog->mHeadPos, &viewForward);
    moveTarget = &dog->mMoveTargetPos;
    dog->mFaceTargetPos = *moveTarget;
    dog->mLookTargetPos = *moveTarget;
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0, TRUE, TRUE, canPose, FALSE, IsDogAnimAtEnd(dog),
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 3, 0);
}

void UpdateDogIdleThreaten(struct DogObject *dog) {
    BOOL checkPenPos;
    s32 zAxisY;
    s32 zAxisZ;
    s32 scale;
    Vec3 *zAxisPtr;
    s32 lookScale;
    BOOL canEnd;
    Vec3 zAxis;

    checkPenPos = TRUE;
    SetDogMoveTargetToPos(dog);
    if (GetTouchTargetPos(gDogFieldControl, &dog->mFaceTargetPos)) {
        zAxisY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        zAxisZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        zAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        zAxis.y = zAxisY;
        zAxis.z = zAxisZ;
        scale = GetDogScale(dog);
        zAxisPtr = &zAxis;
        AddScaledVec3(MUL_FIXED12_ROUNDED(scale, 0x19a), zAxisPtr, &dog->mMouthPos, zAxisPtr);
        GetTouchPointFacingCamera(gDogFieldControl, &dog->mLookTargetPos, &zAxis);
        lookScale = GetDogScale(dog);
        dog->mLookTargetPos.y += MUL_FIXED12_ROUNDED(lookScale, 0x802);
        if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0) {
            dog->mLookBlend = 0;
            dog->mTwistBlend = 0;
        }
    } else {
        dog->mLookTargetPos = dog->mFaceTargetPos;
    }
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (dog->mNextAnimIds[0] == DOG_ANIM_IKAKU_A) {
        if (dog->mStateFrames > 0x78 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            if (IsTouchHeldNear(gDogFieldControl, &dog->mMouthPos,
                                MulFixedRoundedWide_inline(GetDogScaleSquared_inline(dog), 0x802))) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x166);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                SetDogTurnMotion180DecayCD0(dog);
                dog->mLookMode = DOG_LOOK_AT_POINT_FASTER;
            }
        }
    } else if (dog->mDogIndex == GetSelectedDogIndex() && dog->mDogIndex == GetFocusDogIndex() &&
               IsDogAnimFrame(dog, 0x1b) &&
               IsTouchHeldNear(gDogFieldControl, &dog->mMouthPos,
                               MulFixedRoundedWide_inline(GetDogScaleSquared_inline(dog), 0x802))) {
        if (IsSelectedOrFocusDog(dog)) {
            RequestCameraView(CAMERA_VIEW_HOLD, dog->mDogIndex);
            SetDogCameraHoldByFocus(dog);
        }
        dog->mStateCounter2 = 0;
        SetDogState(dog, DOG_STATE_CLOSE_UP_BITE);
        checkPenPos = FALSE;
    } else if (IsDogAnimAtEnd(dog)) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x111);
        SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, GetDogBreedEarAnimId(dog));
        SetDogTurnMotion1C0DecayCD0(dog);
        dog->mLookMode = DOG_LOOK_AT_POINT;
    }
    canEnd = FALSE;
    if (dog->mStateFrames > 0x64 && PickRandomBelow_inline(0x3c) == 0) {
        canEnd = TRUE;
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1f8, checkPenPos, FALSE, TRUE, FALSE, canEnd,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 3, 0);
}

void UpdateDogIdleCallNear(struct DogObject *dog) {
    UpdateDogIdleCallState(dog, TRUE);
}

static inline BOOL IsDogSmellTouchOffsetLong_inline(s32 offsetX, s32 offsetZ, struct DogObject *dog) {
    s32 lengthSq;
    s32 scale;

    lengthSq = MUL_FIXED12_ROUNDED_S64(offsetX, offsetX);
    scale = GetDogScale(dog);
    lengthSq += MUL_FIXED12_ROUNDED_S64(offsetZ, offsetZ);
    return lengthSq > MUL_FIXED12_ROUNDED_S64(scale, 0x1004);
}

static inline s32 GetDogFrontRowScaleSquared_inline(struct DogObject *dog) {
    s32 scale;
    s32 scaleAgain;

    scale = GetDogScale(dog);
    scaleAgain = GetDogScale(dog);
    return MUL_FIXED12_ROUNDED_S64(scaleAgain, scale);
}

void UpdateDogIdleSmellTouch(struct DogObject *dog) {
    s32 zAxisY;
    s32 zAxisZ;
    BOOL isNear;
    s32 waitRange;
    s32 scale;
    Vec3 *zAxisPtr;
    s32 lookScale;
    struct FieldControl *control;
    s32 penY;
    BOOL canEnd;
    Vec3 touchPos;
    Vec3 offset;

    zAxisY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    zAxisZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    offset.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    offset.y = zAxisY;
    offset.z = zAxisZ;
    isNear = FALSE;
    waitRange = 0x3c;
    scale = GetDogScale(dog);
    zAxisPtr = &offset;
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(scale, 0x1338), zAxisPtr, &dog->mHeadPos, zAxisPtr);
    GetTouchPointFacingCamera(gDogFieldControl, &touchPos, &offset);
    lookScale = GetDogScale(dog);
    touchPos.y += MUL_FIXED12_ROUNDED_S64(lookScale, 0x802);
    VEC_Subtract(&dog->mFaceTargetPos, &touchPos, &offset);
    if (dog->mTurnKind != DOG_TURN_NONE || IsDogSmellTouchOffsetLong_inline(offset.x, offset.z, dog)) {
        SetDogMoveTargetToPos(dog);
        dog->mFaceTargetPos = touchPos;
    }
    dog->mLookTargetPos = touchPos;
    control = gFieldControl;
    if ((control->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
        penY = control->mTouchOffsetY;
        waitRange = 0x12c;
        if (penY > 0x14) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x85);
        } else if (penY > -0x28) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x86);
        } else {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x87);
        }
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
            IsTouchHeldNear(gDogFieldControl, &dog->mHeadPos,
                            MUL_FIXED12_ROUNDED_S64(GetDogFrontRowScaleSquared_inline(dog), 0x1806))) {
            dog->mLookMode = DOG_LOOK_NO_TWIST_FAST;
            isNear = TRUE;
        } else {
            dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
        }
    } else {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
        dog->mLookMode = DOG_LOOK_AT_CAMERA;
    }
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    canEnd = FALSE;
    if (dog->mStateFrames > 0x28) {
        if (PickDogIdleWaitRoll_inline(waitRange) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1f8, TRUE, FALSE, TRUE, isNear, canEnd, 0, 0, 3, 0);
    if (dog->mLookMode == DOG_LOOK_NO_TWIST_FAST) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
}

void UpdateDogIdleWhat(struct DogObject *dog) {
    s32 animId;
    BOOL canEnd;
    s32 rubAnimId;

    animId = dog->mNextAnimIds[1];
    switch (animId) {
        case DOG_SUB_ANIM_NONE:
            switch (PickRandomBelow_inline(5)) {
                case 0:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x49);
                    break;
                case 1:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x4a);
                    break;
            }
            break;
        case DOG_SUB_ANIM_WHATL_ST_A:
            if (IsDogLayerAnimAtEnd(dog, 1)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x4b);
            }
            break;
        case DOG_SUB_ANIM_WHATR_ST_A:
            if (IsDogLayerAnimAtEnd(dog, 1)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x4c);
            }
            break;
    }
    canEnd = FALSE;
    if (dog->mStateFrames > 0x64) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    rubAnimId = dog->mNextAnimIds[1];
    UpdateDogRubbableState(dog, 0, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd, rubAnimId, rubAnimId, 3, 0);
}

void UpdateDogIdleWaitTouchThenBite(struct DogObject *dog) {
    BOOL checkPenPos;
    s32 animId;
    Vec3 cameraRight;

    checkPenPos = TRUE;
    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    AddScaledVec3(0x5000, &cameraRight, &dog->mPos, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    animId = dog->mNextAnimIds[0];
    if (animId != DOG_ANIM_WAIT_ALA_OTHER_SOUND && animId != DOG_ANIM_WAIT_ARA_OTHER_SOUND) {
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && dog->mDogIndex == GetSelectedDogIndex() &&
            dog->mDogIndex == GetFocusDogIndex() && GetDogTouchedSpot(dog) != 0) {
            if (GetDogSideToCamera(dog) == 1) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, DOG_ANIM_WAIT_ALA_OTHER_SOUND);
            } else {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, DOG_ANIM_WAIT_ARA_OTHER_SOUND);
            }
            dog->mLookMode = DOG_LOOK_AHEAD;
        }
    } else if (dog->mDogIndex == GetSelectedDogIndex() && dog->mDogIndex == GetFocusDogIndex() &&
               IsDogAnimFrameAtLeast(dog, 0x1e)) {
        if (IsSelectedOrFocusDog(dog)) {
            RequestCameraView(CAMERA_VIEW_HOLD, dog->mDogIndex);
            SetDogCameraHoldByFocus(dog);
        }
        dog->mStateCounter2 = 0;
        SetDogState(dog, DOG_STATE_CLOSE_UP_BITE);
        checkPenPos = FALSE;
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, checkPenPos, TRUE, TRUE, FALSE, dog->mStateFrames > 0xb4,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 1, 1);
}

void UpdateDogIdleHopThreaten(struct DogObject *dog) {
    BOOL isAnimDone;
    s32 animId;
    s32 plusBodySize;
    s32 minusBodySize;
    BOOL canEnd;

    isAnimDone = FALSE;
    UpdateDogLookAtTouch(dog);
    animId = dog->mNextAnimIds[0];
    switch (animId) {
        case DOG_ANIM_HOPL_A:
            plusBodySize = GetDogBodySize(dog);
            AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED_S64(plusBodySize, 0x1eb));
            break;
        case DOG_ANIM_HOPR_A:
            minusBodySize = GetDogBodySize(dog);
            AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED_S64(minusBodySize, 0x1eb));
            break;
    }
    if (IsDogAnimAtEnd(dog)) {
        isAnimDone = TRUE;
        switch (PickRandomBelow_inline(5)) {
            case 0:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x168);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                break;
            case 1:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x169);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                break;
            case 2:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x165);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                break;
            default:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x111);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, GetDogBreedEarAnimId(dog));
                break;
        }
    }
    canEnd = FALSE;
    if (dog->mStateFrames > 0x3c && isAnimDone) {
        if (PickRandomBelow_inline(2) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 3, 0);
}

void UpdateDogIdleHop(struct DogObject *dog) {
    BOOL isAnimDone;
    s32 animId;
    s32 plusBodySize;
    s32 minusBodySize;
    BOOL canEnd;

    isAnimDone = FALSE;
    UpdateDogLookAtTouch(dog);
    animId = dog->mNextAnimIds[0];
    switch (animId) {
        case DOG_ANIM_HOPL_A:
            plusBodySize = GetDogBodySize(dog);
            AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED_S64(plusBodySize, 0x1eb));
            break;
        case DOG_ANIM_HOPR_A:
            minusBodySize = GetDogBodySize(dog);
            AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED_S64(minusBodySize, 0x1eb));
            break;
    }
    if (IsDogAnimAtEnd(dog)) {
        isAnimDone = TRUE;
        switch (PickRandomBelow_inline(3)) {
            case 0:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x168);
                break;
            case 1:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x169);
                break;
            case 2:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x165);
                break;
        }
    }
    canEnd = FALSE;
    if (dog->mStateFrames > 0x3c && isAnimDone) {
        if (PickRandomBelow_inline(2) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 3, 0);
}

void UpdateDogIdleShake(struct DogObject *dog) {
    s32 cameraRightY;
    s32 cameraRightZ;
    BOOL canEnd;
    Vec3 cameraRight;

    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    cameraRightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = cameraRightY;
    cameraRight.z = cameraRightZ;
    AddScaledVec3(0x1000, &cameraRight, &dog->mLookTargetPos, &dog->mFaceTargetPos);
    canEnd = FALSE;
    if (dog->mStateFrames > 0xc8) {
        if (PickRandomBelow_inline(0x64) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 1, 1);
}

void UpdateDogIdleSubTrotTouchSide(struct DogObject *dog) {
    Vec3 cameraRight;

    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    AddScaledVec3(0x1000, &cameraRight, &dog->mLookTargetPos, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, TRUE, TRUE, TRUE, TRUE, dog->mStateFrames > 0x96,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 1, 1);
}

void UpdateDogIdleSmell(struct DogObject *dog) {
    s32 cameraRightY;
    s32 cameraRightZ;
    BOOL canEnd;
    Vec3 cameraRight;

    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    cameraRightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = cameraRightY;
    cameraRight.z = cameraRightZ;
    AddScaledVec3(0x1000, &cameraRight, &dog->mLookTargetPos, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    IncrementDogTrickHeldFrames(dog);
    canEnd = FALSE;
    if (dog->mStateFrames > 0x64) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 3, 0);
}

void UpdateDogFrontRowWait(struct DogObject *dog) {
    if (IsTouchHeldNear(gDogFieldControl, &dog->mHeadTopPos,
                        MUL_FIXED12_ROUNDED_S64(GetDogFrontRowScaleSquared_inline(dog), 0x1004)) ||
        IsTouchHeldNear(gDogFieldControl, &dog->mChestOffsetPos,
                        MUL_FIXED12_ROUNDED_S64(GetDogFrontRowScaleSquared_inline(dog), 0x14d2)) ||
        IsTouchHeldNear(gDogFieldControl, dog->mWaistTailOffsetPos,
                        MUL_FIXED12_ROUNDED_S64(GetDogFrontRowScaleSquared_inline(dog), 0x14d2))) {
        dog->mCounters.mOffPointFrames = 0;
        dog->mCounters.mTouchMoveLevel = 1;
    } else {
        dog->mCounters.mOffPointFrames = 1;
        dog->mCounters.mTouchMoveLevel = 0;
    }
    if (dog->mCounters.mOffPointFrames == 0) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    UpdateDogPoseFace(dog, GetDogAnimPose(dog));
    TurnDogToCamera(dog);
    if (dog->mTurnKind == DOG_TURN_NONE) {
        SetDogState(dog, DOG_STATE_UNTOUCHED_STAND);
        return;
    }
    if (IsDogTargetingCamera(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_STAND);
}

void UpdateDogTailCircleState(struct DogObject *dog) {
    BOOL isDoingTrick;
    s32 variant;
    s32 waitFrames;
    s32 frames;
    s32 sceneMode;
    s32 level;
    s32 idleSceneMode;
    s32 idleLevel;
    s32 holdFrames;
    s32 heldFrames;
    s32 heldSceneMode;
    s32 heldLevel;

    isDoingTrick = IsDogDoingTrick(dog, DOG_TRICK_CIRCLE);
    dog->mLookTargetPos = dog->mTailTipPos;
    if (dog->mSwingKind == DOG_SWING_HELD_MINUS) {
        dog->mMoveTargetPos.x = dog->mPos.x + (dog->mSideAxis.x - (dog->mFrontAxis.x << 1));
        dog->mMoveTargetPos.y = dog->mPos.y;
        dog->mMoveTargetPos.z = dog->mPos.z + (dog->mSideAxis.z - (dog->mFrontAxis.z << 1));
    } else {
        dog->mMoveTargetPos.x = dog->mPos.x - (dog->mSideAxis.x + (dog->mFrontAxis.x << 1));
        dog->mMoveTargetPos.y = dog->mPos.y;
        dog->mMoveTargetPos.z = dog->mPos.z - (dog->mSideAxis.z + (dog->mFrontAxis.z << 1));
    }
    SetDogFaceTargetAhead(dog);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    StartDogBaseAnim(dog);
    if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
        ClearDogAction(dog);
    }
    if (!isDoingTrick && SetDogPoseActionState(dog, DOG_POSE_STAND)) {
        return;
    }
    if (dog->mIsTrickCommanded && isDoingTrick) {
        (dog->mTrickHeldFrames)++;
        holdFrames = GetDogTrickHoldFrames(dog);
        heldFrames = dog->mStateFrames;
        if (heldFrames <= holdFrames) {
            return;
        }
        heldSceneMode = gFieldSetup->mMode;
        if (heldSceneMode == FIELD_MODE_DISC_DOG_COMPE || heldSceneMode == FIELD_MODE_DOG_SHOW) {
            SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_WALK);
            return;
        }
        heldLevel = PickDogRandomLevel(dog);
        switch (heldLevel) {
            case 0:
                SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_WALK);
                return;
            case 1:
                SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_TROT);
                return;
            case 2:
                SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_RUN_A);
                return;
            case 3:
                SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_RUN_FOR_SIZE);
                return;
            default:
                break;
        }
    } else if (isDoingTrick) {
        variant = dog->mActionVariant;
        waitFrames = 0x32;
        switch (variant) {
            case 1:
            case 2:
                waitFrames = 0x32;
                break;
            case 3:
            case 4:
                waitFrames = 0x26;
                break;
            case 5:
            case 6:
                waitFrames = 0x14;
                break;
            case 7:
            case 8:
                waitFrames = 0xf;
                break;
        }
        frames = dog->mStateFrames;
        if (frames <= waitFrames) {
            return;
        }
        sceneMode = gFieldSetup->mMode;
        if (sceneMode == FIELD_MODE_DISC_DOG_COMPE || sceneMode == FIELD_MODE_DOG_SHOW) {
            SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_WALK);
            return;
        }
        level = PickDogRandomLevel(dog);
        switch (level) {
            case 0:
                SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_WALK);
                return;
            case 1:
                SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_TROT);
                return;
            case 2:
                SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_RUN_A);
                return;
            case 3:
                SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_RUN_FOR_SIZE);
                return;
            default:
                break;
        }
    } else {
        if ((u32) dog->mStateFrames <= 0xc8) {
            return;
        }
        idleSceneMode = gFieldSetup->mMode;
        if (idleSceneMode == FIELD_MODE_DISC_DOG_COMPE || idleSceneMode == FIELD_MODE_DOG_SHOW) {
            SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_WALK);
            return;
        }
        idleLevel = PickDogRandomLevel(dog);
        switch (idleLevel) {
            case 0:
                SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_WALK);
                return;
            case 1:
                SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_TROT);
                return;
            case 2:
                SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_RUN_A);
                return;
            case 3:
                SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_RUN_FOR_SIZE);
                return;
            default:
                break;
        }
    }
}

void UpdateDogCircleStartWalkLeft(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0x23c);
    if (!IsDogAnimFrameAtLeast(dog, 0x1e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_CIRCLE_WALK);
}

void UpdateDogCircleStartWalkRight(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0xfdc4);
    if (!IsDogAnimFrameAtLeast(dog, 0x1e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_CIRCLE_WALK);
}

void UpdateDogCircleStartTrotLeft(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0x23c);
    if (!IsDogAnimFrameAtLeast(dog, 0x1e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_CIRCLE_TROT);
}

void UpdateDogCircleStartTrotRight(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0xfdc4);
    if (!IsDogAnimFrameAtLeast(dog, 0x1e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_CIRCLE_TROT);
}

void UpdateDogCircleStartRunALeft(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0x23c);
    if (!IsDogAnimFrameAtLeast(dog, 0x1e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_CIRCLE_RUN_A);
}

void UpdateDogCircleStartRunARight(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0xfdc4);
    if (!IsDogAnimFrameAtLeast(dog, 0x1e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_CIRCLE_RUN_A);
}

void UpdateDogCircleStartRunBLeft(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0x23c);
    if (!IsDogAnimFrameAtLeast(dog, 0x1e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_CIRCLE_RUN_B);
}

void UpdateDogCircleStartRunBRight(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0xfdc4);
    if (!IsDogAnimFrameAtLeast(dog, 0x1e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_CIRCLE_RUN_B);
}

void UpdateDogCircleWalk(struct DogObject *dog) {
    UpdateDogTailCircleState(dog);
}

void UpdateDogCircleTrot(struct DogObject *dog) {
    UpdateDogTailCircleState(dog);
}

void UpdateDogCircleRunA(struct DogObject *dog) {
    UpdateDogTailCircleState(dog);
}

void UpdateDogCircleRunB(struct DogObject *dog) {
    UpdateDogTailCircleState(dog);
}

enum DogAnchorOffset { DOG_ANCHOR_OFFSET_UNUSED };

static inline void EndDogCloseUpState_inline(struct DogObject *dog) {
    Vec3 cameraRight;

    RequestDogPoseCamera(dog, DOG_POSE_STAND);
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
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
    cameraUp.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    cameraUp.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    cameraUp.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    cameraZAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    cameraZAxis.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    cameraZAxis.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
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
    s32 bodySize;

    if (IsDogAnimFrame(dog, 3)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x20);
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
    s32 bodySize;

    if (IsDogAnimFrame(dog, 3)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x20);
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

static inline s32 GetDogTouchMoveSum_inline(struct FieldControl *control) {
    s32 moveY;
    s32 moveX;

    moveY = control->mTouchMoveY;
    moveX = control->mTouchMoveX;
    if (moveY <= 0) {
        moveY = -moveY;
    }
    if (moveX <= 0) {
        moveX = -moveX;
    }
    return moveX + moveY;
}

void UpdateDogScatteredViewSpotState(struct DogObject *dog) {
    s32 touchedSpot;
    s32 conditionKind;
    s32 distanceSq;
    s32 level;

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
        level = PickDogRandomLevel(dog);
        switch (level) {
            case 0:
                SetDogState(dog, DOG_STATE_TO_EDGE_WALK);
                break;
            case 1:
                SetDogState(dog, DOG_STATE_TO_EDGE_TROT);
                break;
            case 2:
                SetDogState(dog, DOG_STATE_TO_EDGE_RUN);
                break;
            case 3:
                SetDogState(dog, DOG_STATE_TO_EDGE_RUN_FOR_SIZE);
                break;
        }
        if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
            ClearDogAction(dog);
        } else if (IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
            ClearDogAction(dog);
        }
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

static inline BOOL IsDogItemUnusable_inline(struct ItemObject *item) {
    if (item->mStatus.mState == ITEM_STATE_HIDDEN || item->mStatus.mState == ITEM_STATE_AWAIT_TOUCH) {
        return TRUE;
    }
    if (item->mStatus.mKind == ITEM_KIND_FOOD_A && GetBowlServings(item) == 0) {
        return TRUE;
    }
    return FALSE;
}

static inline s32 GetDogFollowHeightLevel_inline(struct DogObject *dog, Vec3 *point) {
    if (point->y - dog->mEventValue > MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x54e2)) {
        return 2;
    }
    if (point->y - dog->mEventValue > MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x34da)) {
        return 1;
    }
    return 0;
}

static inline s32 GetDogFollowLengthSquared_inline(Vec3 *vec) {
    return MUL_FIXED12_ROUNDED_S64(vec->x, vec->x) + MUL_FIXED12_ROUNDED_S64(vec->y, vec->y) +
           MUL_FIXED12_ROUNDED_S64(vec->z, vec->z);
}

BOOL UpdateDogFollowItem(struct DogObject *dog, s32 stateBase, s32 heightLevel, s32 walkFlags, BOOL useSubAnim,
                         BOOL canRandomState, BOOL setPointTargets, BOOL pullHard, BOOL checkSide) {
    BOOL isSidePositive;
    BOOL isSideNegative;
    BOOL shouldStop;
    s32 itemHeightLevel;
    struct ItemObject *item;
    s32 value;
    s32 reach;
    s32 moveX;
    s32 moveY;
    s16 i;
    s32 segmentLengths[2];
    Vec3 followPos;
    Vec3 viewForward;
    Vec3 delta;
    Vec3 *points[3];
    Vec3 oldPoints[2];
    Vec3 offset;
    Vec3 sideOffset;

    item = GetDogTargetItem(dog);
    isSidePositive = FALSE;
    isSideNegative = FALSE;
    shouldStop = FALSE;
    if (item != NULL && !IsDogItemUnusable_inline(item)) {
        s32 cameraUpY = NNS_G3dGlb.mCameraMtx.mRows[1].y;

        GetFlatViewDirection(&viewForward);
        if (item->mStatus.mCategory == ITEM_CLASS_STRING_TOY) {
            GetStringToyPlayerEndPos(item, &followPos);
        } else {
            followPos = gFieldControl->mTouchPos;
        }
        AddScaledVec3(GetDogScale(dog) * -3, &viewForward, &followPos, &dog->mMoveTargetPos);
        dog->mLookTargetPos.x = followPos.x;
        dog->mLookTargetPos.y =
            MUL_FIXED12_ROUNDED_S64(dog->mMoveTargetPos.y, 0x3000) + MUL_FIXED12_ROUNDED_S64(cameraUpY, -0x8000);
        dog->mLookTargetPos.z = followPos.z;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, walkFlags);
        if (heightLevel == DOG_ITEM_HEIGHT_HIGH) {
            dog->mVelocity.x = MUL_FIXED12_ROUNDED_S64(dog->mVelocity.x, 0xf80);
            dog->mVelocity.y = MUL_FIXED12_ROUNDED_S64(dog->mVelocity.y, 0xf80);
            dog->mVelocity.z = MUL_FIXED12_ROUNDED_S64(dog->mVelocity.z, 0xf80);
            dog->mEventVector.x = MUL_FIXED12_ROUNDED_S64(dog->mEventVector.x, 0xf80);
            dog->mEventVector.y = MUL_FIXED12_ROUNDED_S64(dog->mEventVector.y, 0xf80);
            dog->mEventVector.z = MUL_FIXED12_ROUNDED_S64(dog->mEventVector.z, 0xf80);
            dog->mEventVector.y += dog->mGravity;
            VEC_Add(&dog->mOrientTarget, &dog->mEventVector, &dog->mOrientTarget);
            {
                s32 pullFactors[2] = {0x800, 0x1000};

                points[0] = &followPos;
                points[1] = &dog->mOrientTarget;
                points[2] = &dog->mPos;
                oldPoints[0] = *points[1];
                oldPoints[1] = *points[2];
                if (dog->mStateValue2 < 0x1000) {
                    dog->mStateValue2 += 0x100;
                    if (dog->mStateValue2 > 0x1000) {
                        dog->mStateValue2 = 0x1000;
                    }
                }
                dog->mStep += MUL_FIXED12_ROUNDED_S64(dog->mStateValue2, (dog->mEventValue - dog->mStep));
                segmentLengths[0] = dog->mStep;
                segmentLengths[1] = MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x4cbc);
                for (i = 1; i < 3; i++) {
                    Vec3 *point = points[i];
                    Vec3 *prevPoint = points[i - 1];

                    VEC_Subtract(point, prevPoint, &delta);
                    value = SquareFixed_inline(delta.z) +
                            (MUL_FIXED12_ROUNDED_S64(delta.x, delta.x) + SquareFixed_inline(delta.y));
                    if (value != 0) {
                        value = FX_Div(segmentLengths[i - 1], FX_Sqrt(value));
                        delta.x = MUL_FIXED12_ROUNDED_S64(delta.x, value);
                        delta.y = MUL_FIXED12_ROUNDED_S64(delta.y, value);
                        delta.z = MUL_FIXED12_ROUNDED_S64(delta.z, value);
                        VEC_Add(prevPoint, &delta, point);
                    }
                }
                VEC_Subtract(&dog->mOrientTarget, &oldPoints[0], &delta);
                delta.x = MUL_FIXED12_ROUNDED_S64(delta.x, pullFactors[0]);
                delta.y = MUL_FIXED12_ROUNDED_S64(delta.y, pullFactors[0]);
                delta.z = MUL_FIXED12_ROUNDED_S64(delta.z, pullFactors[0]);
                VEC_Add(&dog->mEventVector, &delta, &dog->mEventVector);
                VEC_Subtract(&dog->mPos, &oldPoints[1], &delta);
                delta.x = MUL_FIXED12_ROUNDED_S64(delta.x, pullFactors[1]);
                delta.y = MUL_FIXED12_ROUNDED_S64(delta.y, pullFactors[1]);
                delta.z = MUL_FIXED12_ROUNDED_S64(delta.z, pullFactors[1]);
                VEC_Add(&dog->mVelocity, &delta, &dog->mVelocity);
                value = MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x280a);
                if ((dog->mVelocity.x > 0 ? dog->mVelocity.x : -dog->mVelocity.x) +
                        (dog->mVelocity.z > 0 ? dog->mVelocity.z : -dog->mVelocity.z) >
                    value) {
                    shouldStop = TRUE;
                }
            }
        } else {
            VEC_Subtract(&followPos, &dog->mMouthPos, &offset);
            value = SquareFixed_inline(dog->mEventValue) - MUL_FIXED12_ROUNDED_S64(offset.y, offset.y);
            reach = 0;
            if (value > 0) {
                reach = FX_Sqrt(value);
            }
            value = SquareFixed_inline(offset.x) + SquareFixed_inline(offset.z);
            if (value > SquareFixed_inline(reach)) {
                value = FX_Sqrt(value);
                value = DivideUnlessZero(value - reach, value);
                if (!pullHard) {
                    dog->mVelocity.x += MUL_FIXED12_ROUNDED_S64(offset.x, (value >> 5));
                    dog->mVelocity.z += MUL_FIXED12_ROUNDED_S64(offset.z, (value >> 5));
                } else if (dog->mPos.y > 0) {
                    dog->mVelocity.x = MUL_FIXED12_ROUNDED_S64(offset.x, (value >> 2));
                    dog->mVelocity.z = MUL_FIXED12_ROUNDED_S64(offset.z, (value >> 2));
                } else {
                    dog->mVelocity.x += MUL_FIXED12_ROUNDED_S64(offset.x, (value >> 4));
                    dog->mVelocity.z += MUL_FIXED12_ROUNDED_S64(offset.z, (value >> 4));
                }
            }
        }
        if (checkSide) {
            VEC_Subtract(&followPos, &dog->mMouthPos, &sideOffset);
            if (GetDogFollowLengthSquared_inline(&sideOffset) > SquareFixed_inline(dog->mEventValue)) {
                if (VEC_DotProduct(&dog->mSideAxis, &sideOffset) > 0) {
                    isSidePositive = TRUE;
                } else {
                    isSideNegative = TRUE;
                }
            }
        }
        if (dog->mOrientMode == DOG_ORIENT_FOLLOW_TARGET) {
            dog->mOrientTarget = followPos;
            dog->mOrientTarget.y *= 2;
        }
        moveX = gFieldControl->mTouchMoveX;
        moveY = gFieldControl->mTouchMoveY;
        if (moveX * moveX + moveY * moveY < 0x32) {
            dog->mStateValue = 0x64;
        } else if (dog->mStateValue > 10) {
            dog->mStateValue -= 10;
        }
        if (setPointTargets) {
            UpdateDogRandomAim(dog, &followPos);
        }
    }
    SetRandomDogSubAnimOrAngle(dog, useSubAnim);
    itemHeightLevel = GetDogFollowHeightLevel_inline(dog, &followPos);
    dog->mStateCounter2++;
    if (!shouldStop) {
        shouldStop = dog->mStateCounter2 > gDogKindLevels[2][dog->mCurrentKind] * 0x12c;
    }
    if (heightLevel == DOG_ITEM_HEIGHT_HIGH && dog->mStateValue != 0x64) {
        PlayDogSoundLoopValue(&dog->mSound, 0x25, 1);
    } else {
        PlayDogSoundLoopValue(&dog->mSound, 0x25, 0);
    }
    if (item == NULL || IsDogItemUnusable_inline(item)) {
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        return TRUE;
    }
    if (TryProcessDogPendingEvent(dog)) {
        return TRUE;
    }
    if (item->mStatus.mState == ITEM_STATE_DOG_CATCH) {
        SetDogKeepAwayState(dog);
        return TRUE;
    }
    if (shouldStop) {
        dog->mNextSignal = 4;
        SetDogState(dog, DOG_STATE_ITEM_WAIT);
        return TRUE;
    }
    if (item != NULL && GetDogItemReaction(dog, item) != 2) {
        PickDogConditionState(dog);
        return TRUE;
    }
    if (heightLevel == DOG_ITEM_HEIGHT_HIGH && dog->mStateValue2 == 0x1000 && dog->mPos.y <= 0 &&
        dog->mVelocity.y <= 0) {
        SetDogState(dog, (s16) (stateBase + 2));
    } else if (heightLevel != DOG_ITEM_HEIGHT_HIGH && itemHeightLevel == 2) {
        SetDogState(dog, (s16) (stateBase + 5));
        return TRUE;
    } else if (heightLevel != DOG_ITEM_HEIGHT_HIGH && heightLevel != DOG_ITEM_HEIGHT_MIDDLE && itemHeightLevel == 1) {
        SetDogState(dog, (s16) (stateBase + 2));
        return TRUE;
    } else if (heightLevel != DOG_ITEM_HEIGHT_HIGH && heightLevel != DOG_ITEM_HEIGHT_LOW && itemHeightLevel == 0) {
        SetDogState(dog, stateBase);
        return TRUE;
    } else if (isSidePositive) {
        SetDogState(dog, (s16) (stateBase + 3));
        return TRUE;
    } else if (isSideNegative) {
        SetDogState(dog, (s16) (stateBase + 4));
        return TRUE;
    } else if (canRandomState && PickRandomBelow_inline(dog->mStateValue) == 0) {
        if (PickRandomBelow_inline(3) != 0) {
            SetDogState(dog, (s16) (stateBase + 1));
            return TRUE;
        }
        if (MUL_FIXED12_ROUNDED_S64(NNS_G3dGlb.mCameraMtx.mRows[0].x, dog->mPos.x - followPos.x) +
                MUL_FIXED12_ROUNDED_S64(NNS_G3dGlb.mCameraMtx.mRows[2].x, dog->mPos.z - followPos.z) >
            0) {
            SetDogState(dog, (s16) (stateBase + 6));
            return TRUE;
        }
        SetDogState(dog, (s16) (stateBase + 7));
        return TRUE;
    }
    return FALSE;
}
