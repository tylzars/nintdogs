#include "Dog/Enter/dog_enter_attend_return.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Dog/Enter/dog_enter_idle_acts.h"
#include "System/vector_matrix_math.h"
#include "System/clock_and_touch.h"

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
    if (PickRandomBelow_inline(2)) {
        offset = -offset;
    }
    GetCameraRightAndBack_inline(&cameraRight, &cameraBack);
    AddScaledVec3(offset * 0x29, &cameraRight, &dog->mPos, &dog->mFaceTargetPos);
    faceTarget = &dog->mFaceTargetPos;
    AddScaledVec3(-0xf03c, &cameraBack, faceTarget, faceTarget);
}

static inline s32 GetDogReturnSecondAnim_inline(u16 roll) {
    switch (roll) {
        case 0:
            return DOG_SUB_ANIM_HOP_G;
        case 1:
            return DOG_SUB_ANIM_HOPL_G;
        case 2:
            return DOG_SUB_ANIM_HOPR_G;
        default:
            return DOG_SUB_ANIM_NONE;
    }
}

void EnterDogReturnBite(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BITE_A;
    dog->mNextAnimIds[1] = GetDogReturnSecondAnim_inline(PickRandomBelow_inline(4));
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogReturnHopB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_B;
    dog->mNextAnimIds[1] = GetDogReturnSecondAnim_inline(PickRandomBelow_inline(3));
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
}
