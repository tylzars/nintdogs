#include "Dog/Choice/dog_call_next_choice.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

BOOL PickDogCallDogNext(struct DogObject *dog, struct DogObject *otherDog) {
    struct DogObject *target;

    switch (otherDog->mState) {
        default:
            switch (PickDogPairReaction(dog, otherDog)) {
                case 1:
                    switch (PickRandomBelow_inline(3)) {
                        case 0:
                            target = GetDogTargetDog(dog);
                            if ((GetDogPairActionMask() & 8) == 0) {
                                return PickDogConditionState(dog);
                            }
                            if (!target) {
                                return FALSE;
                            }
                            SetDogState(dog, DOG_STATE_FACING_HOP);
                            return TRUE;
                        case 1:
                            return TryStartDogPairBeside_inline(dog);
                        case 2:
                            target = GetDogTargetDog(dog);
                            if ((GetDogPairActionMask() & 0x20) == 0) {
                                return PickDogConditionState(dog);
                            }
                            if (!target) {
                                return FALSE;
                            }
                            switch (PickRandomBelow_inline(2)) {
                                case 0:
                                    SetDogState(dog, DOG_STATE_STEP_CALL_START);
                                    return TRUE;
                                case 1:
                                    SetDogState(dog, DOG_STATE_STEP_HOP_INTO_DOG);
                                    return TRUE;
                            }
                            return FALSE;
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
        case DOG_STATE_CALL_REPLY_KEEP_AWAY:
            return FALSE;
        case DOG_STATE_CALL_REPLY_CALL:
            switch (PickDogPairReaction(dog, otherDog)) {
                case 1:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            return TryStartDogPairBeside_inline(dog);
                        case 1:
                            return TryStartDogPairActionState_inline(dog, otherDog, 0x80, DOG_STATE_CHASE_RUN,
                                                                     DOG_EVENT_FLEE);
                    }
                    break;
                case -1:
                case 0:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 0xf);
                            return TRUE;
                        case 1:
                            return TryStartDogPairActionState_inline(dog, otherDog, 0x80, DOG_STATE_FLEE_RUN,
                                                                     DOG_EVENT_CHASE);
                    }
            }
            break;
        case DOG_STATE_CALL_REPLY_HOP_BACK:
            switch (PickDogPairReaction(dog, otherDog)) {
                case 1:
                    return TryStartDogPairActionState_inline(dog, otherDog, 0x100, DOG_STATE_CHASE_RUN_FOR_SIZE,
                                                             DOG_EVENT_FLEE_OWN_GAIT);
                case -1:
                case 0:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 0x11);
                            return TRUE;
                        case 1:
                            return TryStartDogPairActionState_inline(dog, otherDog, 0x100, DOG_STATE_FLEE_RUN_FOR_SIZE,
                                                                     DOG_EVENT_CHASE_OWN_GAIT);
                    }
            }
            break;
    }
    return FALSE;
}
