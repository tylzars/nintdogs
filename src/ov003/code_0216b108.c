#include "ov003/code_0216b108.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"

void EnterDogMoveAsideRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority3(dog);
    AddScaledVec3(0xfffff4ca, &dog->mSideAxis, &dog->mPos, &dog->mMoveTargetPos);
    AddScaledVec3(0x701c, &dog->mSideAxis, &dog->mPos, &dog->mFaceTargetPos);
    AddScaledVec3(0xffffe7fa, &dog->mFrontAxis, &dog->mMoveTargetPos, &dog->mMoveTargetPos);
    AddScaledVec3(0xffff0fc4, &dog->mFrontAxis, &dog->mFaceTargetPos, &dog->mFaceTargetPos);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogMoveAsideLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority3(dog);
    AddScaledVec3(0xb36, &dog->mSideAxis, &dog->mPos, &dog->mMoveTargetPos);
    AddScaledVec3(0xffff8fe4, &dog->mSideAxis, &dog->mPos, &dog->mFaceTargetPos);
    AddScaledVec3(0xffffe7fa, &dog->mFrontAxis, &dog->mMoveTargetPos, &dog->mMoveTargetPos);
    AddScaledVec3(0xffff0fc4, &dog->mFrontAxis, &dog->mFaceTargetPos, &dog->mFaceTargetPos);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogStandToUntouchedStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x206;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogStandToUntouchedStandB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x207;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 2);
}

void EnterDogStandToUntouchedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x208;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogStandToUntouchedDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20b;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogStandToUntouchedLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20e;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogStandToUntouchedLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20f;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogStandToUntouchedBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x212;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogStandToUntouchedBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x213;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogStandAToUntouchedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x214;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogStandLeftToUntouchedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x215;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogStandRightToUntouchedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x216;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogStandAToUntouchedStandB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x217;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 2);
}

void EnterDogStandBToUntouchedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogStandBToUntouchedStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x219;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogSitToUntouchedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21a;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogSitToUntouchedDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21e;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogSitToUntouchedLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21f;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogSitToUntouchedLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x220;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogDownToUntouchedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22a;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogDownToUntouchedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22b;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogDownToUntouchedLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22e;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogDownToUntouchedLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22f;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogLieLeftToUntouchedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23c;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogLieRightToUntouchedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23d;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogLieLeftToUntouchedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23e;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogLieRightToUntouchedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23f;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogLieLeftToUntouchedDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x242;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogLieRightToUntouchedDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x243;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogLieLeftToUntouchedBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24c;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogLieRightToUntouchedBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24d;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogBellyUpRightToUntouchedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x260;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogBellyUpLeftToUntouchedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x261;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogBellyUpLeftToUntouchedLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25c;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogBellyUpRightToUntouchedLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25d;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}
