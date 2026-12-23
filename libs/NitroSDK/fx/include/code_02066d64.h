#pragma once

#include "types.h"
#include "vector_by_matrix_multiply.h"

#define MUL_Q12_TRUNC(a, b) ((s32) ((s64) (a) * (b) >> 12))

#ifdef __cplusplus
extern "C" {
#endif

void MTX_RotAxis33(MtxFx33 *dst, const Vec3 *vec, s32 sinVal, s32 cosVal);
void MTX_ScaleApply33(const MtxFx33 *src, MtxFx33 *dst, s32 scaleX, s32 scaleY, s32 scaleZ);

#ifdef __cplusplus
}
#endif
