#include "code_02052e30.h"
#include "main/code_020208f4.h"
#include "ov003/code_02172200.h"

BOOL PickDogCircleHopBackNext(struct DogObject *dog) {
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
                        return TryStartDogStepCallOrHop(dog);
                    case 1:
                        return TryStartDogPairChase_inline(dog, target);
                }
                break;
            case 0:
                FinishDogTarget(dog);
                return PickDogConditionState(dog);
            case -1:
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

BOOL SetDogEvent11State(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 4) == 0) {
        return PickDogConditionState(dog);
    }
    if (target == NULL) {
        return FALSE;
    }
    SetDogState(dog, DOG_STATE_CALL_DOG);
    return TRUE;
}

BOOL PickDogEvent12State(struct DogObject *dog) {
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
        SetDogState(dog, DOG_STATE_CALL_REPLY_KEEP_AWAY);
        return TRUE;
    }
    reaction = PickDogReaction(dog, target);
    switch (reaction) {
        case 2:
            roll = PickRandomBelow_inline(2);
            switch (roll) {
                case 0:
                    SetDogState(dog, DOG_STATE_CALL_REPLY_CALL);
                    return TRUE;
                case 1:
                    return TryStartDogPairFacingHop_inline(dog);
            }
            break;
        case 1:
            targetIndex = GetDogIndex(target);
            if (IsDogChasing_inline(dog, targetIndex)) {
                SetDogState(dog, DOG_STATE_CALL_REPLY_WAIT);
                return TRUE;
            }
            if (PickRandomBelow_inline(2) == 0) {
                return FALSE;
            }
            SetDogState(dog, DOG_STATE_CALL_REPLY_KEEP_AWAY);
            return TRUE;
        case 0:
            SetDogState(dog, DOG_STATE_CALL_REPLY_HOP_BACK);
            return TRUE;
    }
    return FALSE;
}
