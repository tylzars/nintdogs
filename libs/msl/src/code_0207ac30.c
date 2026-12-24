#include "code_0207ac30.h"
#include "fixed_divide_and_square_root.h"

void texmtxCalc_flagT_(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = matAnmResult->mOrigWidth << 0xc;
    v2 = matAnmResult->mOrigHeight << 0xc;
    FX_DivAsync(v2, v1);
    v3 = matAnmResult->mSinCosR[1];
    v4 = matAnmResult->mScaleST[0];
    v5 = matAnmResult->mSinCosR[0];
    v6 = matAnmResult->mScaleST[1];
    v8 = (s32) ((s64) v4 * v5 >> 12);
    v7 = (s32) ((s64) v4 * v3 >> 12);
    v9 = (s32) ((s64) v6 * v5 >> 12);
    v10 = (s32) ((s64) v6 * v3 >> 12);
    matrix->mRows[0].x = v7;
    matrix->mRows[1].y = v10;
    matrix->mRows[0].y = -v9 * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    matrix->mRows[3].x = matAnmResult->mOrigWidth * (matAnmResult->mScaleST[0] - (v8 + v7)) << 3;
    matrix->mRows[3].y = matAnmResult->mOrigHeight * (v9 - v10 - matAnmResult->mScaleST[1] + 0x2000) << 3;
    matrix->mRows[1].x = v8 * FX_GetDivResult() >> 0xc;
}

void texmtxCalc_flagTS_(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 v1;
    s32 v2;

    v1 = matAnmResult->mOrigWidth << 0xc;
    v2 = matAnmResult->mOrigHeight << 0xc;
    FX_DivAsync(v2, v1);
    matrix->mRows[0].x = matAnmResult->mSinCosR[1];
    matrix->mRows[1].y = matAnmResult->mSinCosR[1];
    matrix->mRows[0].y = -matAnmResult->mSinCosR[0] * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    matrix->mRows[3].x =
        matAnmResult->mOrigWidth * ((s32) - (matAnmResult->mSinCosR[0] + matAnmResult->mSinCosR[1]) + 0x1000) << 3;
    matrix->mRows[3].y = matAnmResult->mOrigHeight * (matAnmResult->mSinCosR[0] - matAnmResult->mSinCosR[1] + 0x1000)
                         << 3;
    matrix->mRows[1].x = matAnmResult->mSinCosR[0] * FX_GetDivResult() >> 0xc;
}
