#include "code_02045fb4.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "ov003/code_02172200.h"
#include "code_02006fd8.h"

void UpdateDogStepBackOff(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED(bodySize, -0x276));
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogStepReplyRefuseState(struct DogObject *dog, s32 turnAngle, s32 turnLastFrame, s32 animStartFrame) {
    struct DogObject *targetDog;
    BOOL isAtEnd;
    Vec3 *push;
    Vec3 targetPush;

    if (dog->mNextAnimIds[0] == DOG_ANIM_WAIT_E) {
        targetDog = GetDogTargetDog(dog);
        isAtEnd = FALSE;
        if (IsDogAnimFrame(dog, 6)) {
            SetDogWideCollisionPriority2(dog);
        }
        if (targetDog != NULL && IsDogAnimFrameAtLeast(dog, 0x12) && IsDogAnimFrameAtMost(dog, 0x1c) &&
            IsDogCollidingWithDog(dog, GetDogIndex(targetDog)) && dog->mStep == 0) {
            dog->mStep = 1;
            GetDogPos(targetDog, &targetPush);
            push = &targetPush;
            VEC_Subtract(push, &dog->mPos, push);
            targetPush.x = MUL_FIXED12_ROUNDED(targetPush.x, 0x400);
            targetPush.y = MUL_FIXED12_ROUNDED(targetPush.y, 0x400);
            targetPush.z = MUL_FIXED12_ROUNDED(targetPush.z, 0x400);
            targetDog->mVelocity = targetPush;
            RequestDogEvent(targetDog, DOG_EVENT_BUMPED);
        }
        if (IsDogAnimAtEnd(dog)) {
            isAtEnd = TRUE;
            SetDogState(dog, DOG_STATE_STEP_REPLY_WAIT_C);
        }
        UpdateDogAnimParticle(dog, isAtEnd);
        return;
    }
    if (IsDogAnimFrameAtMost(dog, turnLastFrame)) {
        TurnDogFrontAxis(dog, turnAngle);
    }
    if (!IsDogAnimFrameAtLeast(dog, animStartFrame)) {
        return;
    }
    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x113);
}

void UpdateDogStepReplyRefuseLeftA(struct DogObject *dog) {
    UpdateDogStepReplyRefuseState(dog, 0x100, 0x12, 0x2d);
}

void UpdateDogStepReplyRefuseRightA(struct DogObject *dog) {
    UpdateDogStepReplyRefuseState(dog, 0xff00, 0x12, 0x2d);
}

void UpdateDogStepReplyRefuseLeftB(struct DogObject *dog) {
    UpdateDogStepReplyRefuseState(dog, 0xc0, 0x16, 0x30);
}

void UpdateDogStepReplyRefuseRightB(struct DogObject *dog) {
    UpdateDogStepReplyRefuseState(dog, 0xff40, 0x16, 0x30);
}

void UpdateDogStepReplyRefuseLeftD(struct DogObject *dog) {
    UpdateDogStepReplyRefuseState(dog, 0xc0, 0x12, 0x2f);
}

void UpdateDogStepReplyRefuseRightD(struct DogObject *dog) {
    UpdateDogStepReplyRefuseState(dog, 0xff40, 0x12, 0x2f);
}

void UpdateDogStepReplyRefuseLeftLeftE(struct DogObject *dog) {
    UpdateDogStepReplyRefuseState(dog, 0xc0, 0x16, 0x2d);
}

void UpdateDogStepReplyRefuseLeftRightE(struct DogObject *dog) {
    UpdateDogStepReplyRefuseState(dog, 0xff00, 0x16, 0x3a);
}

void UpdateDogStepReplyRefuseRightLeftE(struct DogObject *dog) {
    UpdateDogStepReplyRefuseState(dog, 0x100, 0x16, 0x3a);
}

void UpdateDogStepReplyRefuseRightRightE(struct DogObject *dog) {
    UpdateDogStepReplyRefuseState(dog, 0xff40, 0x16, 0x2d);
}

