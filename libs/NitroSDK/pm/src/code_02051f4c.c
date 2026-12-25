#include "code_02051f4c.h"
#include "main/code_020208f4.h"
#include "ov003/code_02172200.h"

BOOL SetDogEvent13State(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 8) == 0) {
        return PickDogConditionState(dog);
    }
    if (target == NULL) {
        return FALSE;
    }
    SetDogState(dog, DOG_STATE_FACING_HOP);
    return TRUE;
}

BOOL PickDogEvent14State(struct DogObject *dog) {
    struct DogObject *target;
    s32 reaction;
    u16 roll;
    s32 targetIndex;

    target = GetDogTargetDog(dog);
    if (target == NULL) {
        return FALSE;
    }
    if (GetDogAnimSubPose(dog) >= 0xd) {
        return FALSE;
    }
    if (IsDogKindReplaced(dog)) {
        SetDogState(dog, DOG_STATE_FACING_REPLY_KEEP_AWAY);
        return TRUE;
    }
    reaction = PickDogReaction(dog, target);
    switch (reaction) {
        case 2:
            roll = PickRandomBelow_inline(2);
            switch (roll) {
                case 0:
                    SetDogState(dog, DOG_STATE_FACING_REPLY_HOP);
                    return TRUE;
                case 1:
                    return TryStartDogPairCall_inline(dog);
            }
            break;
        case 1:
            targetIndex = GetDogIndex(target);
            if (IsDogChasing_inline(dog, targetIndex)) {
                SetDogState(dog, DOG_STATE_FACING_REPLY_WAIT);
                return TRUE;
            }
            if (PickRandomBelow_inline(2) == 0) {
                return FALSE;
            }
            SetDogState(dog, DOG_STATE_FACING_REPLY_KEEP_AWAY);
            return TRUE;
        case 0:
            SetDogState(dog, DOG_STATE_FACING_REPLY_HOP_BACK);
            return TRUE;
    }
    return FALSE;
}

BOOL PickDogFacingHopNextAtValue1(struct DogObject *dog, struct DogObject *otherDog) {
    switch (otherDog->mState) {
        default:
            switch (PickDogPairReaction(dog, otherDog)) {
                case -1:
                case 1:
                    return FALSE;
                case 0:
                    FinishDogTarget(dog);
                    return PickDogConditionState(dog);
            }
            break;
        case DOG_STATE_FACING_REPLY_KEEP_AWAY:
            switch (PickDogPairReaction(dog, otherDog)) {
                case 1:
                    SetDogState(dog, DOG_STATE_FACING_HOP_FOLLOW);
                    return TRUE;
                case -1:
                case 0:
                    FinishDogTarget(dog);
                    return PickDogConditionState(dog);
            }
            break;
        case DOG_STATE_FACING_REPLY_HOP:
            switch (PickDogPairReaction(dog, otherDog)) {
                case -1:
                case 0:
                case 1:
                    return FALSE;
            }
            break;
        case DOG_STATE_FACING_REPLY_HOP_BACK:
            switch (PickDogPairReaction(dog, otherDog)) {
                case -1:
                case 1:
                    return FALSE;
                case 0:
                    FinishDogTarget(dog);
                    return PickDogConditionState(dog);
            }
            break;
    }
    return FALSE;
}
