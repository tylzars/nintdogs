#include "ov003/code_0216446c.h"
#include "ov003/code_02163e74.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "code_02074848.h"

void EnterDogState838(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6c;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState839(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x256;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState840(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6d;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState841(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6d;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState842(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6d;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState843(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x257;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState844(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x189;
    dog->mLookMode = 0xe;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState845(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x189;
    dog->mLookMode = 0xe;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState846(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x189;
    dog->mLookMode = 0xe;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState847(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25e;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState848(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18a;
    dog->mLookMode = 0xe;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState849(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18a;
    dog->mLookMode = 0xe;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState850(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18a;
    dog->mLookMode = 0xe;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState851(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25f;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState852(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x162;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = 3;
    dog->mWinkKind = 2;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState853(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x163;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = 3;
    dog->mWinkKind = 2;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState854(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x90;
    dog->mLookMode = 2;
    SetDogBackRunMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState855(struct DogObject *dog) {
    s32 offset;
    Vec3 *faceTarget;
    Vec3 cameraRight;
    Vec3 cameraBack;

    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[2] = 0x10;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mWinkKind = 1;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    offset = PickRandomBelow_inline(0x14) + 0x32;
    if (PickRandomBelow_inline(2) != 0) {
        offset = -offset;
    }
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    cameraBack.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    cameraBack.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    cameraBack.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    AddScaledVec3(offset * 0x29, &cameraRight, &dog->mPos, &dog->mFaceTargetPos);
    faceTarget = &dog->mFaceTargetPos;
    AddScaledVec3(0xffff0fc4, &cameraBack, faceTarget, faceTarget);
}

void EnterDogState856(struct DogObject *dog) {
    u16 roll;
    s32 animId;

    dog->mNextAnimIds[0] = 0x11f;
    roll = PickRandomBelow_inline(4);
    switch (roll) {
        case 0:
            animId = 0x3a;
            break;
        case 1:
            animId = 0x3b;
            break;
        case 2:
            animId = 0x3c;
            break;
        default:
            animId = 0;
            break;
    }
    dog->mNextAnimIds[1] = animId;
    dog->mLookMode = 5;
    dog->mWinkKind = 1;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState857(struct DogObject *dog) {
    u16 roll;
    s32 animId;

    dog->mNextAnimIds[0] = 0x11e;
    roll = PickRandomBelow_inline(3);
    switch (roll) {
        case 0:
            animId = 0x3a;
            break;
        case 1:
            animId = 0x3b;
            break;
        case 2:
            animId = 0x3c;
            break;
        default:
            animId = 0;
            break;
    }
    dog->mNextAnimIds[1] = animId;
    dog->mLookMode = 5;
    dog->mWinkKind = 1;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
}
