#include "Dog/Choice/dog_circle_reply_choice.h"
#include "Dog/Choice/dog_approach_backoff_choice.h"
#include "Dog/Choice/dog_approach_reply_choice.h"

BOOL PickDogApproachDogNext(struct DogObject *dog) {
    u32 frames;
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    frames = dog->mStateFrames;
    if (frames > 0x320) {
        FinishDogTarget(dog);
        return PickDogConditionState(dog);
    }
    if (target == NULL) {
        FinishDogTarget(dog);
        return SetDogRoamState(dog);
    }
    if (frames == 0xb4) {
        return PickDogApproachDogNextAt180(dog, target);
    }
    if (frames == 0xfa) {
        return PickDogApproachDogNextAt250(dog, target);
    }
    if (frames != 0x320) {
        return FALSE;
    }
    return PickDogApproachDogNextAt800(dog, target);
}

BOOL PickDogApproachDogHopBackNext(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if (dog->mStateFrames > 0xc8) {
        FinishDogTarget(dog);
        return PickDogConditionState(dog);
    }
    if (target == NULL) {
        FinishDogTarget(dog);
        return SetDogRoamState(dog);
    }
    if (IsDogAnimAtEnd(target)) {
        switch (PickDogPairReaction(dog, target)) {
            case 1:
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        return TryStartDogPairChase_inline(dog, target);
                    case 1:
                        return TryStartDogStepCallOrHop(dog);
                }
                break;
            case -1:
            case 0:
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                        RequestDogEvent(target, 0x11);
                        return TRUE;
                    case 1:
                        return TryStartDogPairFlee_inline(dog, target);
                }
                break;
        }
    }
    return FALSE;
}

BOOL SetDogEvent9State(struct DogObject *dog) {
    return TryStartDogPairCircle_inline(dog);
}

BOOL PickDogEvent10State(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if (target == NULL) {
        return FALSE;
    }
    if (GetDogAnimSubPose(dog) >= 0xd) {
        return FALSE;
    }
    if (IsDogKindReplaced(dog)) {
        SetDogState(dog, DOG_STATE_CIRCLE_REPLY_KEEP_AWAY);
        return TRUE;
    }
    switch (PickDogReaction(dog, target)) {
        case 2:
            SetDogState(dog, DOG_STATE_CIRCLE_REPLY_CIRCLE);
            return TRUE;
        case 1:
            if (IsDogChasing_inline(dog, GetDogIndex(target))) {
                SetDogState(dog, DOG_STATE_CIRCLE_REPLY_WAIT);
                return TRUE;
            }
            if (PickRandomBelow_inline(2) == 0) {
                return FALSE;
            }
            SetDogState(dog, DOG_STATE_CIRCLE_REPLY_KEEP_AWAY);
            return TRUE;
        case 0:
            switch (PickDogReaction(dog, target)) {
                case 1:
                case 2:
                    SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                    RequestDogEvent(target, 0x1c);
                    break;
                case 0:
                    SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                    RequestDogEvent(target, 0x1d);
                    break;
            }
            SetDogState(dog, DOG_STATE_CIRCLE_REPLY_BITE);
            return TRUE;
    }
    return FALSE;
}

BOOL PickDogCircleNext(struct DogObject *dog, struct DogObject *otherDog) {
    switch (otherDog->mState) {
        default:
            switch (PickDogPairReaction(dog, otherDog)) {
                case 1:
                    return TryStartDogStepCallOrHop(dog);
                case 0:
                    FinishDogTarget(dog);
                    return PickDogConditionState(dog);
                case -1:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 0x11);
                            return TRUE;
                        case 1:
                            return TryStartDogPairFlee_inline(dog, otherDog);
                    }
                    break;
            }
            break;
        case DOG_STATE_CIRCLE_REPLY_CIRCLE:
            switch (PickDogPairReaction(dog, otherDog)) {
                case 1:
                    switch (PickRandomBelow_inline(4)) {
                        case 0:
                            return TryStartDogPairCall_inline(dog);
                        case 1:
                            return TryStartDogPairFacingHop_inline(dog);
                        case 2:
                            return TryStartDogStepCallOrHop(dog);
                        case 3:
                            return TryStartDogPairActionState_inline(dog, otherDog, 0x80, DOG_STATE_CHASE_RUN,
                                                                     DOG_EVENT_FLEE);
                    }
                    break;
                case 0:
                    FinishDogTarget(dog);
                    return PickDogConditionState(dog);
                case -1:
                    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                    RequestDogEvent(otherDog, 0x11);
                    return TRUE;
            }
            break;
        case DOG_STATE_CIRCLE_REPLY_BITE:
            return FALSE;
    }
    return FALSE;
}
