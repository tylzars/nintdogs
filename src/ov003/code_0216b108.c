#include "ov003/code_0216b108.h"
#include "ov003/code_0216bcb0.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "code_02074848.h"

void EnterDogState549(struct DogObject *dog) {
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

void EnterDogState550(struct DogObject *dog) {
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

void EnterDogState551(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x206;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogState552(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x207;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 2);
}

void EnterDogState553(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x208;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogState554(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20b;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogState555(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20e;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogState556(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20f;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogState557(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x212;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogState558(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x213;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogState559(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x214;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState560(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x215;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState561(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x216;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState562(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x217;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 2);
}

void EnterDogState563(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState564(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x219;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogState565(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21a;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState566(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21e;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogState567(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21f;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogState568(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x220;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogState569(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22a;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState570(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22b;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogState571(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22e;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogState572(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22f;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogState573(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23c;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState574(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23d;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState575(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23e;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogState576(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23f;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogState577(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x242;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogState578(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x243;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogState579(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24c;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogState580(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24d;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogState581(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x260;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState582(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x261;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState583(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25c;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogState584(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25d;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}
