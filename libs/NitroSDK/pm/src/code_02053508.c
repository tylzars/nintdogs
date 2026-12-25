#include "code_02053508.h"
#include "main/code_020208f4.h"
#include "code_020541ac.h"
#include "code_02054b30.h"
#include "ov003/code_02172200.h"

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
    s32 reaction;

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
        reaction = PickDogPairReaction(dog, target);
        switch (reaction) {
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
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 2) == 0) {
        return PickDogConditionState(dog);
    }
    if (target == NULL) {
        return FALSE;
    }
    SetDogState(dog, DOG_STATE_CIRCLE);
    return TRUE;
}

BOOL PickDogEvent10State(struct DogObject *dog) {
    struct DogObject *target;
    s32 reaction;
    s32 targetIndex;
    s32 secondReaction;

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
    reaction = PickDogReaction(dog, target);
    switch (reaction) {
        case 2:
            SetDogState(dog, DOG_STATE_CIRCLE_REPLY_CIRCLE);
            return TRUE;
        case 1:
            targetIndex = GetDogIndex(target);
            if (IsDogChasing_inline(dog, targetIndex)) {
                SetDogState(dog, DOG_STATE_CIRCLE_REPLY_WAIT);
                return TRUE;
            }
            if (PickRandomBelow_inline(2) == 0) {
                return FALSE;
            }
            SetDogState(dog, DOG_STATE_CIRCLE_REPLY_KEEP_AWAY);
            return TRUE;
        case 0:
            secondReaction = PickDogReaction(dog, target);
            switch (secondReaction) {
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
    s32 otherState;
    s32 reaction;
    s32 reaction647;

    otherState = otherDog->mState;
    switch (otherState) {
        default:
            reaction = PickDogPairReaction(dog, otherDog);
            switch (reaction) {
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
            reaction647 = PickDogPairReaction(dog, otherDog);
            switch (reaction647) {
                case 1:
                    switch (PickRandomBelow_inline(4)) {
                        case 0:
                            return TryStartDogPairCall_inline(dog);
                        case 1:
                            return TryStartDogPairFacingHop_inline(dog);
                        case 2:
                            return TryStartDogStepCallOrHop(dog);
                        case 3:
                            if ((GetDogPairActionMask() & 0x80) == 0) {
                                return PickDogConditionState(dog);
                            }
                            if ((u32) ((s8) (dog->mConditionKind - 4) & 0xff) <= 1 ||
                                (u32) ((s8) (otherDog->mConditionKind - 4) & 0xff) <= 1) {
                                return FALSE;
                            }
                            SetDogTarget(dog, (s16) (s32) otherDog->mDogIndex);
                            SetDogState(dog, DOG_STATE_CHASE_RUN);
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, DOG_EVENT_FLEE);
                            return TRUE;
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
