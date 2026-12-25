#pragma once

#include "code_020742bc.h"
#include "matrix_concat_and_fixed_division.h"

extern s32 (*NNS_GfdDefaultFuncAllocTexVram)();
extern s32 (*NNS_GfdDefaultFuncFreeTexVram)();
extern s32 (*NNS_GfdDefaultFuncAllocPlttVram)();
extern s32 (*NNS_GfdDefaultFuncFreePlttVram)();

s32 NNS_GfdFreeFrmTexVram(void);
s32 *GetTexVramRegions(s32 *ranges);
s32 AllocPlttVram_(void);
s32 FreePlttVram_(void);
s32 AllocTexVram_(void);
s32 FreeTexVram_(void);
void FillTexMtxAfterResetScaleRotateTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
void FillTexMtxAfterResetRotateTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
void FillTexMtxAfterResetScaleTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
void FillTexMtxAfterResetTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
