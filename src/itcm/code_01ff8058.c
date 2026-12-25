#include "itcm/code_01ff8058.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_0206810c.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020aa218.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8aa0.h"
#include "sin_cos_table.h"

void PoseDogTail3Joint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    struct DogObject *dog;
    s32 x;
    s32 y;
    s32 z;

    dog = (struct DogObject *) gCurrentModelObject;
    if (dog->mTailMode == 0) {
        z = jointMtx->mRows[3].z;
        y = jointMtx->mRows[3].y;
        x = jointMtx->mRows[3].x;
        SwingDogTailJoint(dog, jointMtx, 2);
        jointMtx->mRows[3].x = x;
        jointMtx->mRows[3].y = y;
        jointMtx->mRows[3].z = z;
    }
    if (GetDogBreedTailKind(dog) != 2) {
        return;
    }
    TransformMtxTranslation(jointMtx, &dog->mWorldMtx, &dog->mTailTipPos);
}

BOOL TryNormalizeVec3(Vec3 *vec) {
    return TryNormalizeVec3_inline(vec) != 0;
}

// Turns a direction into the unit x z direction of the same heading.
void FlattenDirection(Vec3 *vec) {
    s32 tableIndex;
    const s16 *sinCosTable;

    tableIndex = FX_Atan2Idx(vec->x, vec->z) >> 4 << 1;
    sinCosTable = FX_SinCosTable_;
    vec->x = sinCosTable[tableIndex];
    vec->y = 0;
    vec->z = sinCosTable[tableIndex + 1];
}

s32 DivideUnlessZero(s32 dividend, s32 divisor) {
    if (divisor == 0) {
        return dividend;
    }
    return FX_Div(dividend, divisor);
}

s32 InvertUnlessZero(s32 value) {
    if (value == 0) {
        return value;
    }
    return FX_Inv(value);
}

void TransformMtxTranslation(MtxFx43 *mtx, MtxFx43 *byMtx, Vec3 *outPos) {
    s32 z;
    s32 y;
    s32 x;

    x = mtx->mRows[3].x;
    y = mtx->mRows[3].y;
    z = mtx->mRows[3].z;
    outPos->x = byMtx->mRows[3].x + DOT3_FIXED12(x, byMtx->mRows[0].x, y, byMtx->mRows[1].x, z, byMtx->mRows[2].x);
    outPos->y = byMtx->mRows[3].y + DOT3_FIXED12(x, byMtx->mRows[0].y, y, byMtx->mRows[1].y, z, byMtx->mRows[2].y);
    outPos->z = byMtx->mRows[3].z + DOT3_FIXED12(x, byMtx->mRows[0].z, y, byMtx->mRows[1].z, z, byMtx->mRows[2].z);
}

static inline void BlendVec3_inline(const Vec3 *start, const Vec3 *target, Vec3 *out, s32 fraction) {
    out->x = start->x + MulFixedRoundedWide_inline(target->x - start->x, fraction);
    out->y = start->y + MulFixedRoundedWide_inline(target->y - start->y, fraction);
    out->z = start->z + MulFixedRoundedWide_inline(target->z - start->z, fraction);
}

static inline void OrthonormalizeRows_inline(MtxFx33 *mtx) {
    s64 minLengthSquared;

    minLengthSquared = gMinNormalizeLengthSquared;
    if (LENGTH_SQUARED(mtx->mRows[0]) >= minLengthSquared) {
        NormalizeAndGetLength(&mtx->mRows[0], &mtx->mRows[0]);
    }
    VEC_CrossProduct(&mtx->mRows[0], &mtx->mRows[1], &mtx->mRows[2]);
    if (LENGTH_SQUARED(mtx->mRows[2]) >= minLengthSquared) {
        NormalizeAndGetLength(&mtx->mRows[2], &mtx->mRows[2]);
    }
    VEC_CrossProduct(&mtx->mRows[2], &mtx->mRows[0], &mtx->mRows[1]);
}

