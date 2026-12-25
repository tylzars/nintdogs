#pragma once

#include "texture_size_and_key.h"
#include "matrix_4x3_axis_inverse.h"
#include "matrix_4x4_concat.h"

struct TexMtx43Command {
    /* 00 */ u32 mCommand;
    /* 04 */ u32 mMtxModeTex;
    /* 08 */ MtxFx43 mMatrix;
    /* 38 */ u32 mMtxModePosVec;
};

void NNSi_G3dSendTexSRTSi3d(NNSG3dMatAnmResult *matAnmResult);
void NNSi_G3dSendJointSRTMaya(NNSG3dJntAnmResult *jntAnmResult);
void NNSi_G3dGetJointScaleMaya(NNSG3dJntAnmResult *jntAnmResult, void *scaleValues, u8 *command, u32 srtFlags);
void texmtxCalc_flag_(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
void texmtxCalc_flagS_(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
void texmtxCalc_flagR_(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
