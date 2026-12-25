#include "maya_matrix_rotate_scale.h"
#include "fixed_divide_and_square_root.h"

void texmtxCalc_flagT_(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 widthFixed;
    s32 heightFixed;
    s32 cosine;
    s32 scaleS;
    s32 sine;
    s32 scaleT;
    s32 scaleSCos;
    s32 scaleSSin;
    s32 scaleTSin;
    s32 scaleTCos;

    widthFixed = matAnmResult->mOrigWidth << 0xc;
    heightFixed = matAnmResult->mOrigHeight << 0xc;
    FX_DivAsync(heightFixed, widthFixed);
    cosine = matAnmResult->mSinCosR[1];
    scaleS = matAnmResult->mScaleST[0];
    sine = matAnmResult->mSinCosR[0];
    scaleT = matAnmResult->mScaleST[1];
    scaleSSin = (s32) ((s64) scaleS * sine >> 12);
    scaleSCos = (s32) ((s64) scaleS * cosine >> 12);
    scaleTSin = (s32) ((s64) scaleT * sine >> 12);
    scaleTCos = (s32) ((s64) scaleT * cosine >> 12);
    matrix->mRows[0].x = scaleSCos;
    matrix->mRows[1].y = scaleTCos;
    matrix->mRows[0].y = -scaleTSin * FX_GetDivResult() >> 0xc;
    FX_DivAsync(widthFixed, heightFixed);
    matrix->mRows[3].x = matAnmResult->mOrigWidth * (matAnmResult->mScaleST[0] - (scaleSSin + scaleSCos)) << 3;
    matrix->mRows[3].y = matAnmResult->mOrigHeight * (scaleTSin - scaleTCos - matAnmResult->mScaleST[1] + 0x2000) << 3;
    matrix->mRows[1].x = scaleSSin * FX_GetDivResult() >> 0xc;
}

void texmtxCalc_flagTS_(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 widthFixed;
    s32 heightFixed;

    widthFixed = matAnmResult->mOrigWidth << 0xc;
    heightFixed = matAnmResult->mOrigHeight << 0xc;
    FX_DivAsync(heightFixed, widthFixed);
    matrix->mRows[0].x = matAnmResult->mSinCosR[1];
    matrix->mRows[1].y = matAnmResult->mSinCosR[1];
    matrix->mRows[0].y = -matAnmResult->mSinCosR[0] * FX_GetDivResult() >> 0xc;
    FX_DivAsync(widthFixed, heightFixed);
    matrix->mRows[3].x =
        matAnmResult->mOrigWidth * ((s32) - (matAnmResult->mSinCosR[0] + matAnmResult->mSinCosR[1]) + 0x1000) << 3;
    matrix->mRows[3].y = matAnmResult->mOrigHeight * (matAnmResult->mSinCosR[0] - matAnmResult->mSinCosR[1] + 0x1000)
                         << 3;
    matrix->mRows[1].x = matAnmResult->mSinCosR[0] * FX_GetDivResult() >> 0xc;
}
