#pragma once

#include "types.h"
#include "code_02073dc4.h"

typedef struct NNSG3dResDictMatCAnmData {
    /* 00 */ u32 mDiffuse;
    /* 04 */ u32 mAmbient;
    /* 08 */ u32 mSpecular;
    /* 0c */ u32 mEmission;
    /* 10 */ u32 mPolygonAlpha;
} NNSG3dResDictMatCAnmData;

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_G3dAnmCalcNsBma(NNSG3dMatAnmResult *pResult, const NNSG3dAnmObj *pAnmObj, u32 dataIdx);

#ifdef __cplusplus
}
#endif
