#include "code_02059184.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

void EnterDogState658(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState659(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 8;
    dog->mLookMode = 5;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState660(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x167;
    dog->mLookMode = 2;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState661(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    SetDogTrotMotion(dog);
    SetDogCollision90Priority0(dog);
    SetSettledDogTrickCandidate(dog, 0x3a, 1);
}

void EnterDogState662(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xb4;
    dog->mLookMode = 0x15;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogState663(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xb5;
    dog->mLookMode = 0x15;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogState664(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xb6;
    dog->mLookMode = 0x15;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogState665(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xb7;
    dog->mLookMode = 0x15;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogState666(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xbb;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogState667(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xbc;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogState668(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xbd;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogState669(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xbe;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogState670(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xbb;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogState671(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xbc;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogState672(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xbd;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogState673(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xbf;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState674(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc0;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState675(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc1;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState676(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc2;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState677(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc3;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState678(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc4;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState679(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc5;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState680(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc6;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState681(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc7;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState682(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc8;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState683(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc9;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState684(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xca;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState685(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xcb;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState686(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xcc;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState687(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xcd;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState688(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xce;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState689(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xcf;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState690(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd0;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState691(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd1;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState692(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd2;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState693(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd3;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState694(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd4;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState695(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd5;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState696(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd6;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState697(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd7;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState698(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd8;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState699(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd9;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState700(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xda;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState701(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xdb;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState702(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xdc;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState703(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xdd;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState704(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xde;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState705(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xdf;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState706(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe0;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState707(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe1;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState708(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe2;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState709(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe3;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState710(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe4;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState711(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe5;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState712(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe6;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState713(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe7;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState714(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe8;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState715(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe9;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogState716(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xea;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

static inline void EnterDogRandomStepState(struct DogObject *dog) {

    dog->mWinkKind = 1;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogCollision120Priority1(dog);
    dog->mStep = PickRandomBelow_inline(2);
}

void EnterDogState717(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xeb;
    EnterDogRandomStepState(dog);
    SetSettledDogTrickCandidate(dog, 0x3b, 1);
}

void EnterDogState718(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xec;
    EnterDogRandomStepState(dog);
    SetSettledDogTrickCandidate(dog, 0x3b, 1);
}

void EnterDogState719(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xed;
    EnterDogRandomStepState(dog);
}

void EnterDogState720(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xee;
    EnterDogRandomStepState(dog);
}

void EnterDogState721(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xef;
    EnterDogRandomStepState(dog);
}

void EnterDogState722(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf0;
    EnterDogRandomStepState(dog);
}

void EnterDogState723(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11e;
    EnterDogRandomStepState(dog);
}
