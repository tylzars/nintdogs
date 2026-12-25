#include "joint_srt_si3d_send.h"
#include "model_draw_opcodes.h"
#include "geometry_display_list_send.h"
#include "texture_srt_send_maya.h"
#include "texture_matrix_scale_rotate.h"
#include "texture_matrix_translate_only.h"
#include "texture_srt_send_xsi.h"
#include "texture_matrix_scale_only.h"
#include "skin_and_scale_caches.h"
#include "joint_srt_send_basic.h"
#include "cpu_halfword_copy_clear.h"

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

void FillTexMtxNoResetIdentity(MtxFx44 *matrix) {
    matrix->mRows[0].x = 0x1000;
    matrix->mRows[0].y = 0;
    matrix->mRows[1].x = 0;
    matrix->mRows[1].y = 0x1000;
    matrix->mRows[3].x = 0;
    matrix->mRows[3].y = 0;
}

void NNSi_G3dSendTexSRT3dsMax(NNSG3dMatAnmResult *matAnmResult) {
    struct TexMtxCommand command;

    if (matAnmResult->mFlag & 8) {
        command.mCommand = 0x101610;
    } else {
        command.mCommand = 0x101810;
    }
    command.mMtxModeTex = 3;
    command.mMtxModePosVec = 2;
    command.mMatrix.mRows[3].z = 0;
    command.mMatrix.mRows[2].wComponent = 0;
    command.mMatrix.mRows[2].z = 0;
    command.mMatrix.mRows[2].y = 0;
    command.mMatrix.mRows[2].x = 0;
    command.mMatrix.mRows[1].wComponent = 0;
    command.mMatrix.mRows[1].z = 0;
    command.mMatrix.mRows[0].wComponent = 0;
    command.mMatrix.mRows[0].z = 0;
    command.mMatrix.mRows[3].wComponent = 0x1000;
    gTexMatrixFillTableNoReset[matAnmResult->mFlag & 7](&command.mMatrix, matAnmResult);
    if (matAnmResult->mMagW != 0x1000) {
        command.mMatrix.mRows[0].x = (s32) ((s64) matAnmResult->mMagW * command.mMatrix.mRows[0].x >> 12);
        command.mMatrix.mRows[0].y = (s32) ((s64) matAnmResult->mMagW * command.mMatrix.mRows[0].y >> 12);
        command.mMatrix.mRows[3].x = (s32) ((s64) matAnmResult->mMagW * command.mMatrix.mRows[3].x >> 12);
    }
    if (matAnmResult->mMagH != 0x1000) {
        command.mMatrix.mRows[1].x = (s32) ((s64) matAnmResult->mMagH * command.mMatrix.mRows[1].x >> 12);
        command.mMatrix.mRows[1].y = (s32) ((s64) matAnmResult->mMagH * command.mMatrix.mRows[1].y >> 12);
        command.mMatrix.mRows[3].y = (s32) ((s64) matAnmResult->mMagH * command.mMatrix.mRows[3].y >> 12);
    }
    NNS_G3dGeBufferOP_N(command.mCommand, (u32 *) &command + 1, 0x12);
}

void NNSi_G3dSendJointSRTSi3d(NNSG3dJntAnmResult *jntAnmResult) {
    s32 translationPending;
    s32 noScaleExFlags;
    s32 transX;
    s32 scaleExX;
    s32 transY;
    s32 scaleExY;
    s32 transZ;
    s32 scaleExZ;
    Vec3 scaledTranslation;

    translationPending = 0;
    noScaleExFlags = jntAnmResult->mFlag & 0x18;
    if (noScaleExFlags == 0) {
        NNS_G3dGeBufferOP_N(0x1b, &jntAnmResult->mScaleEx1, 3);
    }
    if ((jntAnmResult->mFlag & JOINT_RESULT_NO_MOVE) == 0) {
        if (noScaleExFlags != 0) {
            translationPending = 1;
        } else {
            transX = jntAnmResult->mTrans.x;
            scaleExX = jntAnmResult->mScaleEx0.x;
            scaledTranslation.x = (s32) ((s64) transX * scaleExX >> 12);
            transY = jntAnmResult->mTrans.y;
            scaleExY = jntAnmResult->mScaleEx0.y;
            scaledTranslation.y = (s32) ((s64) transY * scaleExY >> 12);
            transZ = jntAnmResult->mTrans.z;
            scaleExZ = jntAnmResult->mScaleEx0.z;
            scaledTranslation.z = (s32) ((s64) transZ * scaleExZ >> 12);
            NNS_G3dGeBufferOP_N(0x1c, &scaledTranslation, 3);
        }
    }
    if ((jntAnmResult->mFlag & JOINT_RESULT_NO_ROT) == 0) {
        if (translationPending != 0) {
            NNS_G3dGeBufferOP_N(0x19, &jntAnmResult->mRot, 0xc);
        } else {
            NNS_G3dGeBufferOP_N(0x1a, &jntAnmResult->mRot, 9);
        }
    } else if (translationPending != 0) {
        NNS_G3dGeBufferOP_N(0x1c, &jntAnmResult->mTrans, 3);
    }
    if (noScaleExFlags == 0) {
        NNS_G3dGeBufferOP_N(0x1b, &jntAnmResult->mScaleEx0, 3);
    }
    if ((jntAnmResult->mFlag & JOINT_RESULT_NO_SCALE) != 0) {
        return;
    }
    NNS_G3dGeBufferOP_N(0x1b, &jntAnmResult->mScale, 3);
}

