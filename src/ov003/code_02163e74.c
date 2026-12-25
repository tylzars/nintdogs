#include "ov003/code_02163e74.h"
#include "ov003/code_0216446c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "code_02074848.h"

void EnterDogState892(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x114;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState893(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x115;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState894(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x116;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState895(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x117;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState896(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x111;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = 5;
    dog->mWinkKind = 1;
    dog->mSwingKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mNextSignal = 1;
}

void EnterDogState897(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x114;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState898(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x115;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState899(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x116;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState900(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x117;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState901(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x113;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mNextSignal = 1;
}

void EnterDogState858(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    SetDogTrotMotion(dog);
    SetDogCollision180Priority0(dog);
}

void EnterDogState859(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 6;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision180Priority0(dog);
}

void EnterDogState860(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x8d;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision180Priority0(dog);
}

void EnterDogState861(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickDogHopSideAnim();
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision180Priority0(dog);
}

void EnterDogState862(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    dog->mStep = 1;
}

void EnterDogState863(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    dog->mStep = 1;
}

void EnterDogState864(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x97;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState865(struct DogObject *dog) {
    s32 scale;

    dog->mNextAnimIds[0] = 0x92;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    scale = GetDogScale(dog);
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(scale, 0x1338);
    dog->mPushPriority = 2;
    AddDogToFrontRow(dog);
}

void EnterDogState866(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x99;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState867(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x93;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState868(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x95;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState869(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa0;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState870(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState871(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x98;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}
