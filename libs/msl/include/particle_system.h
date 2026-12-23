#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"

#ifdef __cplusplus
extern "C" {
#endif

void SPLUtil_RotateY(s32 sinValue, s32 cosValue, MtxFx43 *mtx);

#ifdef __cplusplus
}
#endif