void NNSi_G3dGetJointScaleSi3d(NNSG3dJntAnmResult *jntAnmResult, void *scaleValues, u8 *command, u32 srtFlags) {
    const struct JntScale *scales = scaleValues;
    u32 nodeIndex;
    u32 parentIndex;

    nodeIndex = command[1];
    parentIndex = command[2];
    if ((srtFlags & 4) != 0) {
        jntAnmResult->mFlag |= JOINT_RESULT_NO_SCALE;
        if ((NNS_G3dRS->mIsScaleCacheOne[parentIndex >> 5] & (1 << (parentIndex & 0x1f))) != 0) {
            NNS_G3dRS->mIsScaleCacheOne[nodeIndex >> 5] |= 1 << (nodeIndex & 0x1f);
            jntAnmResult->mFlag |= 0x18;
        } else {
            MIi_CpuCopy32(&gScaleCache[parentIndex], &gScaleCache[nodeIndex], sizeof(struct JntScale));
            MIi_CpuCopy32(&gScaleCache[parentIndex], &jntAnmResult->mScaleEx0, sizeof(struct JntScale));
        }
    } else {
        jntAnmResult->mScale.x = scales->mScale.x;
        jntAnmResult->mScale.y = scales->mScale.y;
        jntAnmResult->mScale.z = scales->mScale.z;
        if ((NNS_G3dRS->mIsScaleCacheOne[parentIndex >> 5] & (1 << (parentIndex & 0x1f))) != 0) {
            MIi_CpuCopy32(scales, &gScaleCache[nodeIndex], sizeof(struct JntScale));
            NNS_G3dRS->mIsScaleCacheOne[nodeIndex >> 5] &= ~(1 << (nodeIndex & 0x1f));
            jntAnmResult->mFlag |= 0x18;
        } else {
            NNS_G3dRS->mIsScaleCacheOne[nodeIndex >> 5] &= ~(1 << (nodeIndex & 0x1f));
            gScaleCache[nodeIndex].mScale.x = (s32) ((s64) scales->mScale.x * gScaleCache[parentIndex].mScale.x >> 12);
            gScaleCache[nodeIndex].mScale.y = (s32) ((s64) scales->mScale.y * gScaleCache[parentIndex].mScale.y >> 12);
            gScaleCache[nodeIndex].mScale.z = (s32) ((s64) scales->mScale.z * gScaleCache[parentIndex].mScale.z >> 12);
            gScaleCache[nodeIndex].mInvScale.x =
                (s32) ((s64) scales->mInvScale.x * gScaleCache[parentIndex].mInvScale.x >> 12);
            gScaleCache[nodeIndex].mInvScale.y =
                (s32) ((s64) scales->mInvScale.y * gScaleCache[parentIndex].mInvScale.y >> 12);
            gScaleCache[nodeIndex].mInvScale.z =
                (s32) ((s64) scales->mInvScale.z * gScaleCache[parentIndex].mInvScale.z >> 12);
            MIi_CpuCopy32(&gScaleCache[parentIndex], &jntAnmResult->mScaleEx0, sizeof(struct JntScale));
        }
    }
}
