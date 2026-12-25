#include "ov003/code_02164b34.h"
#include "main/code_020208f4.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "ov003/code_0216579c.h"

void EnterDogToEdgeRunForSize(struct DogObject *dog) {
    s32 z;
    s32 x;
    s32 fieldRadius;
    s32 scale;
    s32 targetX;
    s32 targetZ;

    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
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
    dog->mNextAnimIds[0] = 0xc3;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogResRightBToShake(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc4;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogResLeftCToShake(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xcd;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogResRightCToShake(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xce;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendStandCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15c;
    dog->mLookMode = 0xa;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendStandCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15e;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendStandCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x160;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendStandEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21a;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitLeftCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x28;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitLeftCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x28;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitLeftCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x28;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x221;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitRightCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x29;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitRightCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x29;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitRightCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x29;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSitRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x222;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4c;
    dog->mNextAnimIds[1] = 0x18;
    dog->mLookMode = 0xa;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4c;
    dog->mNextAnimIds[1] = 0x1a;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4c;
    dog->mNextAnimIds[1] = 0x1c;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22a;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownLeftCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4d;
    dog->mNextAnimIds[1] = 0x18;
    dog->mLookMode = 0xa;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownLeftCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4d;
    dog->mNextAnimIds[1] = 0x1a;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownLeftCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4d;
    dog->mNextAnimIds[1] = 0x1c;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x230;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownRightCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4e;
    dog->mNextAnimIds[1] = 0x18;
    dog->mLookMode = 0xa;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownRightCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4e;
    dog->mNextAnimIds[1] = 0x1a;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownRightCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4e;
    dog->mNextAnimIds[1] = 0x1c;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendDownRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x231;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendLieLeftCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x68;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendLieLeftCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x68;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendLieLeftCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x68;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendLieLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23c;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendLieRightCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x69;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendLieRightCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x69;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendLieRightCameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x69;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendLieRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23d;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepLeftACameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6a;
    dog->mLookMode = 0xe;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepLeftACameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6a;
    dog->mLookMode = 0xe;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepLeftACameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6a;
    dog->mLookMode = 0xe;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepLeftAToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24e;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepRightACameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6b;
    dog->mLookMode = 0xe;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepRightACameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6b;
    dog->mLookMode = 0xe;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepRightACameraRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6b;
    dog->mLookMode = 0xe;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepRightAToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24f;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepLeftBCameraFront(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6c;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogAttendSleepLeftBCameraLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6c;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}
