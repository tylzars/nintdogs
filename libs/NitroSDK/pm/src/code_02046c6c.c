#include "code_02046c6c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02048360.h"
#include "code_0204f8b0.h"
#include "ov003/code_02172200.h"

void UpdateDogBesideReplyALSwitchC(struct DogObject *dog) {
    UpdateDogBesideReply(dog, 1);
}

void UpdateDogBesideReplyALSwitchLeftBReverse(struct DogObject *dog) {
    UpdateDogBesideReply(dog, 7);
}

void UpdateDogBesideReplyALSwitchRightBReverse(struct DogObject *dog) {
    UpdateDogBesideReply(dog, 8);
}

void UpdateDogBesideReplyALLieLeftA(struct DogObject *dog) {
    BOOL isDone;
    isDone = PickRandomBelow_inline(0x32) == 0;
    UpdateDogBesideReplyEx(dog, 7, isDone);
}

void UpdateDogBesideReplyALLieLeftB(struct DogObject *dog) {
    BOOL isDone;
    isDone = PickRandomBelow_inline(0x32) == 0;
    UpdateDogBesideReplyEx(dog, 7, isDone);
}

void UpdateDogBesideReplyALSwitchLeftAReverse(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityUpToFrame(dog, 0x16, -MUL_FIXED12_ROUNDED(bodySize, 0x5d))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x17, 0x2c, -MUL_FIXED12_ROUNDED(bodySize2, 0xba));
    }
    UpdateDogBesideReply(dog, 1);
}

void UpdateDogBesideReplyALSwitchLeftB(struct DogObject *dog) {
    UpdateDogBesideReply(dog, 4);
}

void UpdateDogBesideReplyALSwitchLeftD(struct DogObject *dog) {
    UpdateDogBesideReply(dog, 4);
}

void UpdateDogBesideReplyALLieRightA(struct DogObject *dog) {
    BOOL isDone;
    isDone = PickRandomBelow_inline(0x32) == 0;
    UpdateDogBesideReplyEx(dog, 8, isDone);
}

void UpdateDogBesideReplyALLieRightB(struct DogObject *dog) {
    BOOL isDone;
    isDone = PickRandomBelow_inline(0x32) == 0;
    UpdateDogBesideReplyEx(dog, 8, isDone);
}

void UpdateDogBesideReplyALSwitchRightAReverse(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityUpToFrame(dog, 0x16, MUL_FIXED12_ROUNDED(bodySize, 0x5d))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x17, 0x2c, MUL_FIXED12_ROUNDED(bodySize2, 0xba));
    }
    UpdateDogBesideReply(dog, 1);
}

void UpdateDogBesideReplyALSwitchRightB(struct DogObject *dog) {
    UpdateDogBesideReply(dog, 4);
}

void UpdateDogBesideReplyALSwitchRightD(struct DogObject *dog) {
    UpdateDogBesideReply(dog, 4);
}

static inline BOOL TryEndDogStepState_inline(struct DogObject *dog) {
    struct DogObject *targetDog;

    targetDog = GetDogTargetDog(dog);
    if (dog->mStateFrames > 0x1f4) {
        FinishDogTarget(dog);
        return PickDogConditionState(dog);
    }
    if (targetDog == NULL) {
        FinishDogTarget(dog);
        return SetDogRoamState(dog);
    }
    if (PickRandomBelow_inline(0x64) == 0) {
        if (IsDogKindReplaced(dog)) {
            return FALSE;
        }
        switch (PickDogPairReaction(dog, targetDog)) {
            case 1:
                return FALSE;
            case -1:
            case 0:
                SetDogTarget(targetDog, (s16) (s32) dog->mDogIndex);
                RequestDogEvent(targetDog, DOG_EVENT_PAIR_REACTION);
                return TRUE;
        }
        return FALSE;
    } else if (PickRandomBelow_inline(0x1f4) == 0) {
        switch (PickDogPairReaction(dog, targetDog)) {
            case -1:
            case 0:
            case 1:
                FinishDogTarget(dog);
                return PickDogConditionState(dog);
        }
    }
    return FALSE;
}

static inline BOOL IsDogStepReplyState_inline(s32 state) {
    return state >= 0x2d9 && state <= 0x2fc;
}

