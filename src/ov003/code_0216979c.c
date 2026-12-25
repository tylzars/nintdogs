#include "ov003/code_0216979c.h"
#include "main/code_020208f4.h"

void EnterDogHeadShakeStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[1] = PickDogHeadShakeOrWaitSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogHeadShakeStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19;
    dog->mNextAnimIds[1] = PickDogHeadShakeOrWaitSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogHeadShakeStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogHeadShakeSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    dog->mNextAnimIds[1] = PickDogHeadShakeOrWaitSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogHeadShakeDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4f;
    dog->mNextAnimIds[1] = PickDogHeadShakeOrWaitSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogHeadShakeLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    dog->mNextAnimIds[1] = PickDogHeadShakeOrWaitSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogHeadShakeLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    dog->mNextAnimIds[1] = PickDogHeadShakeOrWaitSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogHeadShakeBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18b;
    dog->mNextAnimIds[1] = 0x11;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogHeadShakeBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mNextAnimIds[1] = 0x11;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogFungOrUpStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[1] = PickDogFungOrUpSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x1a, 1);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogFungOrUpStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19;
    dog->mNextAnimIds[1] = PickDogFungOrUpSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogFungOrUpStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogFungOrUpSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    dog->mNextAnimIds[1] = PickDogFungOrUpSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 3, 2);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogFungOrUpDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4f;
    dog->mNextAnimIds[1] = PickDogFungOrUpSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 4, 2);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogFungOrUpLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    dog->mNextAnimIds[1] = PickDogFungOrUpSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 5, 2);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogFungOrUpLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    dog->mNextAnimIds[1] = PickDogFungOrUpSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 6, 2);
    RequestDogPoseCamera(dog, 6);
}
