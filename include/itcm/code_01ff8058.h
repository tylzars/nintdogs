#pragma once

#include "matrix_4x3_basic_2.h"

struct NNSG3dRS;

void PoseDogTail3Joint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx);
BOOL TryNormalizeVec3(Vec3 *vec);
void FlattenDirection(Vec3 *vec);
s32 DivideUnlessZero(s32 dividend, s32 divisor);
s32 InvertUnlessZero(s32 value);
void TransformMtxTranslation(MtxFx43 *mtx, MtxFx43 *byMtx, Vec3 *outPos);
void BlendRotation(MtxFx43 *fromMtx, MtxFx43 *toMtx, MtxFx43 *outMtx, s32 fraction);
void BlendThreeRotations(const MtxFx43 *firstMtx, const MtxFx43 *secondMtx, const MtxFx43 *thirdMtx, MtxFx43 *outMtx,
                         s32 secondWeight, s32 thirdWeight);
void AddScaledVec3(s32 scale, Vec3 *vec, Vec3 *base, Vec3 *out);
void ConcatMtx43(const void *leftPtr, const void *rightPtr, void *outPtr);
void TransformPoint(Vec3 *point, MtxFx43 *mtx, Vec3 *out);
