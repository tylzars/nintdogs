#include "code_0207ae28.h"
#include "code_0207b494.h"
#include "code_02075030.h"
#include "code_0207782c.h"
#include "code_02079730.h"
#include "fixed_divide_and_square_root.h"
#include "data_02151ec0.h"

void NNSi_G3dSendTexSRTSi3d(NNSG3dMatAnmResult *a0) {
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct TexMtx43Command b0;

    if (a0->mFlag & 8) {
        b0.mCommand = 0x101710;
    } else {
        b0.mCommand = 0x101910;
    }
    b0.mMtxModeTex = 3;
    b0.mMtxModePosVec = 2;
    b0.mMatrix.mRows[3].z = 0;
    b0.mMatrix.mRows[2].z = 0;
    b0.mMatrix.mRows[2].y = 0;
    b0.mMatrix.mRows[2].x = 0;
    b0.mMatrix.mRows[1].z = 0;
    b0.mMatrix.mRows[1].x = 0;
    b0.mMatrix.mRows[0].z = 0;
    b0.mMatrix.mRows[0].y = 0;
    if ((a0->mFlag & 4) != 0) {
        b0.mMatrix.mRows[3].x = 0;
        b0.mMatrix.mRows[3].y = 0;
        if ((a0->mFlag & 1) != 0) {
            b0.mMatrix.mRows[0].x = 0x1000;
            b0.mMatrix.mRows[1].y = 0x1000;
        } else {
            b0.mMatrix.mRows[0].x = a0->mScaleST[0];
            b0.mMatrix.mRows[1].y = a0->mScaleST[1];
        }
    } else if ((a0->mFlag & 1) != 0) {
        b0.mMatrix.mRows[3].x = -(a0->mTransST[0] << 4) * a0->mOrigWidth;
        b0.mMatrix.mRows[3].y = -(a0->mTransST[1] << 4) * a0->mOrigHeight;
        b0.mMatrix.mRows[0].x = 0x1000;
        b0.mMatrix.mRows[1].y = 0x1000;
    } else {
        v4 = a0->mScaleST[0];
        v5 = a0->mTransST[0];
        b0.mMatrix.mRows[3].x = a0->mOrigWidth * -(s32) ((s64) v4 * v5 >> 8);
        v6 = a0->mScaleST[1];
        v7 = a0->mTransST[1];
        b0.mMatrix.mRows[3].y = a0->mOrigHeight * -(s32) ((s64) v6 * v7 >> 8);
        b0.mMatrix.mRows[0].x = a0->mScaleST[0];
        b0.mMatrix.mRows[1].y = a0->mScaleST[1];
    }
    if (a0->mMagW != 0x1000) {
        b0.mMatrix.mRows[0].x = (s32) ((s64) a0->mMagW * b0.mMatrix.mRows[0].x >> 12);
        b0.mMatrix.mRows[3].x = (s32) ((s64) a0->mMagW * b0.mMatrix.mRows[3].x >> 12);
    }
    if (a0->mMagH != 0x1000) {
        b0.mMatrix.mRows[1].y = (s32) ((s64) a0->mMagH * b0.mMatrix.mRows[1].y >> 12);
        b0.mMatrix.mRows[3].y = (s32) ((s64) a0->mMagH * b0.mMatrix.mRows[3].y >> 12);
    }
    NNS_G3dGeBufferOP_N(b0.mCommand, (u32 *) &b0 + 1, 0xe);
}

void NNSi_G3dSendJointSRTMaya(NNSG3dJntAnmResult *jntAnmResult) {
    s32 v2;
    s32 v1;

    v1 = jntAnmResult->mFlag;
    v2 = 0;
    if ((v1 & 4) == 0) {
        v2 = 1;
    }
    if ((v1 & 0x20) != 0 && (v1 & 8) == 0) {
        if (v2 != 0) {
            NNS_G3dGeBufferOP_N(0x1c, &jntAnmResult->mTrans, 3);
            v2 = 0;
        }
        NNS_G3dGeBufferOP_N(0x1b, &jntAnmResult->mScaleEx0, 3);
    }
    if ((jntAnmResult->mFlag & 2) == 0) {
        if (v2 != 0) {
            NNS_G3dGeBufferOP_N(0x19, &jntAnmResult->mRot, 0xc);
        } else {
            NNS_G3dGeBufferOP_N(0x1a, &jntAnmResult->mRot, 9);
        }
    } else if (v2 != 0) {
        NNS_G3dGeBufferOP_N(0x1c, &jntAnmResult->mTrans, 3);
    }
    if ((jntAnmResult->mFlag & 1) != 0) {
        return;
    }
    NNS_G3dGeBufferOP_N(0x1b, &jntAnmResult->mScale, 3);
}