void BlendRotation(MtxFx43 *fromMtx, MtxFx43 *toMtx, MtxFx43 *outMtx, s32 fraction) {
    MtxFx33 rotation;

    BlendVec3_inline(&fromMtx->mRows[0], &toMtx->mRows[0], &rotation.mRows[0], fraction);
    BlendVec3_inline(&fromMtx->mRows[1], &toMtx->mRows[1], &rotation.mRows[1], fraction);
    OrthonormalizeRows_inline(&rotation);
    outMtx->mRows[0].x = rotation.mRows[0].x;
    outMtx->mRows[0].y = rotation.mRows[0].y;
    outMtx->mRows[0].z = rotation.mRows[0].z;
    outMtx->mRows[1].x = rotation.mRows[1].x;
    outMtx->mRows[1].y = rotation.mRows[1].y;
    outMtx->mRows[1].z = rotation.mRows[1].z;
    outMtx->mRows[2].x = rotation.mRows[2].x;
    outMtx->mRows[2].y = rotation.mRows[2].y;
    outMtx->mRows[2].z = rotation.mRows[2].z;
}

static inline void SumWeightedVec3_inline(const Vec3 *first, const Vec3 *second, const Vec3 *third, Vec3 *out,
                                          s32 firstWeight, s32 secondWeight, s32 thirdWeight) {
    out->x = MUL_FIXED12_ROUNDED_S64(first->x, firstWeight) + MUL_FIXED12_ROUNDED_S64(second->x, secondWeight) +
             MUL_FIXED12_ROUNDED_S64(third->x, thirdWeight);
    out->y = MUL_FIXED12_ROUNDED_S64(first->y, firstWeight) + MUL_FIXED12_ROUNDED_S64(second->y, secondWeight) +
             MUL_FIXED12_ROUNDED_S64(third->y, thirdWeight);
    out->z = MUL_FIXED12_ROUNDED_S64(first->z, firstWeight) + MUL_FIXED12_ROUNDED_S64(second->z, secondWeight) +
             MUL_FIXED12_ROUNDED_S64(third->z, thirdWeight);
}

// Mixes the rotations of three matrices with weights 1 - secondWeight - thirdWeight, secondWeight and thirdWeight.
void BlendThreeRotations(const void *firstSource, const void *secondSource, const void *thirdSource, void *dest,
                         s32 secondWeight, s32 thirdWeight) {
    const Vec3 *firstRows;
    const Vec3 *secondRows;
    const Vec3 *thirdRows;
    MtxFx33 *outMtx;
    MtxFx33 rotation;

    firstRows = firstSource;
    secondRows = secondSource;
    thirdRows = thirdSource;
    outMtx = dest;
    SumWeightedVec3_inline(&firstRows[0], &secondRows[0], &thirdRows[0], &rotation.mRows[0],
                           0x1000 - secondWeight - thirdWeight, secondWeight, thirdWeight);
    SumWeightedVec3_inline(&firstRows[1], &secondRows[1], &thirdRows[1], &rotation.mRows[1],
                           0x1000 - secondWeight - thirdWeight, secondWeight, thirdWeight);
    OrthonormalizeRows_inline(&rotation);
    outMtx->mRows[0].x = rotation.mRows[0].x;
    outMtx->mRows[0].y = rotation.mRows[0].y;
    outMtx->mRows[0].z = rotation.mRows[0].z;
    outMtx->mRows[1].x = rotation.mRows[1].x;
    outMtx->mRows[1].y = rotation.mRows[1].y;
    outMtx->mRows[1].z = rotation.mRows[1].z;
    outMtx->mRows[2].x = rotation.mRows[2].x;
    outMtx->mRows[2].y = rotation.mRows[2].y;
    outMtx->mRows[2].z = rotation.mRows[2].z;
}

void AddScaledVec3(s32 scale, Vec3 *vec, Vec3 *base, Vec3 *out) {
    out->x = base->x + MUL_FIXED12_NO_ROUND(scale, vec->x);
    out->y = base->y + MUL_FIXED12_NO_ROUND(scale, vec->y);
    out->z = base->z + MUL_FIXED12_NO_ROUND(scale, vec->z);
}

