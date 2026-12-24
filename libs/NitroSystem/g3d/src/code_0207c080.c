#include "code_0207c080.h"
#include "fixed_divide_and_square_root.h"

void FillTexMtxAfterResetScaleRotate(MtxFx44 *a0, NNSG3dMatAnmResult *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a1->mOrigWidth << 0xc;
    v2 = a1->mOrigHeight << 0xc;
    FX_DivAsync(v2, v1);
    v3 = a1->mSinCosR[1];
    v4 = a1->mScaleST[0];
    v5 = a1->mSinCosR[0];
    v8 = (s32) ((s64) v4 * v5 >> 12);
    v6 = a1->mScaleST[1];
    a0->mRows[0].x = (s32) ((s64) v4 * v3 >> 12);
    v7 = (s32) ((s64) v6 * v3 >> 12);
    a0->mRows[1].y = v7;
    a0->mRows[0].y = (s32) ((s64) v6 * v5 >> 12) * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    a0->mRows[3].x = a1->mOrigWidth * v8 << 4;
    a0->mRows[3].y = -a1->mOrigHeight * (v7 - 0x1000) << 4;
    a0->mRows[1].x = -v8 * FX_GetDivResult() >> 0xc;
}

void FillTexMtxAfterResetRotate(MtxFx44 *a0, NNSG3dMatAnmResult *a1) {
    s32 v1;
    s32 v2;

    v1 = a1->mOrigWidth << 0xc;
    v2 = a1->mOrigHeight << 0xc;
    FX_DivAsync(v2, v1);
    a0->mRows[0].x = a1->mSinCosR[1];
    a0->mRows[1].y = a1->mSinCosR[1];
    a0->mRows[0].y = a1->mSinCosR[0] * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    a0->mRows[3].x = a1->mOrigWidth * a1->mSinCosR[0] << 4;
    a0->mRows[3].y = -a1->mOrigHeight * (a1->mSinCosR[1] - 0x1000) << 4;
    a0->mRows[1].x = -a1->mSinCosR[0] * FX_GetDivResult() >> 0xc;
}
