#include "reset_texture_matrix_rotate.h"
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

    widthFixed = TO_FIXED12(matAnmResult->mOrigWidth);
    heightFixed = TO_FIXED12(matAnmResult->mOrigHeight);
    FX_DivAsync(heightFixed, widthFixed);
    cosine = matAnmResult->mSinCosR[1];
    scaleS = matAnmResult->mScaleST[0];
    sine = matAnmResult->mSinCosR[0];
    scaleSSin = MUL_FIXED12_NO_ROUND(scaleS, sine);
    scaleT = matAnmResult->mScaleST[1];
    matrix->mRows[0].x = MUL_FIXED12_NO_ROUND(scaleS, cosine);
    scaleTCos = MUL_FIXED12_NO_ROUND(scaleT, cosine);
    matrix->mRows[1].y = scaleTCos;
    matrix->mRows[0].y = FROM_FIXED12(MUL_FIXED12_NO_ROUND(scaleT, sine) * FX_GetDivResult());
    FX_DivAsync(widthFixed, heightFixed);
    matrix->mRows[3].x = matAnmResult->mOrigWidth * scaleSSin << 4;
    matrix->mRows[3].y = -matAnmResult->mOrigHeight * (scaleTCos - FIXED12_UNIT) << 4;
    matrix->mRows[1].x = FROM_FIXED12(-scaleSSin * FX_GetDivResult());
}

void FillTexMtxAfterResetRotate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 widthFixed;
    s32 heightFixed;

    widthFixed = TO_FIXED12(matAnmResult->mOrigWidth);
    heightFixed = TO_FIXED12(matAnmResult->mOrigHeight);
    FX_DivAsync(heightFixed, widthFixed);
    matrix->mRows[0].x = matAnmResult->mSinCosR[1];
    matrix->mRows[1].y = matAnmResult->mSinCosR[1];
    matrix->mRows[0].y = FROM_FIXED12(matAnmResult->mSinCosR[0] * FX_GetDivResult());
    FX_DivAsync(widthFixed, heightFixed);
    matrix->mRows[3].x = matAnmResult->mOrigWidth * matAnmResult->mSinCosR[0] << 4;
    matrix->mRows[3].y = -matAnmResult->mOrigHeight * (matAnmResult->mSinCosR[1] - FIXED12_UNIT) << 4;
    matrix->mRows[1].x = FROM_FIXED12(-matAnmResult->mSinCosR[0] * FX_GetDivResult());
}
