#pragma once

#include "texture_size_and_key.h"
#include "matrix_4x4_concat.h"

struct TexMtxCommand {
    /* 00 */ u32 mCommand;
    /* 04 */ u32 mMtxModeTex;
    /* 08 */ MtxFx44 mMatrix;
    /* 48 */ u32 mMtxModePosVec;
};

extern void (*calcTexMtx_[])();

void texmtxCalc_flagTRS_(MtxFx44 *matrix);
void NNSi_G3dSendTexSRTMaya(NNSG3dMatAnmResult *matAnmResult);

// Scales the texture matrix by the magnification of the result.
static inline void ApplyTexMtxMagnification_inline(MtxFx44 *matrix, const NNSG3dMatAnmResult *matAnmResult) {
    if (matAnmResult->mMagW != FIXED12_UNIT) {
        matrix->mRows[0].x = MUL_FIXED12_NO_ROUND(matAnmResult->mMagW, matrix->mRows[0].x);
        matrix->mRows[0].y = MUL_FIXED12_NO_ROUND(matAnmResult->mMagW, matrix->mRows[0].y);
        matrix->mRows[3].x = MUL_FIXED12_NO_ROUND(matAnmResult->mMagW, matrix->mRows[3].x);
    }
    if (matAnmResult->mMagH != FIXED12_UNIT) {
        matrix->mRows[1].x = MUL_FIXED12_NO_ROUND(matAnmResult->mMagH, matrix->mRows[1].x);
        matrix->mRows[1].y = MUL_FIXED12_NO_ROUND(matAnmResult->mMagH, matrix->mRows[1].y);
        matrix->mRows[3].y = MUL_FIXED12_NO_ROUND(matAnmResult->mMagH, matrix->mRows[3].y);
    }
}
