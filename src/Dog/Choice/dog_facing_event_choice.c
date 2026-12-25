#include "Dog/Choice/dog_facing_event_choice.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

BOOL SetDogEvent13State(struct DogObject *dog) {
    return TryStartDogPairFacingHop_inline(dog);
}

BOOL PickDogEvent14State(struct DogObject *dog) {
    struct DogObject *target;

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
    switch (PickDogReaction(dog, target)) {
        case 2:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    SetDogState(dog, DOG_STATE_FACING_REPLY_HOP);
                    return TRUE;
                case 1:
                    return TryStartDogPairCall_inline(dog);
            }
            break;
        case 1:
            if (IsDogChasing_inline(dog, GetDogIndex(target))) {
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

BOOL PickDogFacingHopNextAfterOneGesture(struct DogObject *dog, struct DogObject *otherDog) {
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
