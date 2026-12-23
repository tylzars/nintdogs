#pragma once

#include "types.h"
#include "code_020742bc.h"
#include "code_0207a0dc.h"

typedef struct NNSG3dResVisAnm {
    /* 00 */ NNSG3dResAnmHeader mAnmHeader;
    /* 04 */ u16 mNumFrame;
    /* 06 */ u16 mNumNode;
    /* 08 */ u16 mSize;
    /* 0a */ u16 mDummy_;
    /* 0c */ u32 mVisData[1];
} NNSG3dResVisAnm;

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_G3dAnmCalcNsBva(u32 *pResult, const NNSG3dAnmObj *pAnmObj, u32 dataIdx);

#ifdef __cplusplus
}
#endif
