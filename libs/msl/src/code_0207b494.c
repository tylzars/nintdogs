#include "code_0207b494.h"
#include "code_02075030.h"
#include "code_0206b374.h"
#include "code_0207782c.h"
#include "code_0207aa7c.h"
#include "code_0207b9c4.h"
#include "code_0207bbac.h"
#include "code_0207bbf4.h"
#include "vram_alloc_joint_srt.h"
#include "data_02151ec0.h"

void (*gTexMatrixFillTableNoReset[8])() = {
    FillTexMtxNoResetScaleRotateTranslate,
    FillTexMtxNoResetRotateTranslate,
    FillTexMtxNoResetScaleTranslate,
    FillTexMtxNoResetTranslate,
    FillTexMtxNoResetScaleRotate,
    FillTexMtxNoResetRotate,
    FillTexMtxNoResetScale,
    FillTexMtxNoResetIdentity,
};

void FillTexMtxNoResetIdentity(MtxFx44 *a0) {
    a0->mRows[0].x = 0x1000;
    a0->mRows[0].y = 0;
    a0->mRows[1].x = 0;
    a0->mRows[1].y = 0x1000;
    a0->mRows[3].x = 0;
    a0->mRows[3].y = 0;
}

void NNSi_G3dSendTexSRT3dsMax(NNSG3dMatAnmResult *a0) {
    struct TexMtxCommand b0;

    if (a0->mFlag & 8) {
        b0.mCommand = 0x101610;
    } else {
        b0.mCommand = 0x101810;
    }
    b0.mMtxModeTex = 3;
    b0.mMtxModePosVec = 2;
    b0.mMatrix.mRows[3].z = 0;
    b0.mMatrix.mRows[2].wComponent = 0;
    b0.mMatrix.mRows[2].z = 0;
    b0.mMatrix.mRows[2].y = 0;
    b0.mMatrix.mRows[2].x = 0;
    b0.mMatrix.mRows[1].wComponent = 0;
    b0.mMatrix.mRows[1].z = 0;
    b0.mMatrix.mRows[0].wComponent = 0;
    b0.mMatrix.mRows[0].z = 0;
    b0.mMatrix.mRows[3].wComponent = 0x1000;
    gTexMatrixFillTableNoReset[a0->mFlag & 7](&b0.mMatrix, a0);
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

void NNSi_G3dSendJointSRTSi3d(NNSG3dJntAnmResult *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    Vec3 b0;

    v1 = 0;
    v2 = a0->mFlag & 0x18;
    if (v2 == 0) {
        NNS_G3dGeBufferOP_N(0x1b, &a0->mScaleEx1, 3);
    }
    if ((a0->mFlag & 4) == 0) {
        if (v2 != 0) {
            v1 = 1;
        } else {
            v3 = a0->mTrans.x;
            v4 = a0->mScaleEx0.x;
            b0.x = (s32) ((s64) v3 * v4 >> 12);
            v5 = a0->mTrans.y;
            v6 = a0->mScaleEx0.y;
            b0.y = (s32) ((s64) v5 * v6 >> 12);
            v7 = a0->mTrans.z;
            v8 = a0->mScaleEx0.z;
            b0.z = (s32) ((s64) v7 * v8 >> 12);
            NNS_G3dGeBufferOP_N(0x1c, &b0, 3);
        }
    }
    if ((a0->mFlag & 2) == 0) {
        if (v1 != 0) {
            NNS_G3dGeBufferOP_N(0x19, &a0->mRot, 0xc);
        } else {
            NNS_G3dGeBufferOP_N(0x1a, &a0->mRot, 9);
        }
    } else if (v1 != 0) {
        NNS_G3dGeBufferOP_N(0x1c, &a0->mTrans, 3);
    }
    if (v2 == 0) {
        NNS_G3dGeBufferOP_N(0x1b, &a0->mScaleEx0, 3);
    }
    if ((a0->mFlag & 1) != 0) {
        return;
    }
    NNS_G3dGeBufferOP_N(0x1b, &a0->mScale, 3);
}

void NNSi_G3dGetJointScaleSi3d(NNSG3dJntAnmResult *a0, void *a1, u8 *a2, u32 a3) {
    const struct JntScale *v3 = a1;
    u32 v1;
    u32 v2;

    v1 = a2[1];
    v2 = a2[2];
    if ((a3 & 4) != 0) {
        a0->mFlag |= 1;
        if ((NNS_G3dRS->mIsScaleCacheOne[v2 >> 5] & (1 << (v2 & 0x1f))) != 0) {
            NNS_G3dRS->mIsScaleCacheOne[v1 >> 5] |= 1 << (v1 & 0x1f);
            a0->mFlag |= 0x18;
        } else {
            MIi_CpuCopy32(&data_02151ec0[v2], &data_02151ec0[v1], sizeof(struct JntScale));
            MIi_CpuCopy32(&data_02151ec0[v2], &a0->mScaleEx0, sizeof(struct JntScale));
        }
    } else {
        a0->mScale.x = v3->mScale.x;
        a0->mScale.y = v3->mScale.y;
        a0->mScale.z = v3->mScale.z;
        if ((NNS_G3dRS->mIsScaleCacheOne[v2 >> 5] & (1 << (v2 & 0x1f))) != 0) {
            MIi_CpuCopy32(v3, &data_02151ec0[v1], sizeof(struct JntScale));
            NNS_G3dRS->mIsScaleCacheOne[v1 >> 5] &= ~(1 << (v1 & 0x1f));
            a0->mFlag |= 0x18;
        } else {
            NNS_G3dRS->mIsScaleCacheOne[v1 >> 5] &= ~(1 << (v1 & 0x1f));
            data_02151ec0[v1].mScale.x = (s32) ((s64) v3->mScale.x * data_02151ec0[v2].mScale.x >> 12);
            data_02151ec0[v1].mScale.y = (s32) ((s64) v3->mScale.y * data_02151ec0[v2].mScale.y >> 12);
            data_02151ec0[v1].mScale.z = (s32) ((s64) v3->mScale.z * data_02151ec0[v2].mScale.z >> 12);
            data_02151ec0[v1].mInvScale.x = (s32) ((s64) v3->mInvScale.x * data_02151ec0[v2].mInvScale.x >> 12);
            data_02151ec0[v1].mInvScale.y = (s32) ((s64) v3->mInvScale.y * data_02151ec0[v2].mInvScale.y >> 12);
            data_02151ec0[v1].mInvScale.z = (s32) ((s64) v3->mInvScale.z * data_02151ec0[v2].mInvScale.z >> 12);
            MIi_CpuCopy32(&data_02151ec0[v2], &a0->mScaleEx0, sizeof(struct JntScale));
        }
    }
}
