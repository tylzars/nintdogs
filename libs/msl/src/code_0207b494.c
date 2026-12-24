#include "code_0207b494.h"
#include "code_02075030.h"
#include "code_0206b374.h"
#include "code_0207782c.h"
#include "code_0207b9c4.h"
#include "code_0207bbac.h"
#include "code_0207bbf4.h"
#include "vram_alloc_joint_srt.h"
#include "data_02151ec0.h"

s32 (*data_0213cd30[8])() = {
    (s32(*)()) FillTexMtxNoResetScaleRotateTranslate,
    (s32(*)()) FillTexMtxNoResetRotateTranslate,
    (s32(*)()) FillTexMtxNoResetScaleTranslate,
    (s32(*)()) FillTexMtxNoResetTranslate,
    (s32(*)()) FillTexMtxNoResetScaleRotate,
    (s32(*)()) FillTexMtxNoResetRotate,
    (s32(*)()) FillTexMtxNoResetScale,
    (s32(*)()) FillTexMtxNoResetIdentity,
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
    struct Unk0207b804Y b0;

    if (a0->mFlag & 8) {
        b0.mUnk_00 = 0x101610;
    } else {
        b0.mUnk_00 = 0x101810;
    }
    b0.mUnk_04 = 3;
    b0.mUnk_48 = 2;
    b0.mUnk_08.mRows[3].z = 0;
    b0.mUnk_08.mRows[2].wComponent = 0;
    b0.mUnk_08.mRows[2].z = 0;
    b0.mUnk_08.mRows[2].y = 0;
    b0.mUnk_08.mRows[2].x = 0;
    b0.mUnk_08.mRows[1].wComponent = 0;
    b0.mUnk_08.mRows[1].z = 0;
    b0.mUnk_08.mRows[0].wComponent = 0;
    b0.mUnk_08.mRows[0].z = 0;
    b0.mUnk_08.mRows[3].wComponent = 0x1000;
    data_0213cd30[a0->mFlag & 7](&b0.mUnk_08, a0);
    if (a0->mMagW != 0x1000) {
        b0.mUnk_08.mRows[0].x = (s32) ((s64) a0->mMagW * b0.mUnk_08.mRows[0].x >> 12);
        b0.mUnk_08.mRows[0].y = (s32) ((s64) a0->mMagW * b0.mUnk_08.mRows[0].y >> 12);
        b0.mUnk_08.mRows[3].x = (s32) ((s64) a0->mMagW * b0.mUnk_08.mRows[3].x >> 12);
    }
    if (a0->mMagH != 0x1000) {
        b0.mUnk_08.mRows[1].x = (s32) ((s64) a0->mMagH * b0.mUnk_08.mRows[1].x >> 12);
        b0.mUnk_08.mRows[1].y = (s32) ((s64) a0->mMagH * b0.mUnk_08.mRows[1].y >> 12);
        b0.mUnk_08.mRows[3].y = (s32) ((s64) a0->mMagH * b0.mUnk_08.mRows[3].y >> 12);
    }
    NNS_G3dGeBufferOP_N(b0.mUnk_00, (u32 *) &b0 + 1, 0x12);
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
    struct Unk0207b6ccY b0;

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
            b0.mUnk_00 = (s32) ((s64) v3 * v4 >> 12);
            v5 = a0->mTrans.y;
            v6 = a0->mScaleEx0.y;
            b0.mUnk_04 = (s32) ((s64) v5 * v6 >> 12);
            v7 = a0->mTrans.z;
            v8 = a0->mScaleEx0.z;
            b0.mUnk_08 = (s32) ((s64) v7 * v8 >> 12);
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
    const struct Unk0207b494B *v3 = a1;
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
            MIi_CpuCopy32(&data_02151ec0[v2], &data_02151ec0[v1], sizeof(struct Unk0207b494B));
            MIi_CpuCopy32(&data_02151ec0[v2], &a0->mScaleEx0, sizeof(struct Unk0207b494B));
        }
    } else {
        a0->mScale.x = v3->mUnk_00.x;
        a0->mScale.y = v3->mUnk_00.y;
        a0->mScale.z = v3->mUnk_00.z;
        if ((NNS_G3dRS->mIsScaleCacheOne[v2 >> 5] & (1 << (v2 & 0x1f))) != 0) {
            MIi_CpuCopy32(v3, &data_02151ec0[v1], sizeof(struct Unk0207b494B));
            NNS_G3dRS->mIsScaleCacheOne[v1 >> 5] &= ~(1 << (v1 & 0x1f));
            a0->mFlag |= 0x18;
        } else {
            NNS_G3dRS->mIsScaleCacheOne[v1 >> 5] &= ~(1 << (v1 & 0x1f));
            data_02151ec0[v1].mUnk_00.x = (s32) ((s64) v3->mUnk_00.x * data_02151ec0[v2].mUnk_00.x >> 12);
            data_02151ec0[v1].mUnk_00.y = (s32) ((s64) v3->mUnk_00.y * data_02151ec0[v2].mUnk_00.y >> 12);
            data_02151ec0[v1].mUnk_00.z = (s32) ((s64) v3->mUnk_00.z * data_02151ec0[v2].mUnk_00.z >> 12);
            data_02151ec0[v1].mUnk_0c.x = (s32) ((s64) v3->mUnk_0c.x * data_02151ec0[v2].mUnk_0c.x >> 12);
            data_02151ec0[v1].mUnk_0c.y = (s32) ((s64) v3->mUnk_0c.y * data_02151ec0[v2].mUnk_0c.y >> 12);
            data_02151ec0[v1].mUnk_0c.z = (s32) ((s64) v3->mUnk_0c.z * data_02151ec0[v2].mUnk_0c.z >> 12);
            MIi_CpuCopy32(&data_02151ec0[v2], &a0->mScaleEx0, sizeof(struct Unk0207b494B));
        }
    }
}