BOOL UpdateDogStepState(struct DogObject *dog, BOOL canInterrupt) {
    struct DogObject *targetDog;
    s32 distanceSquared;

    targetDog = GetDogTargetDog(dog);
    distanceSquared = 0;
    if (targetDog != NULL) {
        SetDogMoveTargetToPos(dog);
        if (dog->mStep == 0) {
            GetDogHeadPos(targetDog, &dog->mFaceTargetPos);
        } else {
            GetDogTailOffsetPos(targetDog, &dog->mFaceTargetPos);
        }
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
        distanceSquared = MeasureSquaredFloorDistance(&dog->mFaceTargetPos, &dog->mHeadPos);
        if (dog->mLookMode == DOG_LOOK_AT_POINT) {
            dog->mLookTargetPos = dog->mFaceTargetPos;
        }
    }
    UpdateDogItemTarget(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return TRUE;
    }
    if (canInterrupt && TrySetDogConditionState(dog, NULL)) {
        return TRUE;
    }
    if (canInterrupt && TryStartDogTargetState(dog, FALSE)) {
        return TRUE;
    }
    if (targetDog == NULL || (canInterrupt && (IsDogStepReplyState_inline(targetDog->mState) == FALSE ||
                                               distanceSquared > GetDogScale(dog) << 4))) {
        return SetDogRoamState(dog);
    }
    if (canInterrupt && TryEndDogStepState_inline(dog)) {
        return TRUE;
    }
    if (dog->mPendingEventKind == DOG_EVENT_BUMPED) {
        SetDogState(dog, DOG_STATE_STEP_BACK_OFF);
        dog->mPendingEventKind = DOG_EVENT_NONE;
    }
    return FALSE;
}

void UpdateDogStepCallStart(struct DogObject *dog) {
    if (UpdateDogStepState(dog, FALSE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_STEP_HOP_INTO_DOG);
}

void UpdateDogStepHopIntoDog(struct DogObject *dog) {
    struct DogObject *targetDog;
    s32 bodySize;
    s32 bodySize2;

    targetDog = GetDogTargetDog(dog);
    if (targetDog != NULL && IsDogCollidingWithDog(dog, GetDogIndex(targetDog)) && IsDogAnimFrameAtMost(dog, 0x28) &&
        dog->mStateValue == 0) {
        dog->mStateValue = 1;
        SetDogTarget(targetDog, (s16) (s32) dog->mDogIndex);
        RequestDogEvent(targetDog, 0x12);
    }
    bodySize = GetDogBodySize(dog);
    if (!AddDogFrontVelocityUpToFrame(dog, 0x12, MUL_FIXED12_ROUNDED(bodySize, 0x500))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityUpToFrame(dog, 0x22, MUL_FIXED12_ROUNDED(bodySize2, 0x140));
    }
    if (UpdateDogStepState(dog, FALSE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogStepNext(dog);
}

void UpdateDogStepHopForward(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityFromFrame(dog, 9, MUL_FIXED12_ROUNDED(bodySize, 0x200));
    if (UpdateDogStepState(dog, TRUE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogStepNext(dog);
}

void UpdateDogStepHopBack(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED(bodySize, -0x276));
    if (UpdateDogStepState(dog, TRUE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogStepNext(dog);
}

void UpdateDogStepHopLeft(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED(bodySize, 0x1eb));
    if (UpdateDogStepState(dog, TRUE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogStepNext(dog);
}

void UpdateDogStepHopRight(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED(bodySize, 0x1eb));
    if (UpdateDogStepState(dog, TRUE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogStepNext(dog);
}

void UpdateDogStepHop(struct DogObject *dog) {
    if (UpdateDogStepState(dog, TRUE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogStepNext(dog);
}

void UpdateDogStepThreaten(struct DogObject *dog) {

    if (UpdateDogStepState(dog, TRUE)) {
        return;
    }
    if (PickRandomBelow_inline(0x32) != 0) {
        return;
    }
    PickDogStepNext(dog);
}

void UpdateDogStepBite(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 0x10, 0x26, MUL_FIXED12_ROUNDED(bodySize, 0x117));
    if (UpdateDogStepState(dog, TRUE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogStepNext(dog);
}

void UpdateDogStepSwingC(struct DogObject *dog) {

    if (UpdateDogStepState(dog, TRUE)) {
        return;
    }
    if (PickRandomBelow_inline(0x32) != 0) {
        return;
    }
    PickDogStepNext(dog);
}

void UpdateDogStepSwingD(struct DogObject *dog) {

    if (UpdateDogStepState(dog, TRUE)) {
        return;
    }
    if (PickRandomBelow_inline(0x32) != 0) {
        return;
    }
    PickDogStepNext(dog);
}
