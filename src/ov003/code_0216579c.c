#include "ov003/code_0216579c.h"
#include "main/code_020208f4.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"

void EnterDogToViewSpotPickGait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogToViewSpotWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 7;
    dog->mSwingKind = 1;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority0(dog);
}

void EnterDogToViewSpotWalkB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogSpeed39Motion(dog);
    SetDogWideCollisionPriority0(dog);
}

void EnterDogToViewSpotTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 7;
    dog->mSwingKind = 1;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority0(dog);
}

void EnterDogToViewSpotRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 7;
    dog->mSwingKind = 1;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority0(dog);
}

void EnterDogToViewSpotRunForSize(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = 7;
    dog->mSwingKind = 1;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority0(dog);
}

void EnterDogToEdgeWalk(struct DogObject *dog) {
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

void EnterDogToEdgeWalkB(struct DogObject *dog) {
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

void EnterDogToEdgeTrot(struct DogObject *dog) {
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

void EnterDogToEdgeRun(struct DogObject *dog) {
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
