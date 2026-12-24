#pragma once

#include "code_020742bc.h"
#include "matrix_4x3_basic_2.h"
#include "matrix_concat_and_fixed_division.h"
#include "types.h"

struct Unk0207be8cY {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ MtxFx44 mUnk_08;
    /* 48 */ u32 mUnk_48;
};

extern void (*data_0213cd50[])();

void FillTexMtxNoResetScaleTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1);
void FillTexMtxNoResetRotateTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1);
void FillTexMtxNoResetScaleRotateTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1);
void NNSi_G3dSendTexSRTXsi(NNSG3dMatAnmResult *a0);
void FillTexMtxAfterResetIdentity(MtxFx44 *a0);
