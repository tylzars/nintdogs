#pragma once

#include "code_020742bc.h"
#include "matrix_concat_and_fixed_division.h"
#include "types.h"

struct TexMtxCommand {
    /* 00 */ u32 mCommand;
    /* 04 */ u32 mMtxModeTex;
    /* 08 */ MtxFx44 mMatrix;
    /* 48 */ u32 mMtxModePosVec;
};

extern void (*calcTexMtx_[])();

void NNSi_G3dSendTexSRTMaya(NNSG3dMatAnmResult *matAnmResult);
void texmtxCalc_flagTRS_(MtxFx44 *matrix);
