#include "Dog/Choice/dog_call_reply_choice.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

BOOL PickDogCircleHopBackNext(struct DogObject *dog) {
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
    return TryStartDogPairCall_inline(dog);
}

BOOL PickDogEvent12State(struct DogObject *dog) {
    struct DogObject *target;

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
    switch (PickDogReaction(dog, target)) {
        case 2:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    SetDogState(dog, DOG_STATE_CALL_REPLY_CALL);
                    return TRUE;
                case 1:
                    return TryStartDogPairFacingHop_inline(dog);
            }
            break;
        case 1:
            if (IsDogChasing_inline(dog, GetDogIndex(target))) {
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
