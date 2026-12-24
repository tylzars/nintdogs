#pragma once

#include "types.h"
#include "code_020742bc.h"
#include "code_02077618.h"

s32 MI_Zero36B(s32 *a0);
extern u8 data_02129124[][4];
extern void (*data_0213cba0[])(NNSG3dRS *, u32, const NNSG3dResMatData *, u32);
extern void (*data_0213cbb0[])(NNSG3dRS *, u32, NNSG3dResShpData *, u32);
extern u32 data_0213cc00[];
extern u32 data_0213cc04[];
extern MtxFx33 data_0213cc0c;
extern Vec3 data_0213cc30;
extern Vec3 data_0213cc3c;

void func_02076244(NNSG3dRS *a0, u32 a1);
void func_0207657c(NNSG3dRS *a0, u32 a1);
void func_020769c4(NNSG3dRS *a0, u32 a1);
void func_02076a3c(NNSG3dRS *a0, u32 a1, NNSG3dResShpData *a2, u32 a3);
void func_02076b18(NNSG3dRS *a0, u32 a1);
