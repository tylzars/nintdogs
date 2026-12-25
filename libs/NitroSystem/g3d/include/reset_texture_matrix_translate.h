#pragma once

#include "texture_size_and_key.h"
#include "matrix_4x4_concat.h"

extern s32 (*NNS_GfdDefaultFuncAllocTexVram)();
extern s32 (*NNS_GfdDefaultFuncFreeTexVram)();
extern s32 (*NNS_GfdDefaultFuncAllocPlttVram)();
extern s32 (*NNS_GfdDefaultFuncFreePlttVram)();

void FillTexMtxAfterResetScaleRotateTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
void FillTexMtxAfterResetRotateTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
void FillTexMtxAfterResetScaleTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
void FillTexMtxAfterResetTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
