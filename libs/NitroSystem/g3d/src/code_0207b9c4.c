#include "code_0207b9c4.h"
#include "fixed_divide_and_square_root.h"

void FillTexMtxNoResetScaleRotate(MtxFx44 *a0, NNSG3dMatAnmResult *a1) {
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
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = a1->mOrigWidth << 0xc;
    v2 = a1->mOrigHeight << 0xc;
    FX_DivAsync(v2, v1);
    v3 = a1->mSinCosR[1];
    v4 = a1->mScaleST[0];
    v5 = a1->mSinCosR[0];
    v6 = a1->mScaleST[1];
    v7 = (s32) ((s64) v4 * v3 >> 12);
    v8 = (s32) ((s64) v4 * v5 >> 12);
    v9 = (s32) ((s64) v6 * v3 >> 12);
    v10 = (s32) ((s64) v6 * v5 >> 12);
    a0->mRows[0].x = v7;
    a0->mRows[1].y = v9;
    a0->mRows[0].y = v10 * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    v11 = a1->mOrigWidth;
    v12 = -a1->mOrigHeight << 0xb;
    v13 = -v11 << 0xb;
    a0->mRows[3].x = (s32) (((s64) v7 * v13 - (s64) v8 * v12) >> 8) + (v11 << 0xf);
    a0->mRows[3].y = (s32) (((s64) v10 * v13 + (s64) v9 * v12) >> 8) + (a1->mOrigHeight << 0xf);
    a0->mRows[1].x = -v8 * FX_GetDivResult() >> 0xc;
}

void FillTexMtxNoResetRotate(MtxFx44 *a0, NNSG3dMatAnmResult *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = a1->mOrigWidth << 0xc;
    v2 = a1->mOrigHeight << 0xc;
    FX_DivAsync(v2, v1);
    a0->mRows[0].x = a1->mSinCosR[1];
    a0->mRows[1].y = a1->mSinCosR[1];
    a0->mRows[0].y = a1->mSinCosR[0] * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    v3 = a1->mOrigWidth;
    v4 = -v3 << 0xb;
    v5 = -a1->mOrigHeight << 0xb;
    v6 = a1->mSinCosR[1];
    v7 = a1->mSinCosR[0];
    a0->mRows[3].x = (s32) (((s64) v6 * v4 - (s64) v7 * v5) >> 8) + (v3 << 0xf);
    v8 = a1->mSinCosR[1];
    v9 = a1->mSinCosR[0];
    a0->mRows[3].y = (s32) (((s64) v9 * v4 + (s64) v8 * v5) >> 8) + (a1->mOrigHeight << 0xf);
    a0->mRows[1].x = -a1->mSinCosR[0] * FX_GetDivResult() >> 0xc;
}
