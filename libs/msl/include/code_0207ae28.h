#pragma once

#include "code_020742bc.h"
#include "matrix_4x3_basic_2.h"
#include "matrix_concat_and_fixed_division.h"
#include "types.h"

struct Unk0207b2ccY {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ MtxFx43 mUnk_08;
    /* 38 */ u32 mUnk_38;
};

void texmtxCalc_flagR_(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
void texmtxCalc_flagS_(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
void texmtxCalc_flag_(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult);
void NNSi_G3dGetJointScaleMaya(NNSG3dJntAnmResult *jntAnmResult, void *scaleValues, u8 *command, u32 srtFlags);
void NNSi_G3dSendJointSRTMaya(NNSG3dJntAnmResult *jntAnmResult);
void NNSi_G3dSendTexSRTSi3d(NNSG3dMatAnmResult *a0);
