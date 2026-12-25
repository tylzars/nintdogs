#include "ov003/code_0218c7d0.h"
#include "ov003/code_0218c834.h"

void UpdateDogCarryTrophyToSpot(struct DogObject *dog) {
    if (IsDogAtBoundary(dog)) {
        SetDogMoveTargetToPos(dog);
    }
    UpdateDogWalkToTarget(dog, 0x300);
    if (dog->mMoveState != 0) {
        return;
    }
    if (dog->mTurnKind != DOG_TURN_NONE) {
        return;
    }
    TryPickDogSwingItemState(dog, GetDogHeldItem(dog));
}
