#pragma once

#include "types.h"
#include "code_02073dc4.h"

#define TEX_PATTERN_KEEP_PALETTE 0xff

#define TEX_PARAM_KEEP_MASK 0xc00f0000

#define TEX_SIZE_HEIGHT_MASK 0x3ff800

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_G3dAnmCalcNsBtp(NNSG3dMatAnmResult *pResult, const NNSG3dAnmObj *pAnmObj, u32 dataIdx);
void SetPlttParamaters_(const NNSG3dResTex *pTex, const u32 *pPlttName, NNSG3dMatAnmResult *pResult);
void SetTexParamaters_(const NNSG3dResTex *pTex, const u32 *pTexName, NNSG3dMatAnmResult *pResult);

#ifdef __cplusplus
}
#endif
