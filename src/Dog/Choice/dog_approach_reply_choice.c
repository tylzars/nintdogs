#include "Dog/Choice/dog_approach_reply_choice.h"
#include "Dog/Choice/dog_condition_low_choice.h"
#include "Dog/Choice/dog_sidestep_high_choice.h"
#include "Dog/Choice/dog_sidestep_zero_choice.h"

BOOL PickDogOtherDogStateByCondition(struct DogObject *dog, struct DogObject *otherDog, s32 extraRollRange) {
    if (otherDog == NULL) {
        return FALSE;
    }
    switch (dog->mConditionKind) {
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
    return TryStartDogApproachDog_inline(dog);
}

static inline BOOL PickDogApproachedState(struct DogObject *dog, struct DogObject *otherDog) {
    s32 otherIndex;

    otherIndex = GetDogIndex(otherDog);
    if (IsDogChasing_inline(dog, otherIndex)) {
        SetDogState(dog, DOG_STATE_APPROACHED_WAIT);
        return TRUE;
    }
    if (otherDog->mState != DOG_STATE_APPROACH_DOG_SECOND_POINT) {
        SetDogState(dog, DOG_STATE_APPROACHED_WAIT);
        return TRUE;
    }
    switch (PickRandomBelow_inline(3)) {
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
        switch (PickDogReaction(dog, target)) {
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
                switch (PickDogReaction(dog, target)) {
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

    otherState = otherDog->mState;
    if (otherState != DOG_STATE_APPROACHED_APPROACH) {
        if (otherState != DOG_STATE_APPROACHED_APPROACH_SECOND_POINT) {
            return FALSE;
        }
    }
    switch (PickDogPairReaction(dog, otherDog)) {
        case 1:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    return TryStartDogPairCircle_inline(dog);
                case 1:
                    return TryStartDogPairCall_inline(dog);
                case 2:
                    return TryStartDogPairFacingHop_inline(dog);
                case 3:
                    return TryStartDogPairBeside_inline(dog);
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
