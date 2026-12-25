#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "vector_by_matrix_multiply.h"

struct NNSG3dRS;

void TransformPoint(Vec3 *point, MtxFx43 *mtx, Vec3 *out);
void ConcatMtx43(const void *leftPtr, const void *rightPtr, void *outPtr);
void AddScaledVec3(s32 scale, Vec3 *vec, Vec3 *base, Vec3 *out);
void BlendThreeRotations(const void *firstSource, const void *secondSource, const void *thirdSource, void *dest,
                         s32 secondWeight, s32 thirdWeight);
void BlendRotation(MtxFx43 *fromMtx, MtxFx43 *toMtx, MtxFx43 *outMtx, s32 fraction);
void TransformMtxTranslation(MtxFx43 *mtx, MtxFx43 *byMtx, Vec3 *outPos);
s32 InvertUnlessZero(s32 value);
s32 DivideUnlessZero(s32 dividend, s32 divisor);
void FlattenDirection(Vec3 *vec);
BOOL TryNormalizeVec3(Vec3 *vec);
void PoseDogTail3Joint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx);
