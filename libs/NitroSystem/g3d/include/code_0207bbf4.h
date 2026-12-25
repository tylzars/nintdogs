#pragma once

#include "code_020742bc.h"
#include "matrix_concat_and_fixed_division.h"

extern void (*gTexMatrixFillTableAfterReset[])();

void FillTexMtxAfterResetIdentity(MtxFx44 *a0);
void NNSi_G3dSendTexSRTXsi(NNSG3dMatAnmResult *a0);
void FillTexMtxNoResetScaleRotateTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1);
void FillTexMtxNoResetRotateTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1);
void FillTexMtxNoResetScaleTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1);
