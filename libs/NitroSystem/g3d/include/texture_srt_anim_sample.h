#pragma once

#include "texture_srt_anim_values.h"

// A packed sine and cosine pair (sine low, cosine high) of no rotation.
#define TEX_SRT_NO_ROTATION 0x10000000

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

void GetTexSRTAnm_(const NNSG3dResTexSRTAnm *pTexAnm, u16 idx, u32 frame, NNSG3dMatAnmResult *pResult);
