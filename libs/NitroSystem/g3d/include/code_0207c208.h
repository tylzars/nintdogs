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
s32 *func_0207c55c(s32 *a0);
s32 NNS_GfdFreeFrmTexVram(void);

extern s32 (*data_0213cd70)();
extern s32 (*data_0213cd74)();
extern s32 (*data_0213cd78)();
extern s32 (*data_0213cd7c)();
