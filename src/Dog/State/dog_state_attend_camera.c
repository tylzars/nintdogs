#include "Dog/State/dog_state_attend_camera.h"
#include "Dog/dog_item_follow_walk.h"
#include "Dog/State/dog_state_handstand_turns.h"
#include "Dog/Choice/dog_touch_state_choice.h"
#include "Dog/Choice/dog_item_state_choice.h"
#include "Dog/State/dog_state_idle_anims.h"
#include "Field/field_items_and_touch.h"
#include "Field/field_state_control.h"
#include "Camera/field_camera_control.h"
#include "Item/item_object_init.h"
#include "System/clock_and_touch.h"

void UpdateDogSubPoseWaitState(struct DogObject *dog, s32 subPose, s32 fallbackState) {
    struct ItemObject *heldItem;
    s32 waitFrames;
    s32 stateFrames;

    heldItem = GetDogHeldItem(dog);
    switch (dog->mAction + 3) {
        case 0:
        case 1:
        case 2:
            RetryRefuseDownDogAction(dog);
        case 3:
            if (dog->mConditionKind != 2) {
                switch (dog->mCurrentKind) {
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
                switch (dog->mCurrentKind) {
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
    switch (dog->mConditionKind) {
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
        switch (PickRandomBelow_inline(3)) {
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
    s32 animIdStep1;
    s32 animIdStep2;

    UpdateDogSubPoseWaitState(dog, 0, -1);
    switch (dog->mLookTurnState) {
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
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x5d));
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
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x5d));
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
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x5d));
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
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x5d));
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
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x102));
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendLieRightToStand(struct DogObject *dog) {
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x102));
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendSleepLeftAToStand(struct DogObject *dog) {
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x102));
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendSleepRightAToStand(struct DogObject *dog) {
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x102));
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendSleepLeftBToStand(struct DogObject *dog) {
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x102));
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendSleepRightBToStand(struct DogObject *dog) {
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x102));
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendBellyUpLeftToStand(struct DogObject *dog) {
    DriveDogSideForBellyUpStB(dog, 1);
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogAttendBellyUpRightToStand(struct DogObject *dog) {
    DriveDogSideForBellyUpStB(dog, -1);
    UpdateDogAnimEndState_inline(dog);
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
    BOOL isDone;

    animId = dog->mNextAnimIds[0];
    isDone = FALSE;
    switch (animId) {
        case DOG_ANIM_RUN_A_REVERSE:
            dog->mMoveTargetPos = gFieldControl->mCamera->mCamera.mPos;
            SetDogFaceTargetAhead(dog);
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x111);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, GetDogBreedEarAnimId(dog));
                SetDogTurnMotion(dog);
                dog->mLookMode = DOG_LOOK_TWIST;
            }
            break;
        case DOG_ANIM_IKAKU_A:
            if (IsDogAnimAtEnd(dog)) {
                isDone = TRUE;
            }
            break;
    }
    if (!isDone) {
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
    Vec3 *faceTarget;
    Vec3 *lookTarget;

    AddDogFrontVelocityBetweenFrames(dog, 0x10, 0x26, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x117));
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

enum DogAnchorOffset { DOG_ANCHOR_OFFSET_UNUSED };
