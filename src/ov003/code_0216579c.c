#include "ov003/code_0216579c.h"
#include "ov003/code_02165cd8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"

void EnterDogState777(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState778(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 7;
    dog->mSwingKind = 1;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority0(dog);
}

void EnterDogState779(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogSpeed39Motion(dog);
    SetDogWideCollisionPriority0(dog);
}

void EnterDogState780(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 7;
    dog->mSwingKind = 1;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority0(dog);
}

void EnterDogState781(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 7;
    dog->mSwingKind = 1;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority0(dog);
}

void EnterDogState782(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = 7;
    dog->mSwingKind = 1;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority0(dog);
}

void EnterDogState783(struct DogObject *dog) {
    s32 x;
    s32 z;
    s32 fieldRadius;
    s32 scale;
    s32 targetX;
    s32 targetZ;

    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogWalkMotion(dog);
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

void EnterDogState784(struct DogObject *dog) {
    s32 x;
    s32 z;
    s32 fieldRadius;
    s32 scale;
    s32 targetX;
    s32 targetZ;

    dog->mNextAnimIds[0] = 0x10;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogSpeed39Motion(dog);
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

void EnterDogState785(struct DogObject *dog) {
    s32 x;
    s32 z;
    s32 fieldRadius;
    s32 scale;
    s32 targetX;
    s32 targetZ;

    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogTrotMotion(dog);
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

void EnterDogState786(struct DogObject *dog) {
    s32 x;
    s32 z;
    s32 fieldRadius;
    s32 scale;
    s32 targetX;
    s32 targetZ;

    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogRunAMotion(dog);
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
