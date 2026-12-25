#pragma once

#include "texture_size_and_key.h"
#include "matrix_4x4_concat.h"

extern void (*gTexMatrixFillTableAfterReset[])();

void FillTexMtxAfterResetIdentity(MtxFx44 *matrix);
void NNSi_G3dSendTexSRTXsi(NNSG3dMatAnmResult *matAnmResult);
void FillTexMtxNoResetScaleRotateTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
void FillTexMtxNoResetRotateTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
void FillTexMtxNoResetScaleTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
