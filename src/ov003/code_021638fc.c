#include "ov003/code_021638fc.h"
#include "ov003/code_021631ac.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "ov003/code_0216bda8.h"
#include "code_02074848.h"
#include "code_020142a4.h"

void EnterDogState872(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x96;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState873(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mNextAnimIds[2] = 0x14;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState874(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mLookMode = 0x14;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState875(struct DogObject *dog) {
    s32 scale;

    dog->mNextAnimIds[0] = 0x92;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    scale = GetDogScale(dog);
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(scale, 0x1338);
    dog->mPushPriority = 2;
    AddDogToFrontRow(dog);
}

void EnterDogState876(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState877(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mNextAnimIds[2] = 0xb;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState878(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mNextAnimIds[2] = 0xa;
    dog->mLookMode = 0x13;
    dog->mWinkKind = 2;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState879(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mNextAnimIds[2] = 0xe;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState880(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(4) + 0x9b;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState881(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x9a;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState882(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa2;
    dog->mNextAnimIds[2] = 4;
    dog->mLookMode = 0x13;
    dog->mWinkKind = 4;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState883(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mNextAnimIds[2] = 4;
    dog->mLookMode = 0x14;
    dog->mWinkKind = 5;
    SetDogTurnMotionA0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState884(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mNextAnimIds[2] = 0x12;
    dog->mLookMode = 0x13;
    dog->mWinkKind = 2;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState885(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x94;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState886(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x95;
    dog->mNextAnimIds[2] = 8;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState887(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x9a;
    dog->mNextAnimIds[2] = 8;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState888(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x93;
    dog->mNextAnimIds[2] = 3;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState889(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x93;
    dog->mNextAnimIds[2] = 3;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState890(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa4;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState891(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa5;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}
