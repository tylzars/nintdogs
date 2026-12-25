#pragma once

#include "code_020742bc.h"
#include "matrix_concat_and_fixed_division.h"

extern void (*gTexMatrixFillTableAfterReset[])();

void FillTexMtxAfterResetIdentity(MtxFx44 *matrix);
void NNSi_G3dSendTexSRTXsi(NNSG3dMatAnmResult *matAnmResult);
void FillTexMtxNoResetScaleRotateTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
void FillTexMtxNoResetRotateTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
void FillTexMtxNoResetScaleTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
