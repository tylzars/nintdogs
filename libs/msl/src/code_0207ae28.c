#include "code_0207ae28.h"
#include "code_0207b494.h"
#include "code_02075030.h"
#include "code_0207782c.h"
#include "code_02079730.h"
#include "fixed_divide_and_square_root.h"
#include "data_02151ec0.h"

void func_0207b2cc(NNSG3dMatAnmResult *a0) {
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0207b2ccY b0;

    if (a0->mFlag & 8) {
        b0.mUnk_00 = 0x101710;
    } else {
        b0.mUnk_00 = 0x101910;
    }
    b0.mUnk_04 = 3;
    b0.mUnk_38 = 2;
    b0.mUnk_08.mRows[3].z = 0;
    b0.mUnk_08.mRows[2].z = 0;
    b0.mUnk_08.mRows[2].y = 0;
    b0.mUnk_08.mRows[2].x = 0;
    b0.mUnk_08.mRows[1].z = 0;
    b0.mUnk_08.mRows[1].x = 0;
    b0.mUnk_08.mRows[0].z = 0;
    b0.mUnk_08.mRows[0].y = 0;
    if ((a0->mFlag & 4) != 0) {
        b0.mUnk_08.mRows[3].x = 0;
        b0.mUnk_08.mRows[3].y = 0;
        if ((a0->mFlag & 1) != 0) {
            b0.mUnk_08.mRows[0].x = 0x1000;
            b0.mUnk_08.mRows[1].y = 0x1000;
        } else {
            b0.mUnk_08.mRows[0].x = a0->mScaleST[0];
            b0.mUnk_08.mRows[1].y = a0->mScaleST[1];
        }
    } else if ((a0->mFlag & 1) != 0) {
        b0.mUnk_08.mRows[3].x = -(a0->mTransST[0] << 4) * a0->mOrigWidth;
        b0.mUnk_08.mRows[3].y = -(a0->mTransST[1] << 4) * a0->mOrigHeight;
        b0.mUnk_08.mRows[0].x = 0x1000;
        b0.mUnk_08.mRows[1].y = 0x1000;
    } else {
        v4 = a0->mScaleST[0];
        v5 = a0->mTransST[0];
        b0.mUnk_08.mRows[3].x = a0->mOrigWidth * -(s32) ((s64) v4 * v5 >> 8);
        v6 = a0->mScaleST[1];
        v7 = a0->mTransST[1];
        b0.mUnk_08.mRows[3].y = a0->mOrigHeight * -(s32) ((s64) v6 * v7 >> 8);
        b0.mUnk_08.mRows[0].x = a0->mScaleST[0];
        b0.mUnk_08.mRows[1].y = a0->mScaleST[1];
    }
    if (a0->mMagW != 0x1000) {
        b0.mUnk_08.mRows[0].x = (s32) ((s64) a0->mMagW * b0.mUnk_08.mRows[0].x >> 12);
        b0.mUnk_08.mRows[3].x = (s32) ((s64) a0->mMagW * b0.mUnk_08.mRows[3].x >> 12);
    }
    if (a0->mMagH != 0x1000) {
        b0.mUnk_08.mRows[1].y = (s32) ((s64) a0->mMagH * b0.mUnk_08.mRows[1].y >> 12);
        b0.mUnk_08.mRows[3].y = (s32) ((s64) a0->mMagH * b0.mUnk_08.mRows[3].y >> 12);
    }
    func_0207782c(b0.mUnk_00, (u32 *) &b0 + 1, 0xe);
}

void func_0207b1f0(NNSG3dJntAnmResult *a0) {
    s32 v2;
    s32 v1;

    v1 = a0->mFlag;
    v2 = 0;
    if ((v1 & 4) == 0) {
        v2 = 1;
    }
    if ((v1 & 0x20) != 0 && (v1 & 8) == 0) {
        if (v2 != 0) {
            func_0207782c(0x1c, &a0->mTrans, 3);
            v2 = 0;
        }
        func_0207782c(0x1b, &a0->mScaleEx0, 3);
    }
    if ((a0->mFlag & 2) == 0) {
        if (v2 != 0) {
            func_0207782c(0x19, &a0->mRot, 0xc);
        } else {
            func_0207782c(0x1a, &a0->mRot, 9);
        }
    } else if (v2 != 0) {
        func_0207782c(0x1c, &a0->mTrans, 3);
    }
    if ((a0->mFlag & 1) != 0) {
        return;
    }
    func_0207782c(0x1b, &a0->mScale, 3);
}

