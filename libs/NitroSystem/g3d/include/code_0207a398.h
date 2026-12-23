#pragma once

#include "types.h"
#include "code_02073dc4.h"
#include "code_0207a498.h"

typedef struct NNSG3dResDictTexSRTAnmData {
    /* 00 */ u32 mScaleS;
    /* 04 */ u32 mScaleSEx;
    /* 08 */ u32 mScaleT;
    /* 0c */ u32 mScaleTEx;
    /* 10 */ u32 mRot;
    /* 14 */ u32 mRotEx;
    /* 18 */ u32 mTransS;
    /* 1c */ u32 mTransSEx;
    /* 20 */ u32 mTransT;
    /* 24 */ u32 mTransTEx;
} NNSG3dResDictTexSRTAnmData;

#ifdef __cplusplus
extern "C" {
#endif

void GetTexSRTAnm_(const NNSG3dResTexSRTAnm *pTexAnm, u16 idx, u32 frame, NNSG3dMatAnmResult *pResult);

#ifdef __cplusplus
}
#endif
