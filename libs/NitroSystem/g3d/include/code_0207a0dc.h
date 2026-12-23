#pragma once

#include "types.h"
#include "code_020742bc.h"
#include "code_02079fe8.h"

#define FROM_FIXED12(x) ((x) >> 12)

#define TEXCOORD_SOURCE_MASK 0xc0000000

#define TEXCOORD_SOURCE_MODEL 0x40000000

#ifdef __cplusplus
extern "C" {
#endif

u16 GetMatColAnmValue_(const NNSG3dResMatCAnm *pAnm, u32 info, u32 frame);
void NNSi_G3dAnmCalcNsBta(NNSG3dMatAnmResult *pResult, const NNSG3dAnmObj *pAnmObj, u32 dataIdx);

#ifdef __cplusplus
}
#endif
