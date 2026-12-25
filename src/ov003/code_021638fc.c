#include "ov003/code_021638fc.h"
#include "main/code_020208f4.h"

void EnterDogUpE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x96;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpAMouthD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mNextAnimIds[2] = 0x14;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpASlowLook(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mLookMode = 0x14;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpBTouchLow(struct DogObject *dog) {
    s32 scale;

    dog->mNextAnimIds[0] = 0x92;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    scale = GetDogScale(dog);
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(scale, 0x1338);
    dog->mPushPriority = 2;
    AddDogToFrontRow(dog);
}

void EnterDogUpA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpAMouthC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mNextAnimIds[2] = 0xb;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpADownBR(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mNextAnimIds[2] = 0xa;
    dog->mLookMode = 0x13;
    dog->mWinkKind = 2;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpAFung(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mNextAnimIds[2] = 0xe;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpMRandomStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(4) + 0x9b;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpL(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x9a;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogFaceCameraPull(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa2;
    dog->mNextAnimIds[2] = 4;
    dog->mLookMode = 0x13;
    dog->mWinkKind = 4;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpAMouthB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mNextAnimIds[2] = 4;
    dog->mLookMode = 0x14;
    dog->mWinkKind = 5;
    SetDogTurnMotionA0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpAMouthCWink(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mNextAnimIds[2] = 0x12;
    dog->mLookMode = 0x13;
    dog->mWinkKind = 2;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpCOtherSound(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x94;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpDBow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x95;
    dog->mNextAnimIds[2] = 8;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpLBow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x9a;
    dog->mNextAnimIds[2] = 8;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpCTouchLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x93;
    dog->mNextAnimIds[2] = 3;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpCTouchRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x93;
    dog->mNextAnimIds[2] = 3;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpWalkLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa4;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpWalkRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa5;
    dog->mLookMode = 0x13;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}
