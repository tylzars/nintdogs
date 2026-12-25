#include "ov003/code_02167dfc.h"
#include "main/code_020208f4.h"

void EnterDogLeftPawTappedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xb, 5);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogLeftPawTappedDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1c5;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xc, 3);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogLeftPawTappedLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogLeftPawTappedLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1cf;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xe, 2);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogLeftPawTappedBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xf, 3);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogLeftPawTappedBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x10, 3);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogRightPawTappedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xa, 4);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogRightPawTappedStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x216;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogRightPawTappedStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogRightPawTappedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b5;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xb, 6);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogRightPawTappedDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1c6;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xc, 4);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogRightPawTappedLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1cd;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xd, 2);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogRightPawTappedLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogRightPawTappedBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xf, 3);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogRightPawTappedBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x10, 3);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogGiveLeftPawStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a2;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogGiveLeftPawStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1aa;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogGiveLeftPawStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogGiveLeftPawSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b6;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogGiveLeftPawDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1c7;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogGiveLeftPawLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogGiveLeftPawLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x7d;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogGiveLeftPawBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d5;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogGiveLeftPawBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d7;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogGiveRightPawStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogGiveRightPawStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ab;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogGiveRightPawStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogGiveRightPawSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b7;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogGiveRightPawDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1c8;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogGiveRightPawLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x7c;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogGiveRightPawLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogGiveRightPawBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d6;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogGiveRightPawBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d8;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogGiveLeftPawSitC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1bc;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogGiveRightPawSitC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1bd;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogLeftPawHeldStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a4;
    dog->mLookMode = 9;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogLeftPawHeldStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ac;
    dog->mLookMode = 9;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogLeftPawHeldStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogLeftPawHeldSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b8;
    dog->mLookMode = 0xd;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogLeftPawHeldDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1c5;
    dog->mLookMode = 9;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogLeftPawHeldLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    dog->mLookMode = 9;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogLeftPawHeldLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogLeftPawHeldBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d9;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogLeftPawHeldBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1db;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogRightPawHeldStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a5;
    dog->mLookMode = 9;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogRightPawHeldStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ad;
    dog->mLookMode = 9;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogRightPawHeldStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogRightPawHeldSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b9;
    dog->mLookMode = 0xd;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogRightPawHeldDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1c6;
    dog->mLookMode = 9;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogRightPawHeldLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}
