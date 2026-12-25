#pragma once

#include "types.h"
#include "main/code_020208f4.h"

#define DOG_ITEM_HEIGHT_LOW 0
#define DOG_ITEM_HEIGHT_MIDDLE 1
#define DOG_ITEM_HEIGHT_HIGH 2

struct DogObject;

extern s8 gDogLookModesByCondition[];

void UpdateDogWalkToViewSpotState(struct DogObject *dog);
void UpdateDogToViewSpotWalk(struct DogObject *dog);
void UpdateDogToViewSpotWalkB(struct DogObject *dog);
void UpdateDogToViewSpotTrot(struct DogObject *dog);
void UpdateDogToViewSpotRun(struct DogObject *dog);
void UpdateDogToViewSpotRunForSize(struct DogObject *dog);
void UpdateDogToEdgeWalk(struct DogObject *dog);
void UpdateDogToEdgeWalkB(struct DogObject *dog);
void UpdateDogToEdgeTrot(struct DogObject *dog);
void UpdateDogToEdgeRun(struct DogObject *dog);
void UpdateDogToEdgeRunForSize(struct DogObject *dog);
void UpdateDogSubPoseWaitState(struct DogObject *dog, s32 subPose, s32 fallbackState);
void UpdateDogResLeftBToShake(struct DogObject *dog);
void UpdateDogResRightBToShake(struct DogObject *dog);
void UpdateDogResLeftCToShake(struct DogObject *dog);
void UpdateDogResRightCToShake(struct DogObject *dog);
void UpdateDogAttendStandCameraFront(struct DogObject *dog);
void UpdateDogAttendStandCameraLeft(struct DogObject *dog);
void UpdateDogAttendStandCameraRight(struct DogObject *dog);
void UpdateDogAttendSitCameraFront(struct DogObject *dog);
void UpdateDogAttendSitCameraLeft(struct DogObject *dog);
void UpdateDogAttendSitCameraRight(struct DogObject *dog);
void UpdateDogAttendSitLeftCameraFront(struct DogObject *dog);
void UpdateDogAttendSitLeftCameraLeft(struct DogObject *dog);
void UpdateDogAttendSitLeftCameraRight(struct DogObject *dog);
void UpdateDogAttendSitRightCameraFront(struct DogObject *dog);
void UpdateDogAttendSitRightCameraLeft(struct DogObject *dog);
void UpdateDogAttendSitRightCameraRight(struct DogObject *dog);
void UpdateDogAttendDownCameraFront(struct DogObject *dog);
void UpdateDogAttendDownCameraLeft(struct DogObject *dog);
void UpdateDogAttendDownCameraRight(struct DogObject *dog);
void UpdateDogAttendDownLeftCameraFront(struct DogObject *dog);
void UpdateDogAttendDownLeftCameraLeft(struct DogObject *dog);
void UpdateDogAttendDownLeftCameraRight(struct DogObject *dog);
void UpdateDogAttendDownRightCameraFront(struct DogObject *dog);
void UpdateDogAttendDownRightCameraLeft(struct DogObject *dog);
void UpdateDogAttendDownRightCameraRight(struct DogObject *dog);
void UpdateDogAttendLieLeftCameraFront(struct DogObject *dog);
void UpdateDogAttendLieLeftCameraLeft(struct DogObject *dog);
void UpdateDogAttendLieLeftCameraRight(struct DogObject *dog);
void UpdateDogAttendLieRightCameraFront(struct DogObject *dog);
void UpdateDogAttendLieRightCameraLeft(struct DogObject *dog);
void UpdateDogAttendLieRightCameraRight(struct DogObject *dog);
void UpdateDogAttendSleepLeftACameraFront(struct DogObject *dog);
void UpdateDogAttendSleepLeftACameraLeft(struct DogObject *dog);
void UpdateDogAttendSleepLeftACameraRight(struct DogObject *dog);
void UpdateDogAttendSleepRightACameraFront(struct DogObject *dog);
void UpdateDogAttendSleepRightACameraLeft(struct DogObject *dog);
void UpdateDogAttendSleepRightACameraRight(struct DogObject *dog);
void UpdateDogAttendSleepLeftBCameraFront(struct DogObject *dog);
void UpdateDogAttendSleepLeftBCameraLeft(struct DogObject *dog);
void UpdateDogAttendSleepLeftBCameraRight(struct DogObject *dog);
void UpdateDogAttendSleepRightBCameraFront(struct DogObject *dog);
void UpdateDogAttendSleepRightBCameraLeft(struct DogObject *dog);
void UpdateDogAttendSleepRightBCameraRight(struct DogObject *dog);
void UpdateDogAttendBellyUpLeftCameraFront(struct DogObject *dog);
void UpdateDogAttendBellyUpLeftCameraLeft(struct DogObject *dog);
void UpdateDogAttendBellyUpLeftCameraRight(struct DogObject *dog);
void UpdateDogAttendBellyUpRightCameraFront(struct DogObject *dog);
void UpdateDogAttendBellyUpRightCameraLeft(struct DogObject *dog);
void UpdateDogAttendBellyUpRightCameraRight(struct DogObject *dog);
void UpdateDogAttendStandEnd(struct DogObject *dog);
void UpdateDogAttendSitToStand(struct DogObject *dog);
void UpdateDogAttendSitLeftToStand(struct DogObject *dog);
void UpdateDogAttendSitRightToStand(struct DogObject *dog);
void UpdateDogAttendDownToStand(struct DogObject *dog);
void UpdateDogAttendDownLeftToStand(struct DogObject *dog);
void UpdateDogAttendDownRightToStand(struct DogObject *dog);
void UpdateDogAttendLieLeftToStand(struct DogObject *dog);
void UpdateDogAttendLieRightToStand(struct DogObject *dog);
void UpdateDogAttendSleepLeftAToStand(struct DogObject *dog);
void UpdateDogAttendSleepRightAToStand(struct DogObject *dog);
void UpdateDogAttendSleepLeftBToStand(struct DogObject *dog);
void UpdateDogAttendSleepRightBToStand(struct DogObject *dog);
void UpdateDogAttendBellyUpLeftToStand(struct DogObject *dog);
void UpdateDogAttendBellyUpRightToStand(struct DogObject *dog);
void UpdateDogStandShake(struct DogObject *dog);
void UpdateDogSitShake(struct DogObject *dog);
void UpdateDogReturnRunBackward(struct DogObject *dog);
void UpdateDogReturnTurnPoop(struct DogObject *dog);
void UpdateDogReturnBite(struct DogObject *dog);
void UpdateDogReturnHopB(struct DogObject *dog);
void UpdateDogPoseLieLeftToStand(struct DogObject *dog);
void UpdateDogPoseLieRightToStand(struct DogObject *dog);
void UpdateDogPoseBellyUpLeftToStand(struct DogObject *dog);
void UpdateDogPoseBellyUpRightToStand(struct DogObject *dog);
void UpdateDogPoseThreaten(struct DogObject *dog);
void UpdateDogTouchedLieLeftToStand(struct DogObject *dog);
void UpdateDogTouchedLieRightToStand(struct DogObject *dog);
void UpdateDogTouchedBellyUpLeftToStand(struct DogObject *dog);
void UpdateDogTouchedBellyUpRightToStand(struct DogObject *dog);
void UpdateDogTouchedWaitE(struct DogObject *dog);
void UpdateDogWatchFocusDogState(struct DogObject *dog, s32 watchMode);
void UpdateDogWatchFocusTrot(struct DogObject *dog);
void UpdateDogWatchFocusWait(struct DogObject *dog);
void UpdateDogWatchFocusDig(struct DogObject *dog);
void UpdateDogWatchFocusHopSide(struct DogObject *dog);
void UpdateDogFaceCameraState(struct DogObject *dog, s32 timeStep);
void UpdateDogFaceCameraWait(struct DogObject *dog);
void UpdateDogFaceCameraTurn(struct DogObject *dog);
void UpdateDogFaceOrLungeState(struct DogObject *dog, s32 firstLungeFrame, s32 lastLungeFrame, BOOL canLunge,
                               BOOL canFocus, BOOL canEnd, s32 touchLookMode, s32 idleLookMode);