void ConcatMtx43(const void *leftPtr, const void *rightPtr, void *outPtr) {
    const MtxFx43 *left;
    const MtxFx43 *right;
    MtxFx43 *dest;
    MtxFx43 temp;
    s32 rowZ;
    s32 rowY;
    s32 rowX;
    s32 colX0;
    s32 colX1;
    s32 colX2;
    s32 colY0;
    s32 colY1;
    s32 colY2;
    s32 col0;
    s32 col1;
    s32 col2;
    s32 midY0;
    s32 midY1;
    s32 midY2;
    s32 lastY0;
    s32 lastY1;
    s32 lastY2;
    s32 transY0;
    s32 transY1;
    s32 transY2;
    s32 transX0;
    s32 transX1;
    s32 transX2;

    left = leftPtr;
    right = rightPtr;
    if (outPtr == rightPtr) {
        dest = &temp;
    } else {
        dest = outPtr;
    }
    rowX = left->mRows[0].x;
    rowY = left->mRows[0].y;
    rowZ = left->mRows[0].z;
    colX0 = right->mRows[0].x;
    colX1 = right->mRows[1].x;
    colX2 = right->mRows[2].x;
    dest->mRows[0].x = DOT3_FIXED12(rowX, colX0, rowY, colX1, rowZ, colX2);
    colY0 = right->mRows[0].y;
    colY1 = right->mRows[1].y;
    colY2 = right->mRows[2].y;
    dest->mRows[0].y = DOT3_FIXED12(rowX, colY0, rowY, colY1, rowZ, colY2);
    col0 = right->mRows[0].z;
    col1 = right->mRows[1].z;
    col2 = right->mRows[2].z;
    dest->mRows[0].z = DOT3_FIXED12(rowX, col0, rowY, col1, rowZ, col2);
    rowX = left->mRows[1].x;
    rowY = left->mRows[1].y;
    rowZ = left->mRows[1].z;
    dest->mRows[1].z = DOT3_FIXED12(rowX, col0, rowY, col1, rowZ, col2);
    midY0 = right->mRows[0].y;
    midY1 = right->mRows[1].y;
    midY2 = right->mRows[2].y;
    dest->mRows[1].y = DOT3_FIXED12(rowX, midY0, rowY, midY1, rowZ, midY2);
    col0 = right->mRows[0].x;
    col1 = right->mRows[1].x;
    col2 = right->mRows[2].x;
    dest->mRows[1].x = DOT3_FIXED12(rowX, col0, rowY, col1, rowZ, col2);
    rowX = left->mRows[2].x;
    rowY = left->mRows[2].y;
    rowZ = left->mRows[2].z;
    dest->mRows[2].x = DOT3_FIXED12(rowX, col0, rowY, col1, rowZ, col2);
    lastY0 = right->mRows[0].y;
    lastY1 = right->mRows[1].y;
    lastY2 = right->mRows[2].y;
    dest->mRows[2].y = DOT3_FIXED12(rowX, lastY0, rowY, lastY1, rowZ, lastY2);
    col0 = right->mRows[0].z;
    col1 = right->mRows[1].z;
    col2 = right->mRows[2].z;
    dest->mRows[2].z = DOT3_FIXED12(rowX, col0, rowY, col1, rowZ, col2);
    rowX = left->mRows[3].x;
    rowY = left->mRows[3].y;
    rowZ = left->mRows[3].z;
    dest->mRows[3].z = right->mRows[3].z + DOT3_FIXED12(rowX, col0, rowY, col1, rowZ, col2);
    transY0 = right->mRows[0].y;
    transY1 = right->mRows[1].y;
    transY2 = right->mRows[2].y;
    dest->mRows[3].y = right->mRows[3].y + DOT3_FIXED12(rowX, transY0, rowY, transY1, rowZ, transY2);
    transX0 = right->mRows[0].x;
    transX1 = right->mRows[1].x;
    transX2 = right->mRows[2].x;
    dest->mRows[3].x = right->mRows[3].x + DOT3_FIXED12(rowX, transX0, rowY, transX1, rowZ, transX2);
    if (dest == &temp) {
        *(MtxFx43 *) outPtr = temp;
    }
}

void TransformPoint(Vec3 *point, MtxFx43 *mtx, Vec3 *out) {
    s32 x;
    s32 y;
    s32 z;

    x = point->x;
    y = point->y;
    z = point->z;
    out->x = DOT3_FIXED12(x, mtx->mRows[0].x, y, mtx->mRows[1].x, z, mtx->mRows[2].x);
    out->x += mtx->mRows[3].x;
    out->y = DOT3_FIXED12(x, mtx->mRows[0].y, y, mtx->mRows[1].y, z, mtx->mRows[2].y);
    out->y += mtx->mRows[3].y;
    out->z = DOT3_FIXED12(x, mtx->mRows[0].z, y, mtx->mRows[1].z, z, mtx->mRows[2].z);
    out->z += mtx->mRows[3].z;
}