void NNSi_G3dGetJointScaleMaya(NNSG3dJntAnmResult *jntAnmResult, void *scaleValues, u8 *command, u32 srtFlags) {
    const Vec3 *v3 = scaleValues;
    s32 v1;
    u32 v2;
    u32 v5;
    u32 v8;

    v1 = command[3];
    if ((srtFlags & 4) != 0) {
        jntAnmResult->mFlag |= 1;
        if ((v1 & 2) != 0) {
            v2 = command[1];
            NNS_G3dRS->mIsScaleCacheOne[v2 >> 5] |= 1 << (v2 & 0x1f);
        }
    } else {
        jntAnmResult->mScale.x = v3[0].x;
        jntAnmResult->mScale.y = v3[0].y;
        jntAnmResult->mScale.z = v3[0].z;
        if ((v1 & 2) != 0) {
            v5 = command[1];
            NNS_G3dRS->mIsScaleCacheOne[v5 >> 5] &= ~(1 << (v5 & 0x1f));
            data_02151ec0[v5].mInvScale.x = v3[1].x;
            data_02151ec0[v5].mInvScale.y = v3[1].y;
            data_02151ec0[v5].mInvScale.z = v3[1].z;
        }
    }
    if ((v1 & 1) != 0) {
        v8 = command[2];
        jntAnmResult->mFlag |= 0x20;
        if (((1 << (v8 & 0x1f)) & NNS_G3dRS->mIsScaleCacheOne[v8 >> 5]) != 0) {
            jntAnmResult->mFlag |= 8;
        } else {
            jntAnmResult->mScaleEx0 = data_02151ec0[v8].mInvScale;
        }
    }
    jntAnmResult->mFlag |= 0x10;
}

void texmtxCalc_flag_(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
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
    s32 v15;
    s32 v16;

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
    v11 = matAnmResult->mScaleST[0];
    v12 = matAnmResult->mOrigWidth;
    v13 = matAnmResult->mTransST[0];
    matrix->mRows[3].x = (v12 * (v11 - (v8 + v7)) << 3) - v12 * (s32) ((s64) v11 * v13 >> 8);
    v14 = matAnmResult->mScaleST[1];
    v15 = matAnmResult->mOrigHeight;
    v16 = matAnmResult->mTransST[1];
    matrix->mRows[3].y = v15 * (s32) ((s64) v14 * v16 >> 8) + (v15 * (v9 - v10 - v14 + 0x2000) << 3);
    matrix->mRows[1].x = v8 * FX_GetDivResult() >> 0xc;
}

void texmtxCalc_flagS_(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = matAnmResult->mOrigWidth << 0xc;
    v2 = matAnmResult->mOrigHeight << 0xc;
    FX_DivAsync(v2, v1);
    matrix->mRows[0].x = matAnmResult->mSinCosR[1];
    matrix->mRows[1].y = matAnmResult->mSinCosR[1];
    matrix->mRows[0].y = -matAnmResult->mSinCosR[0] * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    v3 = matAnmResult->mOrigWidth;
    matrix->mRows[3].x = (v3 * ((s32) - (matAnmResult->mSinCosR[0] + matAnmResult->mSinCosR[1]) + 0x1000) << 3) -
                         (matAnmResult->mTransST[0] * v3 << 4);
    v4 = matAnmResult->mOrigHeight;
    matrix->mRows[3].y = (v4 * (matAnmResult->mSinCosR[0] - matAnmResult->mSinCosR[1] + 0x1000) << 3) +
                         (matAnmResult->mTransST[1] * v4 << 4);
    matrix->mRows[1].x = matAnmResult->mSinCosR[0] * FX_GetDivResult() >> 0xc;
}

void texmtxCalc_flagR_(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    matrix->mRows[0].x = matAnmResult->mScaleST[0];
    matrix->mRows[1].y = matAnmResult->mScaleST[1];
    matrix->mRows[0].y = 0;
    v1 = matAnmResult->mScaleST[0];
    v2 = matAnmResult->mTransST[0];
    matrix->mRows[3].x = matAnmResult->mOrigWidth * -(s32) ((s64) v1 * v2 >> 8);
    v3 = matAnmResult->mScaleST[1];
    v4 = matAnmResult->mTransST[1];
    v5 = matAnmResult->mOrigHeight;
    matrix->mRows[3].y = v5 * (s32) ((s64) v3 * v4 >> 8) + (v5 * (-v3 - v3 + 0x2000) << 3);
    matrix->mRows[1].x = 0;
}
