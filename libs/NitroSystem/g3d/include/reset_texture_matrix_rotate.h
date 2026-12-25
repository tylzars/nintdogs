#pragma once

#include "texture_size_and_key.h"
#include "matrix_4x4_concat.h"

void FillTexMtxAfterResetScaleRotate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
void FillTexMtxAfterResetRotate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
