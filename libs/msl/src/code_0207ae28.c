#include "code_0207ae28.h"
#include "code_02075030.h"
#include "code_0207782c.h"
#include "fixed_divide_and_square_root.h"
#include "data_02151ec0.h"
#include "code_0207a9f8.h"

void NNSi_G3dSendTexSRTSi3d(NNSG3dMatAnmResult *matAnmResult) {
    s32 scaleS;
    s32 transS;
    s32 scaleT;
    s32 transT;
    struct TexMtx43Command command;

    if (matAnmResult->mFlag & 8) {
        command.mCommand = 0x101710;
    } else {
        command.mCommand = 0x101910;
    }
    command.mMtxModeTex = 3;
    command.mMtxModePosVec = 2;
    command.mMatrix.mRows[3].z = 0;
    command.mMatrix.mRows[2].z = 0;
    command.mMatrix.mRows[2].y = 0;
    command.mMatrix.mRows[2].x = 0;
    command.mMatrix.mRows[1].z = 0;
    command.mMatrix.mRows[1].x = 0;
    command.mMatrix.mRows[0].z = 0;
    command.mMatrix.mRows[0].y = 0;
    if ((matAnmResult->mFlag & 4) != 0) {
        command.mMatrix.mRows[3].x = 0;
        command.mMatrix.mRows[3].y = 0;
        if ((matAnmResult->mFlag & 1) != 0) {
            command.mMatrix.mRows[0].x = 0x1000;
            command.mMatrix.mRows[1].y = 0x1000;
        } else {
            command.mMatrix.mRows[0].x = matAnmResult->mScaleST[0];
            command.mMatrix.mRows[1].y = matAnmResult->mScaleST[1];
        }
    } else if ((matAnmResult->mFlag & 1) != 0) {
        command.mMatrix.mRows[3].x = -(matAnmResult->mTransST[0] << 4) * matAnmResult->mOrigWidth;
        command.mMatrix.mRows[3].y = -(matAnmResult->mTransST[1] << 4) * matAnmResult->mOrigHeight;
        command.mMatrix.mRows[0].x = 0x1000;
        command.mMatrix.mRows[1].y = 0x1000;
    } else {
        scaleS = matAnmResult->mScaleST[0];
        transS = matAnmResult->mTransST[0];
        command.mMatrix.mRows[3].x = matAnmResult->mOrigWidth * -(s32) ((s64) scaleS * transS >> 8);
        scaleT = matAnmResult->mScaleST[1];
        transT = matAnmResult->mTransST[1];
        command.mMatrix.mRows[3].y = matAnmResult->mOrigHeight * -(s32) ((s64) scaleT * transT >> 8);
        command.mMatrix.mRows[0].x = matAnmResult->mScaleST[0];
        command.mMatrix.mRows[1].y = matAnmResult->mScaleST[1];
    }
    if (matAnmResult->mMagW != 0x1000) {
        command.mMatrix.mRows[0].x = (s32) ((s64) matAnmResult->mMagW * command.mMatrix.mRows[0].x >> 12);
        command.mMatrix.mRows[3].x = (s32) ((s64) matAnmResult->mMagW * command.mMatrix.mRows[3].x >> 12);
    }
    if (matAnmResult->mMagH != 0x1000) {
        command.mMatrix.mRows[1].y = (s32) ((s64) matAnmResult->mMagH * command.mMatrix.mRows[1].y >> 12);
        command.mMatrix.mRows[3].y = (s32) ((s64) matAnmResult->mMagH * command.mMatrix.mRows[3].y >> 12);
    }
    NNS_G3dGeBufferOP_N(command.mCommand, (u32 *) &command + 1, 0xe);
}

