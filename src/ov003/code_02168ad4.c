#include "ov003/code_02168ad4.h"
#include "main/code_020208f4.h"

void EnterDogFungOrUpBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18b;
    dog->mNextAnimIds[1] = 0xc;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 7, 2);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogFungOrUpBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mNextAnimIds[1] = 0xc;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 8, 2);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogEarDragLeftStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 1;
    dog->mLookMode = 0xe;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogEarDragLeftStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a;
    dog->mLookMode = 0xe;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogEarDragLeftStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogEarDragLeftSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x2a;
    dog->mLookMode = 0xe;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogEarDragLeftDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4f;
    dog->mLookMode = 0xe;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogEarDragLeftLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    dog->mLookMode = 0xe;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogEarDragLeftLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    dog->mLookMode = 0xe;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogEarDragLeftBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18b;
    dog->mLookMode = 0xe;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogEarDragLeftBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mLookMode = 0xe;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogEarDragRightStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 1;
    dog->mLookMode = 0xe;
    dog->mEarDragModes[1] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogEarDragRightStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a;
    dog->mLookMode = 0xe;
    dog->mEarDragModes[1] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogEarDragRightStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogEarDragRightSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x2a;
    dog->mLookMode = 0xe;
    dog->mEarDragModes[1] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogEarDragRightDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4f;
    dog->mLookMode = 0xe;
    dog->mEarDragModes[1] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogEarDragRightLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    dog->mLookMode = 0xe;
    dog->mEarDragModes[1] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogEarDragRightLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    dog->mLookMode = 0xe;
    dog->mEarDragModes[1] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogEarDragRightBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18b;
    dog->mLookMode = 0xe;
    dog->mEarDragModes[1] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogEarDragRightBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mLookMode = 0xe;
    dog->mEarDragModes[1] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogNecomaneLeftStandAStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogNecomaneRightStandAStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogNecomaneLeftSitStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x34;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogNecomaneRightSitStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x35;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogNecomaneLeftDownStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x53;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogNecomaneRightDownStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x54;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogNecomaneLeftStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x17, 1);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogNecomaneRightStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x17, 2);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogNecomaneLeftSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x36;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x18, 1);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogNecomaneRightSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x37;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x18, 2);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogNecomaneLeftDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x55;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x19, 1);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogNecomaneRightDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x56;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x19, 2);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogNecomaneLeftStandAEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogNecomaneRightStandAEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x26;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogNecomaneLeftSitEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x38;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogNecomaneRightSitEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x39;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogNecomaneLeftDownEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x57;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogNecomaneRightDownEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x58;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogLeftPawTappedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a0;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xa, 3);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogLeftPawTappedStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x215;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogLeftPawTappedStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}
