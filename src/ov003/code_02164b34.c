#include "ov003/code_02164b34.h"
#include "main/code_020208f4.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "ov003/code_0216579c.h"
#include "code_02006fd8.h"

void EnterDogToEdgeRunForSize(struct DogObject *dog) {
    s32 z;
    s32 x;
    s32 fieldRadius;
    s32 scale;
    s32 targetX;
    s32 targetZ;

    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority2(dog);
    GetDogViewSpot(dog, &dog->mMoveTargetPos, NULL);
    z = dog->mMoveTargetPos.z;
    x = dog->mMoveTargetPos.x;
    fieldRadius = gField->mRadius;
    scale = DivideUnlessZero(fieldRadius - DOG_FIELD_EDGE_MARGIN,
                             FX_Sqrt(MUL_FIXED12_ROUNDED(x, x) + MUL_FIXED12_ROUNDED(z, z)));
    targetX = dog->mMoveTargetPos.x;
    dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(scale, targetX);
    targetZ = dog->mMoveTargetPos.z;
    dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(scale, targetZ);
    RemoveDogFromFrontRow(dog);
}

void EnterDogResLeftBToShake(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RESL_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogResRightBToShake(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RESR_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogResLeftCToShake(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RESL_C;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogResRightCToShake(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RESR_C;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendStandCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RES_ST_A;
    dog->mLookMode = DOG_LOOK_TWIST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendStandCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LOOKL_ST_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendStandCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LOOKR_ST_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendStandEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_ST_A_IN_STAND_POSE_REVERSE;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitLeftCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_B;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitLeftCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_B;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitLeftCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_B;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_ST_B_IN_STAND_POSE_REVERSE;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitRightCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_B;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitRightCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_B;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitRightCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_B;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_B_IN_STAND_POSE_REVERSE;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A_QUICK_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_RES_A;
    dog->mLookMode = DOG_LOOK_TWIST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A_QUICK_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_LOOKL_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A_QUICK_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_LOOKR_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_ST_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownLeftCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_RES_A;
    dog->mLookMode = DOG_LOOK_TWIST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownLeftCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_LOOKL_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownLeftCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_LOOKR_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_ST_B_IN_STAND_POSE_REVERSE;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownRightCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_RES_A;
    dog->mLookMode = DOG_LOOK_TWIST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownRightCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_LOOKL_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownRightCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_LOOKR_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_ST_B_IN_STAND_POSE_REVERSE;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendLieLeftCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_TWIST_SLOW;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendLieLeftCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_TWIST_SLOW;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendLieLeftCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_TWIST_SLOW;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendLieLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_ST_A_IN_STAND_POSE_REVERSE;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendLieRightCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_TWIST_SLOW;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendLieRightCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_TWIST_SLOW;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendLieRightCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_TWIST_SLOW;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendLieRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_ST_A_IN_STAND_POSE_REVERSE;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepLeftACameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_A;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepLeftACameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_A;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepLeftACameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_A;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepLeftAToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_ST_A_IN_STAND_POSE_REVERSE;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepRightACameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_A;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepRightACameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_A;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepRightACameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_A;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepRightAToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_ST_A_IN_STAND_POSE_REVERSE;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepLeftBCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_B;
    dog->mLookMode = DOG_LOOK_TWIST_SLOW;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepLeftBCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_B;
    dog->mLookMode = DOG_LOOK_TWIST_SLOW;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}