void NNSi_G3dSendJointSRTMaya(NNSG3dJntAnmResult *jntAnmResult) {
    s32 translationPending;
    s32 resultFlags;

    resultFlags = jntAnmResult->mFlag;
    translationPending = 0;
    if ((resultFlags & JOINT_RESULT_NO_MOVE) == 0) {
        translationPending = 1;
    }
    if ((resultFlags & 0x20) != 0 && (resultFlags & JOINT_RESULT_NO_SCALE_EX0) == 0) {
        if (translationPending != 0) {
            NNS_G3dGeBufferOP_N(0x1c, &jntAnmResult->mTrans, 3);
            translationPending = 0;
        }
        NNS_G3dGeBufferOP_N(0x1b, &jntAnmResult->mScaleEx0, 3);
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
    if ((jntAnmResult->mFlag & JOINT_RESULT_NO_SCALE) != 0) {
        return;
    }
    NNS_G3dGeBufferOP_N(0x1b, &jntAnmResult->mScale, 3);
}

void NNSi_G3dGetJointScaleMaya(NNSG3dJntAnmResult *jntAnmResult, void *scaleValues, u8 *command, u32 srtFlags) {
    const Vec3 *scales = scaleValues;
    s32 optionFlags;
    u32 nodeIndex;
    u32 scaledNodeIndex;
    u32 parentIndex;

    optionFlags = command[3];
    if ((srtFlags & 4) != 0) {
        jntAnmResult->mFlag |= JOINT_RESULT_NO_SCALE;
        if ((optionFlags & 2) != 0) {
            nodeIndex = command[1];
            NNS_G3dRS->mIsScaleCacheOne[nodeIndex >> 5] |= 1 << (nodeIndex & 0x1f);
        }
    } else {
        jntAnmResult->mScale.x = scales[0].x;
        jntAnmResult->mScale.y = scales[0].y;
        jntAnmResult->mScale.z = scales[0].z;
        if ((optionFlags & 2) != 0) {
            scaledNodeIndex = command[1];
            NNS_G3dRS->mIsScaleCacheOne[scaledNodeIndex >> 5] &= ~(1 << (scaledNodeIndex & 0x1f));
            gScaleCache[scaledNodeIndex].mInvScale.x = scales[1].x;
            gScaleCache[scaledNodeIndex].mInvScale.y = scales[1].y;
            gScaleCache[scaledNodeIndex].mInvScale.z = scales[1].z;
        }
    }
    if ((optionFlags & 1) != 0) {
        parentIndex = command[2];
        jntAnmResult->mFlag |= 0x20;
        if (((1 << (parentIndex & 0x1f)) & NNS_G3dRS->mIsScaleCacheOne[parentIndex >> 5]) != 0) {
            jntAnmResult->mFlag |= JOINT_RESULT_NO_SCALE_EX0;
        } else {
            jntAnmResult->mScaleEx0 = gScaleCache[parentIndex].mInvScale;
        }
    }
    jntAnmResult->mFlag |= JOINT_RESULT_NO_SCALE_EX1;
}

void texmtxCalc_flag_(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 widthFixed;
    s32 heightFixed;
    s32 cosine;
    s32 scaleS;
    s32 sine;
    s32 scaleT;
    s32 scaleSCos;
    s32 scaleSSin;
    s32 scaleTSin;
    s32 scaleTCos;
    s32 translateScaleS;
    s32 origWidth;
    s32 transS;
    s32 translateScaleT;
    s32 origHeight;
    s32 transT;

    widthFixed = matAnmResult->mOrigWidth << 0xc;
    heightFixed = matAnmResult->mOrigHeight << 0xc;
    FX_DivAsync(heightFixed, widthFixed);
    cosine = matAnmResult->mSinCosR[1];
    scaleS = matAnmResult->mScaleST[0];
    sine = matAnmResult->mSinCosR[0];
    scaleT = matAnmResult->mScaleST[1];
    scaleSSin = (s32) ((s64) scaleS * sine >> 12);
    scaleSCos = (s32) ((s64) scaleS * cosine >> 12);
    scaleTSin = (s32) ((s64) scaleT * sine >> 12);
    scaleTCos = (s32) ((s64) scaleT * cosine >> 12);
    matrix->mRows[0].x = scaleSCos;
    matrix->mRows[1].y = scaleTCos;
    matrix->mRows[0].y = -scaleTSin * FX_GetDivResult() >> 0xc;
    FX_DivAsync(widthFixed, heightFixed);
    translateScaleS = matAnmResult->mScaleST[0];
    origWidth = matAnmResult->mOrigWidth;
    transS = matAnmResult->mTransST[0];
    matrix->mRows[3].x = (origWidth * (translateScaleS - (scaleSSin + scaleSCos)) << 3) -
                         origWidth * (s32) ((s64) translateScaleS * transS >> 8);
    translateScaleT = matAnmResult->mScaleST[1];
    origHeight = matAnmResult->mOrigHeight;
    transT = matAnmResult->mTransST[1];
    matrix->mRows[3].y = origHeight * (s32) ((s64) translateScaleT * transT >> 8) +
                         (origHeight * (scaleTSin - scaleTCos - translateScaleT + 0x2000) << 3);
    matrix->mRows[1].x = scaleSSin * FX_GetDivResult() >> 0xc;
}

void texmtxCalc_flagS_(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 widthFixed;
    s32 heightFixed;
    s32 origWidth;
    s32 origHeight;

    widthFixed = matAnmResult->mOrigWidth << 0xc;
    heightFixed = matAnmResult->mOrigHeight << 0xc;
    FX_DivAsync(heightFixed, widthFixed);
    matrix->mRows[0].x = matAnmResult->mSinCosR[1];
    matrix->mRows[1].y = matAnmResult->mSinCosR[1];
    matrix->mRows[0].y = -matAnmResult->mSinCosR[0] * FX_GetDivResult() >> 0xc;
    FX_DivAsync(widthFixed, heightFixed);
    origWidth = matAnmResult->mOrigWidth;
    matrix->mRows[3].x = (origWidth * ((s32) - (matAnmResult->mSinCosR[0] + matAnmResult->mSinCosR[1]) + 0x1000) << 3) -
                         (matAnmResult->mTransST[0] * origWidth << 4);
    origHeight = matAnmResult->mOrigHeight;
    matrix->mRows[3].y = (origHeight * (matAnmResult->mSinCosR[0] - matAnmResult->mSinCosR[1] + 0x1000) << 3) +
                         (matAnmResult->mTransST[1] * origHeight << 4);
    matrix->mRows[1].x = matAnmResult->mSinCosR[0] * FX_GetDivResult() >> 0xc;
}

void texmtxCalc_flagR_(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 scaleS;
    s32 transS;
    s32 scaleT;
    s32 transT;
    s32 origHeight;

    matrix->mRows[0].x = matAnmResult->mScaleST[0];
    matrix->mRows[1].y = matAnmResult->mScaleST[1];
    matrix->mRows[0].y = 0;
    scaleS = matAnmResult->mScaleST[0];
    transS = matAnmResult->mTransST[0];
    matrix->mRows[3].x = matAnmResult->mOrigWidth * -(s32) ((s64) scaleS * transS >> 8);
    scaleT = matAnmResult->mScaleST[1];
    transT = matAnmResult->mTransST[1];
    origHeight = matAnmResult->mOrigHeight;
    matrix->mRows[3].y =
        origHeight * (s32) ((s64) scaleT * transT >> 8) + (origHeight * (-scaleT - scaleT + 0x2000) << 3);
    matrix->mRows[1].x = 0;
}
