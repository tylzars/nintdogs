#include "Dog/State/dog_state_carry_trophy.h"
#include "Dog/Choice/dog_item_state_choice.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

void UpdateDogCarryTrophyToSpot(struct DogObject *dog) {
    if (IsDogAtBoundary(dog)) {
        SetDogMoveTargetToPos(dog);
    }
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (dog->mMoveState != 0 || dog->mTurnKind != DOG_TURN_NONE) {
        return;
    }
    TryPickDogSwingItemState(dog, GetDogHeldItem(dog));
}