void func_0207b09c(NNSG3dJntAnmResult *a0, void *a1, u8 *a2, u32 a3) {
    const Vec3 *v3 = a1;
    s32 v1;
    u32 v2;
    u32 v5;
    u32 v8;

    v1 = a2[3];
    if ((a3 & 4) != 0) {
        a0->mFlag |= 1;
        if ((v1 & 2) != 0) {
            v2 = a2[1];
            NNS_G3dRS->mIsScaleCacheOne[v2 >> 5] |= 1 << (v2 & 0x1f);
        }
    } else {
        a0->mScale.x = v3[0].x;
        a0->mScale.y = v3[0].y;
        a0->mScale.z = v3[0].z;
        if ((v1 & 2) != 0) {
            v5 = a2[1];
            NNS_G3dRS->mIsScaleCacheOne[v5 >> 5] &= ~(1 << (v5 & 0x1f));
            data_02151ec0[v5].mUnk_0c.x = v3[1].x;
            data_02151ec0[v5].mUnk_0c.y = v3[1].y;
            data_02151ec0[v5].mUnk_0c.z = v3[1].z;
        }
    }
    if ((v1 & 1) != 0) {
        v8 = a2[2];
        a0->mFlag |= 0x20;
        if (((1 << (v8 & 0x1f)) & NNS_G3dRS->mIsScaleCacheOne[v8 >> 5]) != 0) {
            a0->mFlag |= 8;
        } else {
            a0->mScaleEx0 = data_02151ec0[v8].mUnk_0c;
        }
    }
    a0->mFlag |= 0x10;
}

void func_0207af84(MtxFx44 *a0, NNSG3dMatAnmResult *a1) {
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
    v11 = a1->mScaleST[0];
    v12 = a1->mOrigWidth;
    v13 = a1->mTransST[0];
    a0->mRows[3].x = (v12 * (v11 - (v8 + v7)) << 3) - v12 * (s32) ((s64) v11 * v13 >> 8);
    v14 = a1->mScaleST[1];
    v15 = a1->mOrigHeight;
    v16 = a1->mTransST[1];
    a0->mRows[3].y = v15 * (s32) ((s64) v14 * v16 >> 8) + (v15 * (v9 - v10 - v14 + 0x2000) << 3);
    a0->mRows[1].x = v8 * FX_GetDivResult() >> 0xc;
}

void func_0207aea8(MtxFx44 *a0, NNSG3dMatAnmResult *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a1->mOrigWidth << 0xc;
    v2 = a1->mOrigHeight << 0xc;
    FX_DivAsync(v2, v1);
    a0->mRows[0].x = a1->mSinCosR[1];
    a0->mRows[1].y = a1->mSinCosR[1];
    a0->mRows[0].y = -a1->mSinCosR[0] * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    v3 = a1->mOrigWidth;
    a0->mRows[3].x = (v3 * ((s32) - (a1->mSinCosR[0] + a1->mSinCosR[1]) + 0x1000) << 3) - (a1->mTransST[0] * v3 << 4);
    v4 = a1->mOrigHeight;
    a0->mRows[3].y = (v4 * (a1->mSinCosR[0] - a1->mSinCosR[1] + 0x1000) << 3) + (a1->mTransST[1] * v4 << 4);
    a0->mRows[1].x = a1->mSinCosR[0] * FX_GetDivResult() >> 0xc;
}

void func_0207ae28(MtxFx44 *a0, NNSG3dMatAnmResult *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    a0->mRows[0].x = a1->mScaleST[0];
    a0->mRows[1].y = a1->mScaleST[1];
    a0->mRows[0].y = 0;
    v1 = a1->mScaleST[0];
    v2 = a1->mTransST[0];
    a0->mRows[3].x = a1->mOrigWidth * -(s32) ((s64) v1 * v2 >> 8);
    v3 = a1->mScaleST[1];
    v4 = a1->mTransST[1];
    v5 = a1->mOrigHeight;
    a0->mRows[3].y = v5 * (s32) ((s64) v3 * v4 >> 8) + (v5 * (-v3 - v3 + 0x2000) << 3);
    a0->mRows[1].x = 0;
}
