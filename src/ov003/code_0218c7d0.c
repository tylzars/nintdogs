#include "ov003/code_0218c7d0.h"
#include "ov003/code_0218c400.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "ov003/code_0218c834.h"

void UpdateDogState1084(struct DogObject *dog) {
    if (IsDogAtBoundary(dog) != 0) {
        SetDogMoveTargetToPos(dog);
    }
    UpdateDogWalkToTarget(dog, 0x300);
    if (dog->mMoveState != 0) {
        return;
    }
    if (dog->mTurnKind != 0) {
        return;
    }
    TryPickDogState982To985(dog, GetDogHeldItem(dog));
}
