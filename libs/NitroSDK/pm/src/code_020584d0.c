#include "code_020584d0.h"
#include "main/code_020208f4.h"

static inline void EnterDogEarRandomStepState(struct DogObject *dog) {

    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = 5;
    dog->mWinkKind = 1;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogCollision120Priority1(dog);
    dog->mStep = PickRandomBelow_inline(2);
}

void EnterDogStepThreaten(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf1;
    EnterDogEarRandomStepState(dog);
}

void EnterDogStepBite(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf2;
    EnterDogEarRandomStepState(dog);
}

void EnterDogStepSwingC(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0xf3;
    dog->mWinkKind = 1;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogCollision120Priority1(dog);
    dog->mStep = PickRandomBelow_inline(2);
}

void EnterDogStepSwingD(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0xf4;
    dog->mLookMode = 5;
    dog->mWinkKind = 1;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogCollision120Priority1(dog);
    dog->mStep = PickRandomBelow_inline(2);
}

void EnterDogStepBackOff(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x167;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogStepReplyRefuseLeftA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 4;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRefuseRightA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 5;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRefuseLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x32;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRefuseRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x33;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRefuseLeftD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x51;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRefuseRightD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x52;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRefuseLeftLeftE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x78;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRefuseLeftRightE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x7a;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRefuseRightLeftE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x7b;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRefuseRightRightE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x79;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyWaitC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 8;
    dog->mLookMode = 2;
    dog->mWinkKind = 1;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogStepReplyBLDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf5;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyBLDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf6;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf7;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf8;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBLRollToWaitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf9;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBLRollToWaitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBLWaitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfb;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBLWaitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfc;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBLRollToBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfd;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBLRollToBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfe;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBLRollRandomLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xff;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBLRollRandomRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x100;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBLKick(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x101;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBellyUpPawRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x102;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBellyUpPawLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x103;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBellyUpKickRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x104;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBellyUpKickLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x105;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyLiePawRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x106;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyLiePawLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x107;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyLieKickRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x108;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyLieKickLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x109;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyQuitBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10c;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyQuitBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10d;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRestartBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10c;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRestartBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10d;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
    ResetDogLook(dog);
}

void EnterDogPairPlayOffer(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x3c, 1);
}

void EnterDogPairPlayWaitLookAround(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mWinkKind = 2;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogPairPlayWaitWatch(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogPairPlayWaitBackOffCall(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x167;
    dog->mLookMode = 2;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogBackOffFromDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x167;
    dog->mLookMode = 5;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkAwayFromDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWatchOtherDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSideHopAtOtherDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickDogHopSideAnim();
    dog->mLookMode = 5;
    SetDogTurnMotion180(dog);
    func_020254dc(dog);
}

void EnterDogPushAtOtherDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11d;
    dog->mLookMode = 0xa;
    SetDogTurnMotion(dog);
    func_020254dc(dog);
}

void EnterDogFaceOtherDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    func_020254dc(dog);
}
