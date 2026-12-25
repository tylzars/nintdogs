#include "ov003/code_02169cd8.h"
#include "main/code_020208f4.h"

void EnterDogTouchChestLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 5, 1);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogTouchChestLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 6, 1);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogTouchChestBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18b;
    dog->mLookMode = 0x11;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 7, 1);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogTouchChestBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mLookMode = 0x11;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 8, 1);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogTouchWaistStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 1;
    dog->mNextAnimIds[1] = 0x30;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogTouchWaistStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a;
    dog->mNextAnimIds[1] = 0x30;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 9, 1);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogTouchWaistStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogTouchWaistSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x2a;
    dog->mNextAnimIds[1] = 0x30;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 3, 1);
    SetMode11Settle4DogTrickCandidate(dog, 3, 1);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogTouchWaistDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4f;
    dog->mNextAnimIds[1] = 0x30;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 4, 1);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogTouchWaistLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 5, 1);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogTouchWaistLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 6, 1);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogTouchWaistBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18b;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 7, 1);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogTouchWaistBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 8, 1);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogEatFromTouchStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 1;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogEatFromTouchStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogEatFromTouchStandB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1c;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 2);
}

void EnterDogEatFromTouchSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x2a;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogEatFromTouchDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4f;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogEatFromTouchLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogEatFromTouchLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogEatFromTouchBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18b;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogEatFromTouchBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}
