#include "Dog/Choice/dog_pair_high_choice.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Dog/Choice/dog_sidestep_high_choice.h"

BOOL PickDogCondition3To5PairState(struct DogObject *dog, struct DogObject *otherDog) {
    switch (PickDogReactionAndAdjust(dog, otherDog)) {
        case 2:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return TryStartDogPairCall_inline(dog);
                case 1:
                    return TryStartDogPairFacingHop_inline(dog);
                case 2:
                    return TryStartDogPairBeside_inline(dog);
            }
            break;
        case 1:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    return TryStartDogPairBeside_inline(dog);
                case 1:
                    return PickDogCondition3To5OtherDogState(dog, otherDog, 0);
            }
            break;
        case 0:
            return TryStartDogPairBeside_inline(dog);
    }
    return FALSE;
}
