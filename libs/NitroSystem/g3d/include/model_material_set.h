#pragma once

#include "matrix_4x3_basic_2.h"

// Matrix modes of the geometry engine that the interpreter sets: position and vector matrices together, texture matrix.
#define TARGET_MATRIX_POS_VEC 2

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G3dInit(void);
void NNS_G3dGetCurrentMtx(MtxFx43 *pos, void *vec);

#ifdef __cplusplus
}
#endif
