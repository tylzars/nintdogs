#include "code_02054b30.h"
#include "main/code_020208f4.h"
#include "code_02057764.h"
#include "main/code_02057148.h"
#include "main/code_02057d5c.h"
#include "ov003/code_02172200.h"

BOOL PickDogOtherDogStateByCondition(struct DogObject *dog, struct DogObject *otherDog, s32 extraRollRange) {
    s32 conditionKind;

    if (otherDog == NULL) {
        return FALSE;
    }
    conditionKind = dog->mConditionKind;
    switch (conditionKind) {
        case DOG_CONDITION_NORMAL:
            return PickDogCondition0OtherDogState(dog, otherDog, extraRollRange);
        case DOG_CONDITION_HAPPY:
        case 2:
            return PickDogCondition1Or2OtherDogState(dog, otherDog, extraRollRange);
        case 3:
            return PickDogCondition3To5OtherDogState(dog, otherDog, extraRollRange);
        default:
            return FALSE;
    }
}

BOOL PickDogEvent7State(struct DogObject *dog) {
    struct DogObject *target;
    u16 roll;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 1) == 0) {
        return PickDogConditionState(dog);
    }
    if (target == NULL) {
        return FALSE;
    }
    roll = PickRandomBelow_inline(2);
    switch (roll) {
        case 0:
            SetDogState(dog, DOG_STATE_APPROACH_DOG);
            return TRUE;
        case 1:
            SetDogState(dog, DOG_STATE_APPROACH_DOG_SECOND_POINT);
            return TRUE;
        default:
            return FALSE;
    }
}

static inline BOOL PickDogApproachedState(struct DogObject *dog, struct DogObject *otherDog) {
    s32 otherIndex;
    u16 roll;

    otherIndex = GetDogIndex(otherDog);
    if (IsDogChasing_inline(dog, otherIndex)) {
        SetDogState(dog, DOG_STATE_APPROACHED_WAIT);
        return TRUE;
    }
    if (otherDog->mState != DOG_STATE_APPROACH_DOG_SECOND_POINT) {
        SetDogState(dog, DOG_STATE_APPROACHED_WAIT);
        return TRUE;
    }
    roll = PickRandomBelow_inline(3);
    switch (roll) {
        case 0:
            SetDogState(dog, DOG_STATE_APPROACHED_WAIT);
            return TRUE;
        case 1:
            SetDogState(dog, DOG_STATE_APPROACHED_RUN_AWAY);
            return TRUE;
        case 2:
            return FALSE;
        default:
            return FALSE;
    }
}

BOOL PickDogEvent8State(struct DogObject *dog) {
    struct DogObject *target;
    s32 reaction;
    s32 secondReaction;

    target = GetDogTargetDog(dog);
    if (target == NULL) {
        return FALSE;
    }
    if (GetDogAnimSubPose(dog) >= 0xd) {
        return FALSE;
    }
    if (IsDogKindReplaced(dog)) {
        return PickDogApproachedState(dog, target);
    } else {
        reaction = PickDogReaction(dog, target);
        switch (reaction) {
            case 2:
                if (target->mState == DOG_STATE_APPROACH_DOG_SECOND_POINT) {
                    SetDogState(dog, DOG_STATE_APPROACHED_APPROACH_SECOND_POINT);
                    return TRUE;
                }
                SetDogState(dog, DOG_STATE_APPROACHED_APPROACH);
                return TRUE;
            case 1:
                return PickDogApproachedState(dog, target);
            case 0:
                secondReaction = PickDogReaction(dog, target);
                switch (secondReaction) {
                    case 1:
                    case 2:
                        SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                        RequestDogEvent(target, 0x19);
                        break;
                    case 0:
                        SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                        RequestDogEvent(target, 0x1a);
                        break;
                }
                SetDogState(dog, DOG_STATE_APPROACHED_BITE);
                return TRUE;
        }
    }
    return FALSE;
}

BOOL PickDogApproachDogNextAt180(struct DogObject *dog, struct DogObject *otherDog) {
    s32 otherState;
    s32 reaction;
    struct DogObject *target642;
    struct DogObject *target649;
    struct DogObject *target655;
    struct DogObject *target661;

    otherState = otherDog->mState;
    if (otherState != DOG_STATE_APPROACHED_APPROACH) {
        if (otherState != DOG_STATE_APPROACHED_APPROACH_SECOND_POINT) {
            return FALSE;
        }
    }
    reaction = PickDogPairReaction(dog, otherDog);
    switch (reaction) {
        case 1:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    target642 = GetDogTargetDog(dog);
                    if ((GetDogPairActionMask() & 2) == 0) {
                        return PickDogConditionState(dog);
                    }
                    if (target642 == NULL) {
                        return FALSE;
                    }
                    SetDogState(dog, DOG_STATE_CIRCLE);
                    return TRUE;
                case 1:
                    target649 = GetDogTargetDog(dog);
                    if ((GetDogPairActionMask() & 4) == 0) {
                        return PickDogConditionState(dog);
                    }
                    if (target649 == NULL) {
                        return FALSE;
                    }
                    SetDogState(dog, DOG_STATE_CALL_DOG);
                    return TRUE;
                case 2:
                    target655 = GetDogTargetDog(dog);
                    if ((GetDogPairActionMask() & 8) == 0) {
                        return PickDogConditionState(dog);
                    }
                    if (target655 == NULL) {
                        return FALSE;
                    }
                    SetDogState(dog, DOG_STATE_FACING_HOP);
                    return TRUE;
                case 3:
                    target661 = GetDogTargetDog(dog);
                    if ((GetDogPairActionMask() & 0x10) == 0) {
                        return PickDogConditionState(dog);
                    }
                    if (target661 == NULL) {
                        return FALSE;
                    }
                    dog->mEventValue = PickDogReaction(dog, target661);
                    SetDogState(dog, DOG_STATE_BESIDE_APPROACH);
                    return TRUE;
            }
            break;
        case 0:
            FinishDogTarget(dog);
            return SetDogRoamState(dog);
        case -1:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                    RequestDogEvent(otherDog, 9);
                    return TRUE;
                case 1:
                    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                    RequestDogEvent(otherDog, 0xb);
                    return TRUE;
                case 2:
                    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                    RequestDogEvent(otherDog, 0xd);
                    return TRUE;
                case 3:
                    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                    RequestDogEvent(otherDog, 0xf);
                    return TRUE;
            }
            break;
    }
    return FALSE;
}
