#include "ov003/code_02165cd8.h"
#include "main/code_020208f4.h"

void EnterDogRefuseRightHeadShakeBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18b;
    dog->mNextAnimIds[1] = 0x13;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogRefuseHeadShakeBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mNextAnimIds[1] = 0x13;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogRefuseUpHeadShakeBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mNextAnimIds[1] = 0x13;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogRefuseDownHeadShakeBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mNextAnimIds[1] = 0x13;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogRefuseLeftHeadShakeBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mNextAnimIds[1] = 0x13;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogRefuseRightHeadShakeBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mNextAnimIds[1] = 0x13;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogLieBLDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf6;
    dog->mWinkKind = 1;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mEventValue = 0;
    ResetDogLook(dog);
}

void EnterDogLieBLDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf5;
    dog->mWinkKind = 1;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mEventValue = 1;
    ResetDogLook(dog);
}

void EnterDogLieBLBellyUpRightA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf7;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLBellyUpLeftA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf8;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLRollToWaitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf9;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLRollToWaitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLWaitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfb;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLWaitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfc;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLRollToBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfd;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLRollToBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfe;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLRollRandomLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xff;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLRollRandomRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x100;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLKick(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x101;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLBellyUpRightH(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x102;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLBellyUpLeftH(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x103;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLBellyUpRightL(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x104;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLBellyUpLeftL(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x105;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLTouchLeftPaw(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x106;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLTouchRightPaw(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x107;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLLeftLeg(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x108;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLRightLeg(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x109;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLTouchBodyBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10a;
    dog->mWinkKind = 4;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLTouchBodyBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10b;
    dog->mWinkKind = 4;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLQuitBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10c;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    ResetDogLook(dog);
}

void EnterDogLieBLQuitBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10d;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    ResetDogLook(dog);
}
