#pragma once

#include "registers.h"
#include "matrix_4x3_basic_2.h"
#include "matrix_concat_and_fixed_division.h"

#ifdef __cplusplus
extern "C" {
#endif

void G3X_Init(void);
void G3i_LookAt_(const Vec3 *camPos, const Vec3 *camUp, const Vec3 *target, int draw, MtxFx43 *mtx);
void LoadOrWriteMatrix44(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, MtxFx44 *h);

#ifdef __cplusplus
}
#endif