void UpdateDogStepReplyWaitC(struct DogObject *dog) {
    struct DogObject *targetDog;
    struct DogObject *partner;
    u16 roll;

    targetDog = GetDogTargetDog(dog);
    if (targetDog != NULL) {
        SetDogMoveTargetToPos(dog);
        GetDogHeadPos(targetDog, &dog->mFaceTargetPos);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    if (dog->mStateFrames <= 0x28) {
        return;
    }
    partner = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 0x20) == 0) {
        PickDogConditionState(dog);
        return;
    }
    if (partner == NULL) {
        return;
    }
    roll = PickRandomBelow_inline(2);
    switch (roll) {
        default:
            return;
        case 0:
            SetDogState(dog, DOG_STATE_STEP_CALL_START);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_STEP_HOP_INTO_DOG);
            return;
    }
}

static inline BOOL IsDogStepState_inline(s32 state) {
    return state >= 0x2cd && state <= 0x2d7;
}

BOOL TryEndDogStepReplyState(struct DogObject *dog, s32 variant, BOOL lookAtTarget) {
    struct DogObject *targetDog;

    targetDog = GetDogTargetDog(dog);
    if (targetDog != NULL && lookAtTarget) {
        GetDogHeadPos(targetDog, &dog->mLookTargetPos);
    }
    UpdateDogItemTarget(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_CHECK_ONLY, FALSE)) {
        SetDogState(dog, (s16) (variant + 0x2f9));
        return TRUE;
    }
    if (TryStartDogTargetState(dog, FALSE)) {
        return TRUE;
    }
    if (targetDog == NULL || IsDogStepState_inline(targetDog->mState) == FALSE) {
        SetDogState(dog, (s16) (variant + 0x2f9));
        return TRUE;
    }
    if (dog->mPendingEventKind != DOG_EVENT_PAIR_REACTION) {
        return FALSE;
    }
    SetDogState(dog, (s16) (variant + 0x2fb));
    dog->mPendingEventKind = DOG_EVENT_NONE;
    return TRUE;
}

