#include "ov003/code_02167dfc.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"

void EnterDogState374(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xb, 5);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogState375(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1c5;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xc, 3);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogState376(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogState377(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1cf;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xe, 2);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogState378(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xf, 3);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogState379(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x10, 3);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogState380(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xa, 4);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState381(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x216;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogState382(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState383(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b5;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xb, 6);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogState384(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1c6;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xc, 4);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogState385(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1cd;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xd, 2);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogState386(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogState387(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xf, 3);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogState388(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x10, 3);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogState389(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a2;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState390(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1aa;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogState391(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState392(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b6;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogState393(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1c7;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogState394(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogState395(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x7d;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogState396(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d5;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogState397(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d7;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogState398(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState399(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ab;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogState400(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState401(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b7;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogState402(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1c8;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogState403(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x7c;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogState404(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogState405(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d6;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogState406(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d8;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogState407(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1bc;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogState408(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1bd;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogState409(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a4;
    dog->mLookMode = 9;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState410(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ac;
    dog->mLookMode = 9;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogState411(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState412(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b8;
    dog->mLookMode = 0xd;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogState413(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1c5;
    dog->mLookMode = 9;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogState414(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    dog->mLookMode = 9;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogState415(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogState416(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d9;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogState417(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1db;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogState418(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a5;
    dog->mLookMode = 9;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState419(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ad;
    dog->mLookMode = 9;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogState420(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState421(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b9;
    dog->mLookMode = 0xd;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogState422(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1c6;
    dog->mLookMode = 9;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogState423(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}
