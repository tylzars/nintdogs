#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

#ifdef __cplusplus
extern "C" {
#endif

void SPLUtil_RotateXYZ(s32 sinValue, s32 cosValue, MtxFx43 *mtx);

#ifdef __cplusplus
}
#endif
