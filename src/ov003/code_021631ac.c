#include "ov003/code_021631ac.h"
#include "ov003/code_021638fc.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "ov003/code_0216bda8.h"
#include "code_02074848.h"
#include "code_020142a4.h"

void EnterDogState902(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[1] = 7;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetDogRandomNearTargets(dog);
}

void EnterDogState903(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[1] = 0x31;
    dog->mNextAnimIds[2] = 0x12;
    dog->mLookMode = 7;
    dog->mSwingKind = 9;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetDogRandomNearTargets(dog);
}

void EnterDogState904(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 7;
    dog->mSwingKind = 9;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetDogRandomNearTargets(dog);
}

void EnterDogState905(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetDogRandomFarTargets(dog);
}

void EnterDogState906(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x17e;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mWinkKind = 1;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetDogRandomNearTargets(dog);
}

void EnterDogState907(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[2] = 4;
    dog->mLookMode = 4;
    dog->mSwingKind = 6;
    dog->mWinkKind = 5;
    SetDogTurnMotionA0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState908(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[2] = 4;
    dog->mLookMode = 4;
    dog->mSwingKind = 6;
    dog->mWinkKind = 5;
    SetDogTurnMotionA0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState909(struct DogObject *dog) {
    s32 offset;
    Vec3 *faceTarget;
    Vec3 cameraRight;
    Vec3 cameraBack;

    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mWinkKind = 1;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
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

void EnterDogState910(struct DogObject *dog) {
    s32 offset;
    Vec3 *faceTarget;
    Vec3 cameraRight;
    Vec3 cameraBack;

    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 7;
    dog->mSwingKind = 9;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    offset = PickRandomBelow_inline(0x78) + 0x1e;
    if (PickRandomBelow_inline(2) != 0) {
        offset = -offset;
    }
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    cameraBack.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    cameraBack.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    cameraBack.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    SetDogMoveTargetToPos(dog);
    AddScaledVec3(offset * 0xfffffe66, &cameraRight, &dog->mPos, &dog->mFaceTargetPos);
    faceTarget = &dog->mFaceTargetPos;
    AddScaledVec3(0xffff0fc4, &cameraBack, faceTarget, faceTarget);
    SetSettledDogTrickCandidate(dog, 0x24, 2);
}

void EnterDogState911(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x144;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetSettledDogTrickCandidate(dog, 0x25, 1);
}

void EnterDogState912(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x8d;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetSettledDogTrickCandidate(dog, 0x28, 1);
}

void EnterDogState913(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x143;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetSettledDogTrickCandidate(dog, 0x25, 2);
}

void EnterDogState914(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x111;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = 5;
    dog->mWinkKind = 1;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogState915(struct DogObject *dog) {
    s32 offset;
    Vec3 *faceTarget;
    Vec3 cameraRight;
    Vec3 cameraBack;

    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 7;
    dog->mSwingKind = 9;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    offset = PickRandomBelow_inline(0x78) + 0x1e;
    if (PickRandomBelow_inline(2) != 0) {
        offset = -offset;
    }
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    cameraBack.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    cameraBack.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    cameraBack.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    SetDogMoveTargetToPos(dog);
    AddScaledVec3(offset * 0x19a, &cameraRight, &dog->mPos, &dog->mFaceTargetPos);
    faceTarget = &dog->mFaceTargetPos;
    AddScaledVec3(0xf03c, &cameraBack, faceTarget, faceTarget);
    SetSettledDogTrickCandidate(dog, 0x24, 1);
}
