#include "code_020584d0.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

static inline void EnterDogEarRandomStepState(struct DogObject *dog) {

    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = 5;
    dog->mWinkKind = 1;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogCollision120Priority1(dog);
    dog->mStep = PickRandomBelow_inline(2);
}

void EnterDogState724(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf1;
    EnterDogEarRandomStepState(dog);
}

void EnterDogState725(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf2;
    EnterDogEarRandomStepState(dog);
}

void EnterDogState726(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0xf3;
    dog->mWinkKind = 1;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogCollision120Priority1(dog);
    dog->mStep = PickRandomBelow_inline(2);
}

void EnterDogState727(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0xf4;
    dog->mLookMode = 5;
    dog->mWinkKind = 1;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogCollision120Priority1(dog);
    dog->mStep = PickRandomBelow_inline(2);
}

void EnterDogState728(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x167;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogState729(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 4;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogState730(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 5;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogState731(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x32;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogState732(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x33;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogState733(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x51;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogState734(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x52;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogState735(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x78;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogState736(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x7a;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogState737(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x7b;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogState738(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x79;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogState739(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 8;
    dog->mLookMode = 2;
    dog->mWinkKind = 1;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState740(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf5;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogState741(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf6;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogState742(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf7;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogState743(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf8;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogState744(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf9;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogState745(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogState746(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfb;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogState747(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfc;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogState748(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfd;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogState749(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfe;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogState750(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xff;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogState751(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x100;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogState752(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x101;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogState753(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x102;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogState754(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x103;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogState755(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x104;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogState756(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x105;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogState757(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x106;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogState758(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x107;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogState759(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x108;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogState760(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x109;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogState761(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10c;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
    ResetDogLook(dog);
}

void EnterDogState762(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10d;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
    ResetDogLook(dog);
}

void EnterDogState763(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10c;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
    ResetDogLook(dog);
}

void EnterDogState764(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10d;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
    ResetDogLook(dog);
}

void EnterDogState765(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x3c, 1);
}

void EnterDogState766(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mWinkKind = 2;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState767(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState768(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x167;
    dog->mLookMode = 2;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState769(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x167;
    dog->mLookMode = 5;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState770(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState771(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState772(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickDogHopSideAnim();
    dog->mLookMode = 5;
    SetDogTurnMotion180(dog);
    func_020254dc(dog);
}

void EnterDogState773(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11d;
    dog->mLookMode = 0xa;
    SetDogTurnMotion(dog);
    func_020254dc(dog);
}

void EnterDogState774(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    func_020254dc(dog);
}
