#pragma once

#include "matrix_4x3_axis_inverse.h"

// Matrix modes of the geometry engine that the interpreter sets: position and vector matrices together, texture matrix.
#define TARGET_MATRIX_POS_VEC 2

void NNS_G3dGetCurrentMtx(MtxFx43 *pos, void *vec);
void NNS_G3dInit(void);
