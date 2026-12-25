#include "code_0207b9c4.h"
#include "fixed_divide_and_square_root.h"

void FillTexMtxNoResetScaleRotate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 widthFixed;
    s32 heightFixed;
    s32 cosine;
    s32 scaleS;
    s32 sine;
    s32 scaleT;
    s32 scaleSCos;
    s32 scaleSSin;
    s32 scaleTCos;
    s32 scaleTSin;
    s32 width;
    s32 y;
    s32 x;

    widthFixed = matAnmResult->mOrigWidth << 0xc;
    heightFixed = matAnmResult->mOrigHeight << 0xc;
    FX_DivAsync(heightFixed, widthFixed);
    cosine = matAnmResult->mSinCosR[1];
    scaleS = matAnmResult->mScaleST[0];
    sine = matAnmResult->mSinCosR[0];
    scaleT = matAnmResult->mScaleST[1];
    scaleSCos = (s32) ((s64) scaleS * cosine >> 12);
    scaleSSin = (s32) ((s64) scaleS * sine >> 12);
    scaleTCos = (s32) ((s64) scaleT * cosine >> 12);
    scaleTSin = (s32) ((s64) scaleT * sine >> 12);
    matrix->mRows[0].x = scaleSCos;
    matrix->mRows[1].y = scaleTCos;
    matrix->mRows[0].y = scaleTSin * FX_GetDivResult() >> 0xc;
    FX_DivAsync(widthFixed, heightFixed);
    width = matAnmResult->mOrigWidth;
    y = -matAnmResult->mOrigHeight << 0xb;
    x = -width << 0xb;
    matrix->mRows[3].x = (s32) (((s64) scaleSCos * x - (s64) scaleSSin * y) >> 8) + (width << 0xf);
    matrix->mRows[3].y = (s32) (((s64) scaleTSin * x + (s64) scaleTCos * y) >> 8) + (matAnmResult->mOrigHeight << 0xf);
    matrix->mRows[1].x = -scaleSSin * FX_GetDivResult() >> 0xc;
}

void FillTexMtxNoResetRotate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 widthFixed;
    s32 heightFixed;
    s32 width;
    s32 x;
    s32 y;
    s32 cosineX;
    s32 sineX;
    s32 cosineY;
    s32 sineY;

    widthFixed = matAnmResult->mOrigWidth << 0xc;
    heightFixed = matAnmResult->mOrigHeight << 0xc;
    FX_DivAsync(heightFixed, widthFixed);
    matrix->mRows[0].x = matAnmResult->mSinCosR[1];
    matrix->mRows[1].y = matAnmResult->mSinCosR[1];
    matrix->mRows[0].y = matAnmResult->mSinCosR[0] * FX_GetDivResult() >> 0xc;
    FX_DivAsync(widthFixed, heightFixed);
    width = matAnmResult->mOrigWidth;
    x = -width << 0xb;
    y = -matAnmResult->mOrigHeight << 0xb;
    cosineX = matAnmResult->mSinCosR[1];
    sineX = matAnmResult->mSinCosR[0];
    matrix->mRows[3].x = (s32) (((s64) cosineX * x - (s64) sineX * y) >> 8) + (width << 0xf);
    cosineY = matAnmResult->mSinCosR[1];
    sineY = matAnmResult->mSinCosR[0];
    matrix->mRows[3].y = (s32) (((s64) sineY * x + (s64) cosineY * y) >> 8) + (matAnmResult->mOrigHeight << 0xf);
    matrix->mRows[1].x = -matAnmResult->mSinCosR[0] * FX_GetDivResult() >> 0xc;
}
