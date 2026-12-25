#include "ov003/code_0216446c.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "code_020748c0.h"
#include "code_02006fd8.h"

void EnterDogAttendSleepLeftBCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_B;
    dog->mLookMode = DOG_LOOK_TWIST_SLOW;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepLeftBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_ST_A_IN_STAND_POSE_REVERSE_COPY;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepRightBCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_B;
    dog->mLookMode = DOG_LOOK_TWIST_SLOW;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepRightBCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_B;
    dog->mLookMode = DOG_LOOK_TWIST_SLOW;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepRightBCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_B;
    dog->mLookMode = DOG_LOOK_TWIST_SLOW;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepRightBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_ST_A_IN_STAND_POSE_REVERSE_COPY;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendBellyUpLeftCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_A_QUICKER_BLEND;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendBellyUpLeftCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_A_QUICKER_BLEND;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendBellyUpLeftCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_A_QUICKER_BLEND;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendBellyUpLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_ST_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendBellyUpRightCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendBellyUpRightCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendBellyUpRightCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendBellyUpRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_ST_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogStandShake(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SHAKE_A;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = DOG_LOOK_AT_CAMERA;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSitShake(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SHAKE_B;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = DOG_LOOK_AT_CAMERA;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogReturnRunBackward(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A_REVERSE;
    dog->mLookMode = DOG_LOOK_AT_TARGET;
    SetDogBackRunMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogReturnTurnPoop(struct DogObject *dog) {
    s32 offset;
    Vec3 *faceTarget;
    Vec3 cameraRight;
    Vec3 cameraBack;

    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_RES_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_CHAIN_PLUS;
    dog->mWinkKind = DOG_WINK_B;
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

void EnterDogReturnBite(struct DogObject *dog) {
    u16 roll;
    s32 animId;

    dog->mNextAnimIds[0] = DOG_ANIM_BITE_A;
    roll = PickRandomBelow_inline(4);
    switch (roll) {
        case 0:
            animId = DOG_SUB_ANIM_HOP_G;
            break;
        case 1:
            animId = DOG_SUB_ANIM_HOPL_G;
            break;
        case 2:
            animId = DOG_SUB_ANIM_HOPR_G;
            break;
        default:
            animId = DOG_SUB_ANIM_NONE;
            break;
    }
    dog->mNextAnimIds[1] = animId;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogReturnHopB(struct DogObject *dog) {
    u16 roll;
    s32 animId;

    dog->mNextAnimIds[0] = DOG_ANIM_HOP_B;
    roll = PickRandomBelow_inline(3);
    switch (roll) {
        case 0:
            animId = DOG_SUB_ANIM_HOP_G;
            break;
        case 1:
            animId = DOG_SUB_ANIM_HOPL_G;
            break;
        case 2:
            animId = DOG_SUB_ANIM_HOPR_G;
            break;
        default:
            animId = DOG_SUB_ANIM_NONE;
            break;
    }
    dog->mNextAnimIds[1] = animId;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
}