void UpdateDogUpF(struct DogObject *dog);
void UpdateDogUpB(struct DogObject *dog);
void UpdateDogUpH(struct DogObject *dog);
void UpdateDogUpC(struct DogObject *dog);
void UpdateDogUpD(struct DogObject *dog);
void UpdateDogJumpA(struct DogObject *dog);
void UpdateDogUpARandomSide(struct DogObject *dog);
void UpdateDogUpG(struct DogObject *dog);
void UpdateDogUpE(struct DogObject *dog);
void UpdateDogUpAMouthD(struct DogObject *dog);
void UpdateDogUpASlowLook(struct DogObject *dog);
void UpdateDogUpBTouchLow(struct DogObject *dog);
void UpdateDogUpA(struct DogObject *dog);
void UpdateDogUpAMouthC(struct DogObject *dog);
void UpdateDogUpADownBR(struct DogObject *dog);
void UpdateDogUpAFung(struct DogObject *dog);
void UpdateDogUpMRandomStart(struct DogObject *dog);
void UpdateDogUpL(struct DogObject *dog);
void UpdateDogFaceCameraPull(struct DogObject *dog);
void UpdateDogUpAMouthB(struct DogObject *dog);
void UpdateDogUpAMouthCWink(struct DogObject *dog);
void UpdateDogUpCOtherSound(struct DogObject *dog);
void UpdateDogUpDBow(struct DogObject *dog);
void UpdateDogUpLBow(struct DogObject *dog);
void UpdateDogUpCTouchLeft(struct DogObject *dog);
void UpdateDogUpCTouchRight(struct DogObject *dog);
void UpdateDogUpWalkLeft(struct DogObject *dog);
void UpdateDogUpWalkRight(struct DogObject *dog);
void UpdateDogRubbableState(struct DogObject *dog, s32 pose, s32 touchMask, BOOL checkPenPos, BOOL setFace,
                            BOOL allowPose, BOOL allowRubAnim, BOOL canEnd, s16 longRubAnimId, s16 rubAnimId,
                            s8 longRubWinkKind, s8 rubWinkKind);
