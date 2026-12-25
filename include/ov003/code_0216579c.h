#pragma once

#include "main/code_020208f4.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"

struct DogObject;

// A dog's move target is put on the circle this far inside the field edge.
#define DOG_FIELD_EDGE_MARGIN 0x18000

void EnterDogToViewSpotPickGait(struct DogObject *dog);
void EnterDogToViewSpotWalk(struct DogObject *dog);
void EnterDogToViewSpotWalkB(struct DogObject *dog);
void EnterDogToViewSpotTrot(struct DogObject *dog);
void EnterDogToViewSpotRun(struct DogObject *dog);
void EnterDogToViewSpotRunForSize(struct DogObject *dog);
void EnterDogToEdgeWalk(struct DogObject *dog);
void EnterDogToEdgeWalkB(struct DogObject *dog);
void EnterDogToEdgeTrot(struct DogObject *dog);
void EnterDogToEdgeRun(struct DogObject *dog);

static inline void SetDogMoveTargetToFieldEdge_inline(struct DogObject *dog) {
    s32 x;
    s32 z;
    s32 fieldRadius;
    s32 ratio;
    s32 targetX;
    s32 targetZ;

    GetDogViewSpot(dog, &dog->mMoveTargetPos, NULL);
    z = dog->mMoveTargetPos.z;
    x = dog->mMoveTargetPos.x;
    fieldRadius = gField->mRadius;
    ratio = DivideUnlessZero(fieldRadius - DOG_FIELD_EDGE_MARGIN,
                             FX_Sqrt(MUL_FIXED12_ROUNDED(x, x) + MUL_FIXED12_ROUNDED(z, z)));
    targetX = dog->mMoveTargetPos.x;
    dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(ratio, targetX);
    targetZ = dog->mMoveTargetPos.z;
    dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(ratio, targetZ);
}
