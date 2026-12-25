#include "Dog/Choice/dog_pair_low_choice.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Dog/Choice/dog_condition_low_choice.h"

BOOL PickDogCondition1PairState(struct DogObject *dog, struct DogObject *otherDog) {
    switch (PickDogReactionAndAdjust(dog, otherDog)) {
        case 2:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return TryStartDogPairCircle_inline(dog);
                case 1:
                    return TryStartDogPairCall_inline(dog);
                case 2:
                    return TryStartDogPairActionState_inline(dog, otherDog, 0x80, DOG_STATE_CHASE_RUN, DOG_EVENT_FLEE);
                default:
                    break;
            }
            break;
        case 1:
            return PickDogCondition1Or2OtherDogState(dog, otherDog, 0);
        case 0:
            return TryStartDogPairCircle_inline(dog);
    }
    return FALSE;
}

BOOL PickDogCondition2PairState(struct DogObject *dog, struct DogObject *otherDog) {
    switch (PickDogReactionAndAdjust(dog, otherDog)) {
        case 2:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return TryStartDogPairCircle_inline(dog);
                case 1:
                    return TryStartDogStepPlay_inline(dog);
                case 2:
                    return TryStartDogPairActionState_inline(dog, otherDog, 0x100, DOG_STATE_CHASE_RUN_FOR_SIZE,
                                                             DOG_EVENT_FLEE_OWN_GAIT);
                default:
                    break;
            }
            break;
        case 1:
            return PickDogCondition1Or2OtherDogState(dog, otherDog, 0);
        case 0:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return TryStartDogPairCircle_inline(dog);
                case 1:
                    return TryStartDogStepPlay_inline(dog);
                case 2:
                    return TryStartDogPairActionState_inline(dog, otherDog, 0x100, DOG_STATE_CHASE_RUN_FOR_SIZE,
                                                             DOG_EVENT_FLEE_OWN_GAIT);
                default:
                    break;
            }
            break;
    }
    return FALSE;
}
