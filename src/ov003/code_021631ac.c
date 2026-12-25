#include "ov003/code_021631ac.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "ov003/code_0216bda8.h"
#include "code_020748c0.h"
#include "code_02006fd8.h"

void EnterDogIdleSubBow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetDogRandomNearTargets(dog);
}

void EnterDogIdleSubTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_TROT_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_C;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetDogRandomNearTargets(dog);
}

void EnterDogIdleHopOrDig(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetDogRandomNearTargets(dog);
}

void EnterDogIdleRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetDogRandomFarTargets(dog);
}

void EnterDogIdleCallStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_CALL_ST;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_CHAIN_PLUS;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetDogRandomNearTargets(dog);
}

void EnterDogIdleWaitSideways(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_B;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOWEST;
    dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
    dog->mWinkKind = DOG_WINK_D;
    SetDogTurnMotionA0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogIdleWaitTouchSide(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_B;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOWEST;
    dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
    dog->mWinkKind = DOG_WINK_D;
    SetDogTurnMotionA0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogIdleWalkPoop(struct DogObject *dog) {
    s32 offset;
    Vec3 *faceTarget;
    Vec3 cameraRight;
    Vec3 cameraBack;

    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_CHAIN_PLUS;
    dog->mWinkKind = DOG_WINK_B;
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

void EnterDogIdleCallFar(struct DogObject *dog) {
    s32 offset;
    Vec3 *faceTarget;
    Vec3 cameraRight;
    Vec3 cameraBack;

    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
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
    SetSettledDogTrickCandidate(dog, DOG_TRICK_FRONT_WAIT, 2);
}

void EnterDogTrickJumpH(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_H;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_JUMP_G_H, 1);
}

void EnterDogIdleDig(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DIG_A;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_DIG, 1);
}

void EnterDogTrickJumpG(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_G;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_JUMP_G_H, 2);
}

void EnterDogIdleThreaten(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_IKAKU_A;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogIdleCallNear(struct DogObject *dog) {
    s32 offset;
    Vec3 *faceTarget;
    Vec3 cameraRight;
    Vec3 cameraBack;

    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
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
    SetSettledDogTrickCandidate(dog, DOG_TRICK_FRONT_WAIT, 1);
}
