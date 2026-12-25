#include "ov003/code_02163e74.h"
#include "main/code_020208f4.h"

void EnterDogPoseLieLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x114;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogPoseLieRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x115;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogPoseBellyUpLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x116;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogPoseBellyUpRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x117;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogPoseThreaten(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x111;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = 5;
    dog->mWinkKind = 1;
    dog->mSwingKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mNextSignal = 1;
}

void EnterDogTouchedLieLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x114;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogTouchedLieRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x115;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogTouchedBellyUpLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x116;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogTouchedBellyUpRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x117;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogTouchedWaitE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x113;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mNextSignal = 1;
}

void EnterDogWatchFocusTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    SetDogTrotMotion(dog);
    SetDogCollision180Priority0(dog);
}

void EnterDogWatchFocusWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 6;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision180Priority0(dog);
}

void EnterDogWatchFocusDig(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x8d;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision180Priority0(dog);
}

void EnterDogWatchFocusHopSide(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickDogHopSideAnim();
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision180Priority0(dog);
}

void EnterDogFaceCameraWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    dog->mStep = 1;
}

void EnterDogFaceCameraTurn(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    dog->mStep = 1;
}

void EnterDogUpF(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x97;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpB(struct DogObject *dog) {
    s32 scale;

    dog->mNextAnimIds[0] = 0x92;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    scale = GetDogScale(dog);
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(scale, 0x1338);
    dog->mPushPriority = 2;
    AddDogToFrontRow(dog);
}

void EnterDogUpH(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x99;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x93;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x95;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogJumpA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa0;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpARandomSide(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpG(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x98;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}
