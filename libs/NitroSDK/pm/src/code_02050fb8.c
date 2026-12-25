#include "code_02050fb8.h"
#include "main/code_020208f4.h"
#include "ov003/code_02172200.h"

BOOL PickDogFacingHopFollowNext(struct DogObject *dog) {
    struct DogObject *target;
    s32 highKindReaction;
    s32 reaction;

    target = GetDogTargetDog(dog);
    if (dog->mStateFrames > 0x78) {
        FinishDogTarget(dog);
        return PickDogConditionState(dog);
    }
    if (target == NULL) {
        FinishDogTarget(dog);
        return SetDogRoamState(dog);
    }
    if (IsDogCollidingWithDog(dog, GetDogIndex(target))) {
        if (IsDogKindReplaced(target)) {
            highKindReaction = PickDogPairReaction(dog, target);
            switch (highKindReaction) {
                case 1:
                    return TryStartDogStepCallOrHop(dog);
                case -1:
                case 0:
                    FinishDogTarget(dog);
                    return PickDogConditionState(dog);
            }
        } else {
            reaction = PickDogPairReaction(dog, target);
            switch (reaction) {
                case 1:
                    return TryStartDogStepCallOrHop(dog);
                case 0:
                    FinishDogTarget(dog);
                    return PickDogConditionState(dog);
                case -1:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(target, 9);
                            return TRUE;
                        case 1:
                            SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(target, 0x11);
                            return TRUE;
                    }
                    break;
            }
        }
    }
    return FALSE;
}

BOOL IsDogBesideReplyStandOrSitState(struct DogObject *dog) {
    s32 state;

    state = dog->mState;
    if (state >= DOG_STATE_BESIDE_REPLY_WAIT_C && state <= DOG_STATE_BESIDE_REPLY_AL_SWITCH_A_RIGHT) {
        return TRUE;
    }
    return FALSE;
}

s32 GetDogBodyPointKind(struct DogObject *dog, struct DogObject *otherDog) {
    s32 state;
    BOOL isInRange;
    s32 result;

    state = dog->mState;
    if (state >= DOG_STATE_BESIDE_REPLY_WAIT_C && state <= DOG_STATE_BESIDE_REPLY_SIT_START) {
        return 1;
    }
    if ((s8) dog->mEventValue >= 1) {
        return 4;
    }
    if ((u16) (s16) (state - 0x2b1) <= 1) {
        if (IsDogAnimFrameAtLeast(dog, 0x10) && IsDogAnimFrameAtMost(dog, 0x36)) {
            return 3;
        }
        return 1;
    }
    if ((u16) (s16) (state + 0xfffffd45) <= 1) {
        if (IsDogAnimFrameAtLeast(dog, 0xc) && IsDogAnimFrameAtMost(dog, 0x3a)) {
            return 3;
        }
        return 1;
    }
    if (state == DOG_STATE_BESIDE_REPLY_AL_LIE_LEFT_B || state == DOG_STATE_BESIDE_REPLY_AL_LIE_RIGHT_B) {
        if (IsDogAnimFrameAtLeast(dog, 8) && IsDogAnimFrameAtMost(dog, 0x30)) {
            return 3;
        }
        return 1;
    }
    if ((u16) (s16) (state - 0x2bd) <= 1) {
        return 1;
    }
    if (state == DOG_STATE_BESIDE_REPLY_AL_DOWN || state == DOG_STATE_BESIDE_REPLY_AL_LIE_LEFT_A ||
        state == DOG_STATE_BESIDE_REPLY_AL_LIE_RIGHT_A) {
        return 1;
    }
    if (state == DOG_STATE_BESIDE_REPLY_TROT_THEN_ROAM || state == DOG_STATE_BESIDE_REPLY_AL_SIT_END ||
        state == DOG_STATE_BESIDE_REPLY_AL_DOWN_END) {
        isInRange = FALSE;
    } else if (state >= DOG_STATE_BESIDE_REPLY_WAIT_C && state <= DOG_STATE_BESIDE_REPLY_AL_SWITCH_RIGHT_D) {
        isInRange = TRUE;
    } else {
        isInRange = FALSE;
    }
    if (isInRange) {
        result = 1;
    } else {
        result = 0;
    }
    return (s16) result;
}

BOOL SetDogEvent15State(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 0x10) == 0) {
        return PickDogConditionState(dog);
    }
    if (target == NULL) {
        return FALSE;
    }
    dog->mEventValue = PickDogReaction(dog, target);
    SetDogState(dog, DOG_STATE_BESIDE_APPROACH);
    return TRUE;
}

BOOL PickDogEvent16HighState(struct DogObject *dog, struct DogObject *otherDog) {
    s32 subPose;
    u16 roll;
    s32 offsetX;
    s32 axisX;
    s32 offsetZ;
    s32 axisZ;
    s32 isMinusSide;
    Vec3 otherPos;

    subPose = GetDogAnimSubPose(dog);
    switch (subPose) {
        case 1:
        case 2:
        case 3:
            SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SIT_START);
            return TRUE;
        case 4:
        case 5:
        case 6:
            SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_DOWN_START);
            return TRUE;
        case 7:
        case 9:
        case 0xb:
        case 0xd:
            SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_LIE_LEFT_A);
            return TRUE;
        case 8:
        case 0xa:
        case 0xc:
        case 0xe:
            SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_LIE_RIGHT_A);
            return TRUE;
        case 0:
            roll = PickRandomBelow_inline(2);
            switch (roll) {
                case 0:
                    GetDogPos(otherDog, &otherPos);
                    offsetX = otherPos.x - dog->mPos.x;
                    axisX = dog->mSideAxis.x;
                    offsetZ = otherPos.z - dog->mPos.z;
                    axisZ = dog->mSideAxis.z;
                    isMinusSide = 0;
                    if (MUL_FIXED12_ROUNDED(offsetX, axisX) + MUL_FIXED12_ROUNDED(offsetZ, axisZ) <= 0) {
                        isMinusSide = 1;
                    }
                    if ((s16) isMinusSide == 0) {
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_STEP_RIGHT);
                    } else {
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_STEP_LEFT);
                    }
                    return TRUE;
                case 1:
                    SetDogState(dog, DOG_STATE_BESIDE_REPLY_WAIT_C);
                    return TRUE;
            }
            break;
    }
    return FALSE;
}
