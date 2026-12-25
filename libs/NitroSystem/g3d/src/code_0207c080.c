#include "code_0207c080.h"
#include "fixed_divide_and_square_root.h"

void FillTexMtxAfterResetScaleRotate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 widthFixed;
    s32 heightFixed;
    s32 cosine;
    s32 scaleS;
    s32 sine;
    s32 scaleT;
    s32 scaleTCos;
    s32 scaleSSin;

    widthFixed = matAnmResult->mOrigWidth << 0xc;
    heightFixed = matAnmResult->mOrigHeight << 0xc;
    FX_DivAsync(heightFixed, widthFixed);
    cosine = matAnmResult->mSinCosR[1];
    scaleS = matAnmResult->mScaleST[0];
    sine = matAnmResult->mSinCosR[0];
    scaleSSin = (s32) ((s64) scaleS * sine >> 12);
    scaleT = matAnmResult->mScaleST[1];
    matrix->mRows[0].x = (s32) ((s64) scaleS * cosine >> 12);
    scaleTCos = (s32) ((s64) scaleT * cosine >> 12);
    matrix->mRows[1].y = scaleTCos;
    matrix->mRows[0].y = (s32) ((s64) scaleT * sine >> 12) * FX_GetDivResult() >> 0xc;
    FX_DivAsync(widthFixed, heightFixed);
    matrix->mRows[3].x = matAnmResult->mOrigWidth * scaleSSin << 4;
    matrix->mRows[3].y = -matAnmResult->mOrigHeight * (scaleTCos - 0x1000) << 4;
    matrix->mRows[1].x = -scaleSSin * FX_GetDivResult() >> 0xc;
}

void FillTexMtxAfterResetRotate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 widthFixed;
    s32 heightFixed;

    widthFixed = matAnmResult->mOrigWidth << 0xc;
    heightFixed = matAnmResult->mOrigHeight << 0xc;
    FX_DivAsync(heightFixed, widthFixed);
    matrix->mRows[0].x = matAnmResult->mSinCosR[1];
    matrix->mRows[1].y = matAnmResult->mSinCosR[1];
    matrix->mRows[0].y = matAnmResult->mSinCosR[0] * FX_GetDivResult() >> 0xc;
    FX_DivAsync(widthFixed, heightFixed);
    matrix->mRows[3].x = matAnmResult->mOrigWidth * matAnmResult->mSinCosR[0] << 4;
    matrix->mRows[3].y = -matAnmResult->mOrigHeight * (matAnmResult->mSinCosR[1] - 0x1000) << 4;
    matrix->mRows[1].x = -matAnmResult->mSinCosR[0] * FX_GetDivResult() >> 0xc;
}
