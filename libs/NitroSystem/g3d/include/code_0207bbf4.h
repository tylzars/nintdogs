#pragma once

#include "code_020742bc.h"
#include "code_0207aa7c.h"
#include "matrix_4x3_basic_2.h"
#include "matrix_concat_and_fixed_division.h"
#include "types.h"

extern void (*gTexMatrixFillTableAfterReset[])();

void FillTexMtxNoResetScaleTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1);
void FillTexMtxNoResetRotateTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1);
void FillTexMtxNoResetScaleRotateTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1);
void NNSi_G3dSendTexSRTXsi(NNSG3dMatAnmResult *a0);
void FillTexMtxAfterResetIdentity(MtxFx44 *a0);