void UpdateDogIdleSubBow(struct DogObject *dog);
BOOL UpdateDogLookAtTouch(struct DogObject *dog);
void UpdateDogIdleSubTrot(struct DogObject *dog);
void UpdateDogIdleHopOrDig(struct DogObject *dog);
void UpdateDogIdleRun(struct DogObject *dog);
void NopUpdateDogIdleCallStart(struct DogObject *dog);
void UpdateDogIdleWaitSideways(struct DogObject *dog);
void UpdateDogIdleWaitTouchSide(struct DogObject *dog);
void UpdateDogIdleWalkPoop(struct DogObject *dog);
void UpdateDogIdleCallState(struct DogObject *dog, BOOL useNearTarget);
void UpdateDogIdleCallFar(struct DogObject *dog);
void UpdateDogTrickJumpH(struct DogObject *dog);
void UpdateDogIdleDig(struct DogObject *dog);
void UpdateDogTrickJumpG(struct DogObject *dog);
void UpdateDogIdleThreaten(struct DogObject *dog);
void UpdateDogIdleCallNear(struct DogObject *dog);
void UpdateDogIdleSmellTouch(struct DogObject *dog);
void UpdateDogIdleWhat(struct DogObject *dog);
void UpdateDogIdleWaitTouchThenBite(struct DogObject *dog);
void UpdateDogIdleHopThreaten(struct DogObject *dog);
void UpdateDogIdleHop(struct DogObject *dog);
void UpdateDogIdleShake(struct DogObject *dog);
void UpdateDogIdleSubTrotTouchSide(struct DogObject *dog);
void UpdateDogIdleSmell(struct DogObject *dog);
void UpdateDogFrontRowWait(struct DogObject *dog);
void UpdateDogTailCircleState(struct DogObject *dog);
void UpdateDogCircleStartWalkLeft(struct DogObject *dog);
void UpdateDogCircleStartWalkRight(struct DogObject *dog);
void UpdateDogCircleStartTrotLeft(struct DogObject *dog);
void UpdateDogCircleStartTrotRight(struct DogObject *dog);
void UpdateDogCircleStartRunALeft(struct DogObject *dog);
void UpdateDogCircleStartRunARight(struct DogObject *dog);
void UpdateDogCircleStartRunBLeft(struct DogObject *dog);
void UpdateDogCircleStartRunBRight(struct DogObject *dog);
void UpdateDogCircleWalk(struct DogObject *dog);
void UpdateDogCircleTrot(struct DogObject *dog);
void UpdateDogCircleRunA(struct DogObject *dog);
void UpdateDogCircleRunB(struct DogObject *dog);
BOOL UpdateDogCloseUpState(struct DogObject *dog);
void UpdateDogCloseUpBite(struct DogObject *dog);
void UpdateDogCloseUpPullLeft(struct DogObject *dog);
void UpdateDogCloseUpPullRight(struct DogObject *dog);
void UpdateDogScatteredViewSpotState(struct DogObject *dog);
void UpdateDogScatteredViewSpotWalk(struct DogObject *dog);
void UpdateDogScatteredViewSpotWalkB(struct DogObject *dog);
void UpdateDogScatteredViewSpotTrot(struct DogObject *dog);
void UpdateDogScatteredViewSpotRunA(struct DogObject *dog);
void UpdateDogScatteredViewSpotRunForSize(struct DogObject *dog);
BOOL UpdateDogFollowItem(struct DogObject *dog, s32 stateBase, s32 heightLevel, s32 walkFlags, BOOL useSubAnim,
                         BOOL canRandomState, BOOL setPointTargets, BOOL pullHard, BOOL checkSide);

static inline void SetDogToEdgeByRandomLevel_inline(struct DogObject *dog) {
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
}

// Ends the action or trick number 1, if the dog is on it.
static inline void ClearDogActionOne_inline(struct DogObject *dog) {
    if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
        ClearDogAction(dog);
    } else if (IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
        ClearDogAction(dog);
    }
}

static inline void PickDogWeightedState_inline(struct DogObject *dog) {
    SetDogToEdgeByRandomLevel_inline(dog);
    ClearDogActionOne_inline(dog);
}
