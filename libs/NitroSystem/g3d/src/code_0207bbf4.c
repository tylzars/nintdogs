#include "code_0207bbf4.h"
#include "code_0207782c.h"
#include "fixed_divide_and_square_root.h"
#include "code_0207c040.h"
#include "code_0207c080.h"
#include "code_0207c208.h"
#include "code_0207aa7c.h"

void (*gTexMatrixFillTableAfterReset[8])() = {
    FillTexMtxAfterResetScaleRotateTranslate,
    FillTexMtxAfterResetRotateTranslate,
    FillTexMtxAfterResetScaleTranslate,
    FillTexMtxAfterResetTranslate,
    FillTexMtxAfterResetScaleRotate,
    FillTexMtxAfterResetRotate,
    FillTexMtxAfterResetScale,
    FillTexMtxAfterResetIdentity,
};

void FillTexMtxAfterResetIdentity(MtxFx44 *a0) {
    a0->mRows[0].x = 0x1000;
    a0->mRows[0].y = 0;
    a0->mRows[1].x = 0;
    a0->mRows[1].y = 0x1000;
    a0->mRows[3].x = 0;
    a0->mRows[3].y = 0;
}

void NNSi_G3dSendTexSRTXsi(NNSG3dMatAnmResult *a0) {
    struct TexMtxCommand b0;

    if (a0->mFlag & 8) {
        b0.mCommand = 0x101610;
    } else {
        b0.mCommand = 0x101810;
    }
    b0.mMtxModeTex = 3;
    b0.mMtxModePosVec = 2;
    b0.mMatrix.mRows[3].wComponent = 0x1000;
    b0.mMatrix.mRows[0].z = b0.mMatrix.mRows[0].wComponent = b0.mMatrix.mRows[1].z = b0.mMatrix.mRows[1].wComponent =
        b0.mMatrix.mRows[2].x = b0.mMatrix.mRows[2].y = b0.mMatrix.mRows[2].z = b0.mMatrix.mRows[2].wComponent =
            b0.mMatrix.mRows[3].z = 0;
    if (a0->mFlag & 1) {
        a0->mScaleST[1] = 0x1000;
        a0->mScaleST[0] = a0->mScaleST[1];
    }
    if (a0->mFlag & 2) {
        a0->mSinCosR[1] = 0x1000;
        a0->mSinCosR[0] = 0;
    }
    if (a0->mFlag & 4) {
        a0->mTransST[1] = 0;
        a0->mTransST[0] = a0->mTransST[1];
    }
    gTexMatrixFillTableAfterReset[a0->mFlag & 7](&b0.mMatrix, a0);
    if (a0->mMagW != 0x1000) {
        b0.mMatrix.mRows[0].x = (s32) ((s64) a0->mMagW * b0.mMatrix.mRows[0].x >> 12);
        b0.mMatrix.mRows[0].y = (s32) ((s64) a0->mMagW * b0.mMatrix.mRows[0].y >> 12);
        b0.mMatrix.mRows[3].x = (s32) ((s64) a0->mMagW * b0.mMatrix.mRows[3].x >> 12);
    }
    if (a0->mMagH != 0x1000) {
        b0.mMatrix.mRows[1].x = (s32) ((s64) a0->mMagH * b0.mMatrix.mRows[1].x >> 12);
        b0.mMatrix.mRows[1].y = (s32) ((s64) a0->mMagH * b0.mMatrix.mRows[1].y >> 12);
        b0.mMatrix.mRows[3].y = (s32) ((s64) a0->mMagH * b0.mMatrix.mRows[3].y >> 12);
    }
    NNS_G3dGeBufferOP_N(b0.mCommand, (u32 *) &b0 + 1, 0x12);
}

void FillTexMtxNoResetScaleRotateTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1) {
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
    s32 v14;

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
    v12 = a1->mOrigHeight;
    v13 = a1->mTransST[1] * v12 + (-v12 << 0xb);
    v14 = (-v11 << 0xb) - a1->mTransST[0] * v11;
    a0->mRows[3].x = (s32) (((s64) v7 * v14 - (s64) v8 * v13) >> 8) + (v11 << 0xf);
    a0->mRows[3].y = (s32) (((s64) v10 * v14 + (s64) v9 * v13) >> 8) + (a1->mOrigHeight << 0xf);
    a0->mRows[1].x = -v8 * FX_GetDivResult() >> 0xc;
}

void FillTexMtxNoResetRotateTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1) {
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
    a0->mRows[0].x = a1->mSinCosR[1];
    a0->mRows[1].y = a1->mSinCosR[1];
    a0->mRows[0].y = a1->mSinCosR[0] * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    v3 = a1->mOrigWidth;
    v4 = a1->mOrigHeight;
    v5 = a1->mTransST[1] * v4 + (-v4 << 0xb);
    v6 = (-v3 << 0xb) - a1->mTransST[0] * v3;
    v7 = a1->mSinCosR[0];
    v8 = a1->mSinCosR[1];
    a0->mRows[3].x = (s32) (((s64) v8 * v6 - (s64) v7 * v5) >> 8) + (v3 << 0xf);
    v9 = a1->mSinCosR[1];
    v10 = a1->mSinCosR[0];
    a0->mRows[3].y = (s32) (((s64) v10 * v6 + (s64) v9 * v5) >> 8) + (a1->mOrigHeight << 0xf);
    a0->mRows[1].x = -a1->mSinCosR[0] * FX_GetDivResult() >> 0xc;
}

void FillTexMtxNoResetScaleTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;

    a0->mRows[0].x = a1->mScaleST[0];
    a0->mRows[1].y = a1->mScaleST[1];
    a0->mRows[0].y = 0;
    v2 = a1->mOrigHeight;
    v3 = a1->mScaleST[0];
    v4 = (-a1->mOrigWidth << 0xb) - a1->mTransST[0] * a1->mOrigWidth;
    v6 = a1->mTransST[1] * v2 + (-v2 << 0xb);
    a0->mRows[3].x = (s32) ((s64) v3 * v4 >> 8) + (a1->mOrigWidth << 0xf);
    a0->mRows[3].y = (s32) ((s64) a1->mScaleST[1] * v6 >> 8) + (a1->mOrigHeight << 0xf);
    a0->mRows[1].x = 0;
}
