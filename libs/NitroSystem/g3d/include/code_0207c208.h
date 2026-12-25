#pragma once

#include "types.h"
#include "code_020742bc.h"
#include "matrix_concat_and_fixed_division.h"
#include "frame_texture_vram_alloc.h"

void FillTexMtxAfterResetTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1);
void FillTexMtxAfterResetScaleTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1);
void FillTexMtxAfterResetRotateTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1);
void FillTexMtxAfterResetScaleRotateTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1);
s32 FreeTexVram_(void);
s32 AllocTexVram_(void);
s32 FreePlttVram_(void);
s32 AllocPlttVram_(void);
s32 *GetTexVramRegions(s32 *ranges);
s32 NNS_GfdFreeFrmTexVram(void);

extern s32 (*NNS_GfdDefaultFuncAllocTexVram)();
extern s32 (*NNS_GfdDefaultFuncFreeTexVram)();
extern s32 (*NNS_GfdDefaultFuncAllocPlttVram)();
extern s32 (*NNS_GfdDefaultFuncFreePlttVram)();