void UpdateDogStepReplyBLDownLeft(struct DogObject *dog) {
    if (TryEndDogStepReplyState(dog, 0, FALSE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_STEP_REPLY_BELLY_UP_RIGHT);
}

void UpdateDogStepReplyBLDownRight(struct DogObject *dog) {
    if (TryEndDogStepReplyState(dog, 1, FALSE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_STEP_REPLY_BELLY_UP_LEFT);
}

BOOL TryPickDogStepReplyBellyUpNext(void *dog) {
    u16 roll;
    roll = PickRandomBelow_inline(0x14);
    switch (roll) {
        case 0:
            SetDogState(dog, DOG_STATE_STEP_REPLY_BL_ROLL_TO_WAIT_LEFT);
            return TRUE;
        case 1:
            SetDogState(dog, DOG_STATE_STEP_REPLY_BL_ROLL_TO_WAIT_RIGHT);
            return TRUE;
        case 2:
            SetDogState(dog, DOG_STATE_STEP_REPLY_BL_ROLL_RANDOM_LEFT);
            return TRUE;
        case 3:
            SetDogState(dog, DOG_STATE_STEP_REPLY_BL_ROLL_RANDOM_RIGHT);
            return TRUE;
        case 4:
            SetDogState(dog, DOG_STATE_STEP_REPLY_BL_KICK);
            return TRUE;
        case 5:
            SetDogState(dog, DOG_STATE_STEP_REPLY_BELLY_UP_PAW_RIGHT);
            return TRUE;
        case 6:
            SetDogState(dog, DOG_STATE_STEP_REPLY_BELLY_UP_PAW_LEFT);
            return TRUE;
        case 7:
            SetDogState(dog, DOG_STATE_STEP_REPLY_BELLY_UP_KICK_RIGHT);
            return TRUE;
        case 8:
            SetDogState(dog, DOG_STATE_STEP_REPLY_BELLY_UP_KICK_LEFT);
            return TRUE;
        default:
            return FALSE;
    }
}

void UpdateDogStepReplyBellyUpRight(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0x8000;
    if (TryEndDogStepReplyState(dog, 0, TRUE)) {
        return;
    }
    TryPickDogStepReplyBellyUpNext(dog);
}

void UpdateDogStepReplyBellyUpLeft(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0x8000;
    if (TryEndDogStepReplyState(dog, 1, TRUE)) {
        return;
    }
    TryPickDogStepReplyBellyUpNext(dog);
}

void UpdateDogStepReplyBLRollToWaitLeft(struct DogObject *dog) {
    if (TryEndDogStepReplyState(dog, 0, FALSE)) {
        return;
    }
    if (!IsDogAnimFrame(dog, 0x41)) {
        return;
    }
    SetDogState(dog, DOG_STATE_STEP_REPLY_BL_WAIT_LEFT);
}

void UpdateDogStepReplyBLRollToWaitRight(struct DogObject *dog) {
    if (TryEndDogStepReplyState(dog, 1, FALSE)) {
        return;
    }
    if (!IsDogAnimFrame(dog, 0x10)) {
        return;
    }
    SetDogState(dog, DOG_STATE_STEP_REPLY_BL_WAIT_RIGHT);
}

void UpdateDogStepReplyBLWaitLeft(struct DogObject *dog) {
    u16 roll;

    dog->mHeadTwistAngle = 0x5000;
    if (TryEndDogStepReplyState(dog, 0, TRUE)) {
        return;
    }
    roll = PickRandomBelow_inline(0x64);
    switch (roll) {
        default:
            return;
        case 0:
            SetDogState(dog, DOG_STATE_STEP_REPLY_BL_ROLL_TO_BELLY_UP_RIGHT);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_STEP_REPLY_LIE_PAW_RIGHT);
            return;
        case 2:
            SetDogState(dog, DOG_STATE_STEP_REPLY_LIE_KICK_RIGHT);
            return;
    }
}

void UpdateDogStepReplyBLWaitRight(struct DogObject *dog) {
    u16 roll;

    dog->mHeadTwistAngle = 0xb000;
    if (TryEndDogStepReplyState(dog, 1, TRUE)) {
        return;
    }
    roll = PickRandomBelow_inline(0x64);
    switch (roll) {
        default:
            return;
        case 0:
            SetDogState(dog, DOG_STATE_STEP_REPLY_BL_ROLL_TO_BELLY_UP_LEFT);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_STEP_REPLY_LIE_PAW_LEFT);
            return;
        case 2:
            SetDogState(dog, DOG_STATE_STEP_REPLY_LIE_KICK_LEFT);
            return;
    }
}

void UpdateDogStepReplyBLRollToBellyUpRight(struct DogObject *dog) {
    if (TryEndDogStepReplyState(dog, 0, FALSE)) {
        return;
    }
    if (!IsDogAnimFrame(dog, 0x5e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_STEP_REPLY_BELLY_UP_RIGHT);
}

void UpdateDogStepReplyBLRollToBellyUpLeft(struct DogObject *dog) {
    if (TryEndDogStepReplyState(dog, 1, FALSE)) {
        return;
    }
    if (!IsDogAnimFrame(dog, 0x2e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_STEP_REPLY_BELLY_UP_LEFT);
}

void UpdateDogStepReplyRollRandomState(void *dog, s32 variant) {

    if (TryEndDogStepReplyState(dog, variant, FALSE)) {
        return;
    }
    if (IsDogAnimFrame(dog, 0x10)) {
        if (PickRandomBelow_inline(2) != 0) {
            SetDogState(dog, DOG_STATE_STEP_REPLY_BL_WAIT_RIGHT);
            return;
        }
    }
    if (IsDogAnimFrame(dog, 0x2e)) {
        if (PickRandomBelow_inline(2) != 0) {
            SetDogState(dog, DOG_STATE_STEP_REPLY_BELLY_UP_LEFT);
            return;
        }
    }
    if (IsDogAnimFrame(dog, 0x41)) {
        if (PickRandomBelow_inline(2) != 0) {
            SetDogState(dog, DOG_STATE_STEP_REPLY_BL_WAIT_LEFT);
            return;
        }
    }
    if (!IsDogAnimFrame(dog, 0x5e)) {
        return;
    }
    if (PickRandomBelow_inline(2) == 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_STEP_REPLY_BELLY_UP_RIGHT);
}
