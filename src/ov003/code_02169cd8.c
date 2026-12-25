#include "ov003/code_02169cd8.h"
#include "ov003/code_0216979c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"

void EnterDogState259(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 5, 1);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogState260(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 6, 1);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogState261(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18b;
    dog->mLookMode = 0x11;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 7, 1);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogState262(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mLookMode = 0x11;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 8, 1);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogState263(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 1;
    dog->mNextAnimIds[1] = 0x30;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState264(struct DogObject *dog) {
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

void EnterDogState265(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState266(struct DogObject *dog) {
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

void EnterDogState267(struct DogObject *dog) {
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

void EnterDogState268(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 5, 1);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogState269(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 6, 1);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogState270(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18b;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 7, 1);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogState271(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 8, 1);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogState272(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 1;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState273(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogState274(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1c;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 2);
}

void EnterDogState275(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x2a;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogState276(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4f;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogState277(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogState278(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogState279(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18b;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogState280(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}
