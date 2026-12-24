#include "code_0207ac30.h"
#include "fixed_divide_and_square_root.h"

void func_0207acf4(MtxFx44 *a0, NNSG3dMatAnmResult *a1) {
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

    v1 = a1->mOrigWidth << 0xc;
    v2 = a1->mOrigHeight << 0xc;
    FX_DivAsync(v2, v1);
    v3 = a1->mSinCosR[1];
    v4 = a1->mScaleST[0];
    v5 = a1->mSinCosR[0];
    v6 = a1->mScaleST[1];
    v8 = (s32) ((s64) v4 * v5 >> 12);
    v7 = (s32) ((s64) v4 * v3 >> 12);
    v9 = (s32) ((s64) v6 * v5 >> 12);
    v10 = (s32) ((s64) v6 * v3 >> 12);
    a0->mRows[0].x = v7;
    a0->mRows[1].y = v10;
    a0->mRows[0].y = -v9 * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    a0->mRows[3].x = a1->mOrigWidth * (a1->mScaleST[0] - (v8 + v7)) << 3;
    a0->mRows[3].y = a1->mOrigHeight * (v9 - v10 - a1->mScaleST[1] + 0x2000) << 3;
    a0->mRows[1].x = v8 * FX_GetDivResult() >> 0xc;
}

void func_0207ac30(MtxFx44 *a0, NNSG3dMatAnmResult *a1) {
    s32 v1;
    s32 v2;

    v1 = a1->mOrigWidth << 0xc;
    v2 = a1->mOrigHeight << 0xc;
    FX_DivAsync(v2, v1);
    a0->mRows[0].x = a1->mSinCosR[1];
    a0->mRows[1].y = a1->mSinCosR[1];
    a0->mRows[0].y = -a1->mSinCosR[0] * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    a0->mRows[3].x = a1->mOrigWidth * ((s32) - (a1->mSinCosR[0] + a1->mSinCosR[1]) + 0x1000) << 3;
    a0->mRows[3].y = a1->mOrigHeight * (a1->mSinCosR[0] - a1->mSinCosR[1] + 0x1000) << 3;
    a0->mRows[1].x = a1->mSinCosR[0] * FX_GetDivResult() >> 0xc;
}
