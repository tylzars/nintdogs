#include "ov003/code_0218c7d0.h"
#include "ov003/code_0218c834.h"

void UpdateDogCarryTrophyToSpot(struct DogObject *dog) {
    if (IsDogAtBoundary(dog)) {
        SetDogMoveTargetToPos(dog);
    }
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (dog->mMoveState != 0) {
        return;
    }
    if (dog->mTurnKind != DOG_TURN_NONE) {
        return;
    }
    TryPickDogSwingItemState(dog, GetDogHeldItem(dog));
}
