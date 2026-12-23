#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "matrix_concat_and_fixed_division.h"

typedef struct NNSG3dGlb {
    /* 000 */ u32 mCmd0;
    /* 004 */ u32 mMtxModeProj;
    /* 008 */ MtxFx44 mProjMtx;
    /* 048 */ u32 mMtxModePosVec;
    /* 04c */ MtxFx43 mCameraMtx;
    /* 07c */ u32 mCmd1;
    /* 080 */ u32 mLightVec[4];
    /* 090 */ u32 mCmd2;
    /* 094 */ u32 mPrmMatColor0;
    /* 098 */ u32 mPrmMatColor1;
    /* 09c */ u32 mPrmPolygonAttr;
    /* 0a0 */ u32 mPrmViewPort;
    /* 0a4 */ u32 mCmd3;
    /* 0a8 */ u32 mLightColor[4];
    /* 0b8 */ u32 mCmd4;
    /* 0bc */ MtxFx33 mPrmBaseRot;
    /* 0e0 */ Vec3 mPrmBaseTrans;
    /* 0ec */ Vec3 mPrmBaseScale;
    /* 0f8 */ u32 mPrmTexImageParam;
    /* 0fc */ u32 mFlag;
    /* 100 */ MtxFx43 mInvCameraMtx;
    /* 130 */ MtxFx43 mSrtCameraMtx;
    /* 160 */ MtxFx43 mInvSrtCameraMtx;
    /* 190 */ MtxFx43 mInvBaseMtx;
    /* 1c0 */ MtxFx44 mInvProjMtx;
    /* 200 */ MtxFx44 mInvCameraProjMtx;
    /* 240 */ Vec3 mCamPos;
    /* 24c */ Vec3 mCamUp;
    /* 258 */ Vec3 mCamTarget;
} NNSG3dGlb;

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G3dGlbPolygonAttr(u32 light, u32 polyMode, u32 cullMode, u32 polygonId, u32 alpha, u32 extra);
void NNS_G3dGlbLightColor(u32 lightId, u32 rgb);

#ifdef __cplusplus
}
#endif
