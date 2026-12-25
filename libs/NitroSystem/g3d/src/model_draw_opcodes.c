#include "model_draw_opcodes.h"
#include "geometry_display_list_send.h"
#include "model_rest_translation.h"
#include "vector_length_and_normalize.h"
#include "global_world_view_matrix.h"
#include "global_inverse_view_matrix.h"
#include "global_camera_base_transform.h"
#include "geometry_buffer_flush.h"
#include "clip_vector_matrix_readback.h"
#include "registers.h"
#include "geometry_matrix_commands.h"
#include "current_matrix_read.h"
#include "transform_rule_function_tables.h"
#include "skin_and_scale_caches.h"
#include "fixed_divide_and_square_root.h"
#include "joint_srt_send_basic.h"
#include "cpu_halfword_copy_clear.h"
#include "linked_list_add_remove_and_walk.h"

NNSG3dRS *NNS_G3dRS;

const u8 pivotUtil_[9][4] = {{4, 5, 7, 8}, {3, 5, 6, 8}, {3, 4, 6, 7}, {1, 2, 7, 8}, {0, 2, 6, 8},
                             {0, 1, 6, 7}, {1, 2, 4, 5}, {0, 2, 3, 5}, {0, 1, 3, 4}};
u32 gPrjMapTexImageParamCommand[2] = {0x2a, 0};
u32 gEnvMapTexImageParamCommand[2] = {0x2a, 0};
void (*NNS_G3dFuncSbcMatTable[4])(NNSG3dRS *, u32, const NNSG3dResMatData *,
                                  u32) = {NNSi_G3dFuncSbc_MAT_InternalDefault, NULL, NULL, NULL};
void (*NNS_G3dFuncSbcShpTable[4])(NNSG3dRS *, u32, NNSG3dResShpData *, u32) = {NNSi_G3dFuncSbc_SHP_InternalDefault,
                                                                               NULL, NULL, NULL};
s32 gPrjMapTextureMtx[16] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x10000, 0, 0, 0, 0, 0x10000};
struct SbcBillboardCommand gSbcBillboardCommand = {
    0x1b171012, {1, 2}, {{{{0x1000, 0, 0}, {0, 0x1000, 0}, {0, 0, 0x1000}}}}, {0, 0, 0}, {0, 0, 0}};
const u32 matColorMask_[8] = {0, 0x7fff, 0x7fff0000, 0x7fff7fff, 0x8000, 0xffff, 0x7fff8000, 0x7fffffff};
struct SbcBillboardCommand gSbcBillboardYCommand = {
    0x1b171012, {1, 2}, {{{{0x1000, 0, 0}, {0, 0x1000, 0}, {0, 0, 0x1000}}}}, {0, 0, 0}, {0, 0, 0}};
struct SbcFuncTable NNS_G3dFuncSbcTable = {
    {
        NNSi_G3dFuncSbc_NOP,
        NNSi_G3dFuncSbc_RET,
        NNSi_G3dFuncSbc_NODE,
        NNSi_G3dFuncSbc_MTX,
        NNSi_G3dFuncSbc_MAT,
        NNSi_G3dFuncSbc_SHP,
        NNSi_G3dFuncSbc_NODEDESC,
        NNSi_G3dFuncSbc_BB,
        NNSi_G3dFuncSbc_BBY,
        NNSi_G3dFuncSbc_NODEMIX,
        NNSi_G3dFuncSbc_CALLDL,
        NNSi_G3dFuncSbc_POSSCALE,
        NNSi_G3dFuncSbc_ENVMAP,
        NNSi_G3dFuncSbc_PRJMAP,
    },
};

NNSG3dMatAnmResult gMatCache[64];

static inline u32 RunSbcCallbackAtTiming(NNSG3dRS *renderState, u32 cbIndex, u32 *cbTiming, u32 timing) {
    if (*cbTiming == timing) {
        renderState->mFlag &= ~0x40;
        renderState->mCbVecFunc[cbIndex](renderState);
        *cbTiming = renderState->mCbVecFunc[cbIndex] != NULL ? renderState->mCbVecTiming[cbIndex] : 0;
        return renderState->mFlag & 0x40;
    }
    return 0;
}

void G3dDrawInternal_Loop_(NNSG3dRS *renderState) {
    s32 commandByte;
    do {
        renderState->mFlag &= ~0x40;
        commandByte = *renderState->mC;
        NNS_G3dFuncSbcTable.mCommandCallbacks[commandByte & 0x1f](renderState, commandByte & 0xe0);
    } while ((renderState->mFlag & 0x20) == 0);
}

void G3dDrawInternal_(NNSG3dRS *renderState, NNSG3dRenderObj *renderObj) {
    {
        vu32 zero = 0;
        MIi_CpuClearFast(zero, renderState, sizeof(NNSG3dRS));
    }
    renderState->mIsScaleCacheOne[0] = 1;
    renderState->mFlag = 1;
    if (renderObj->mPtrUserSbc) {
        renderState->mC = renderObj->mPtrUserSbc;
    } else {
        renderState->mC = OFFSET_PTR(u8, renderObj->mResMdl, renderObj->mResMdl->mOfsSbc);
    }
    renderState->mRenderObj = renderObj;
    renderState->mResNodeInfo = &renderObj->mResMdl->mNodeInfo;
    renderState->mResMat = OFFSET_PTR(NNSG3dResMat, renderObj->mResMdl, renderObj->mResMdl->mOfsMat);
    renderState->mResShp = OFFSET_PTR(void, renderObj->mResMdl, renderObj->mResMdl->mOfsShp);
    renderState->mFuncJntScale = NNS_G3dGetJointScale_FuncArray[renderObj->mResMdl->mInfo.mScalingRule];
    renderState->mFuncJntMtx = NNS_G3dSendJointSRT_FuncArray[renderObj->mResMdl->mInfo.mScalingRule];
    renderState->mFuncTexMtx = NNS_G3dSendTexSRT_FuncArray[renderObj->mResMdl->mInfo.mTexMtxMode];
    renderState->mPosScale = renderObj->mResMdl->mInfo.mPosScale;
    renderState->mInvPosScale = renderObj->mResMdl->mInfo.mInvPosScale;
    if (renderObj->mCbFunc != NULL && renderObj->mCbCmd < RENDER_COMMAND_VECTOR_LENGTH) {
        renderState->mCbVecFunc[renderObj->mCbCmd] = renderObj->mCbFunc;
        renderState->mCbVecTiming[renderObj->mCbCmd] = renderObj->mCbTiming;
    }
    if (renderObj->mFlag & 1) {
        renderState->mFlag |= RENDER_STATE_RECORD;
    }
    if (renderObj->mFlag & 2) {
        renderState->mFlag |= RENDER_STATE_NO_GE_COMMANDS;
    }
    if (renderObj->mFlag & 4) {
        renderState->mFlag |= 0x200;
    }
    if (renderObj->mFlag & 8) {
        renderState->mFlag |= 0x400;
    }
    if (renderObj->mCbInitFunc != NULL) {
        renderObj->mCbInitFunc(renderState);
    }
    G3dDrawInternal_Loop_(renderState);
    renderObj->mFlag &= ~1;
}

void SbcUpdateHintVec_(u32 *hintVector, const NNSG3dAnmObj *animObj) {
    s32 mapIndex;

    while (animObj != NULL) {
        for (mapIndex = 0; mapIndex < animObj->mNumMapData; mapIndex++) {
            if (animObj->mMapData[mapIndex] & ANIM_MAP_DATA_PRESENT) {
                hintVector[mapIndex >> 5] |= 1 << (mapIndex & 0x1f);
            }
        }
        animObj = animObj->mNext;
    }
}

void NNS_G3dDraw(NNSG3dRenderObj *renderObj) {
    NNSG3dRS localState;

    if ((renderObj->mFlag & 0x10) == 0x10) {
        {
            vu32 zero = 0;
            MIi_CpuClear32(zero, renderObj->mHintMatAnmExist, sizeof(renderObj->mHintMatAnmExist));
        }
        {
            vu32 zero = 0;
            MIi_CpuClear32(zero, renderObj->mHintJntAnmExist, sizeof(renderObj->mHintJntAnmExist));
        }
        {
            vu32 zero = 0;
            MIi_CpuClear32(zero, renderObj->mHintVisAnmExist, sizeof(renderObj->mHintVisAnmExist));
        }
        if (renderObj->mAnmMat != NULL) {
            SbcUpdateHintVec_(renderObj->mHintMatAnmExist, renderObj->mAnmMat);
        }
        if (renderObj->mAnmJnt != NULL) {
            SbcUpdateHintVec_(renderObj->mHintJntAnmExist, renderObj->mAnmJnt);
        }
        if (renderObj->mAnmVis != NULL) {
            SbcUpdateHintVec_(renderObj->mHintVisAnmExist, renderObj->mAnmVis);
        }
        renderObj->mFlag &= ~0x10;
    }
    if (NNS_G3dRS != NULL) {
        G3dDrawInternal_(NNS_G3dRS, renderObj);
    } else {
        NNS_G3dRS = &localState;
        G3dDrawInternal_(NNS_G3dRS, renderObj);
        NNS_G3dRS = NULL;
    }
}

void NNSi_G3dFuncSbc_NOP(NNSG3dRS *renderState, u32 option) {
    NNSG3dSbcCallBackFunc callback;

    callback = renderState->mCbVecFunc[0];
    if (callback != NULL) {
        callback(renderState);
    }
    renderState->mC++;
}

void NNSi_G3dFuncSbc_RET(NNSG3dRS *renderState, u32 option) {
    NNSG3dSbcCallBackFunc callback;

    callback = renderState->mCbVecFunc[1];
    if (callback != NULL) {
        callback(renderState);
    }
    renderState->mFlag |= 0x20;
}

void NNSi_G3dFuncSbc_NODE(NNSG3dRS *renderState, u32 option) {
    u32 nodeIndex;
    u32 callbackTiming;

    if ((renderState->mFlag & 0x200) == 0) {
        renderState->mCurrentNode = renderState->mC[1];
        nodeIndex = renderState->mCurrentNode;
        renderState->mFlag |= 4;
        renderState->mVisAnmResult = &renderState->mTmpVisAnmResult;
        callbackTiming = renderState->mCbVecFunc[2] != NULL ? renderState->mCbVecTiming[2] : 0;
        if (RunSbcCallbackAtTiming(renderState, 2, &callbackTiming, 1) == 0) {
            if (renderState->mRenderObj->mAnmVis == NULL ||
                (renderState->mRenderObj->mHintVisAnmExist[nodeIndex >> 5] & (1 << (nodeIndex & 0x1f))) == 0 ||
                renderState->mRenderObj->mFuncBlendVis(renderState->mVisAnmResult, renderState->mRenderObj->mAnmVis,
                                                       nodeIndex) == 0) {
                renderState->mVisAnmResult->mIsVisible = renderState->mC[2] & 1;
            }
        }
        if (RunSbcCallbackAtTiming(renderState, 2, &callbackTiming, 2) == 0) {
            if (renderState->mVisAnmResult->mIsVisible) {
                renderState->mFlag |= 1;
            } else {
                renderState->mFlag &= ~1;
            }
        }
        RunSbcCallbackAtTiming(renderState, 2, &callbackTiming, 3);
    }
    renderState->mC += 3;
}

void NNSi_G3dFuncSbc_MTX(NNSG3dRS *renderState, u32 option) {
    u32 callbackTiming;
    u32 restoreIndex;

    if ((renderState->mFlag & 0x200) == 0 && (renderState->mFlag & 1) != 0) {
        callbackTiming = renderState->mCbVecFunc[3] != NULL ? renderState->mCbVecTiming[3] : 0;
        if (RunSbcCallbackAtTiming(renderState, 3, &callbackTiming, 1) == 0) {
            restoreIndex = renderState->mC[1];
            if ((renderState->mFlag & RENDER_STATE_NO_GE_COMMANDS) == 0) {
                NNS_G3dGeBufferOP_N(0x14, &restoreIndex, 1);
            }
        }
        RunSbcCallbackAtTiming(renderState, 3, &callbackTiming, 3);
    }
    renderState->mC += 2;
}

void NNSi_G3dFuncSbc_MAT_InternalDefault(NNSG3dRS *renderState, u32 option, const NNSG3dResMatData *matData,
                                         u32 materialIndex) {
    u32 callbackTiming;
    u32 mask;
    NNSG3dMatAnmResult *matResult;
    const NNSG3dResDictEntryHeader *dictHeader;
    const u8 *mtxData;
    u32 commandWords[7];

    renderState->mCurrentMat = materialIndex;
    renderState->mFlag |= 8;
    renderState->mMatAnmResult = &renderState->mTmpMatAnmResult;
    callbackTiming = renderState->mCbVecFunc[4] != NULL ? renderState->mCbVecTiming[4] : 0;
    if (RunSbcCallbackAtTiming(renderState, 4, &callbackTiming, 1) == 0) {
        if (renderState->mRenderObj->mRecMatAnm != NULL && (renderState->mFlag & RENDER_STATE_RECORD) == 0) {
            matResult = renderState->mRenderObj->mRecMatAnm + materialIndex;
        } else if ((option == 0x20 || option == 0x40) &&
                   (renderState->mIsMatCached[materialIndex >> 5] & (1 << (materialIndex & 0x1f))) != 0) {
            matResult = renderState->mRenderObj->mRecMatAnm != NULL
                            ? renderState->mRenderObj->mRecMatAnm + materialIndex
                            : &gMatCache[materialIndex];
        } else {
            if (renderState->mRenderObj->mRecMatAnm != NULL) {
                renderState->mIsMatCached[materialIndex >> 5] |= 1 << (materialIndex & 0x1f);
                matResult = renderState->mRenderObj->mRecMatAnm + materialIndex;
            } else if (option == 0x40) {
                renderState->mIsMatCached[materialIndex >> 5] |= 1 << (materialIndex & 0x1f);
                matResult = &gMatCache[materialIndex];
            } else {
                matResult = &renderState->mTmpMatAnmResult;
            }
            matResult->mFlag = 0;
            dictHeader = OFFSET_PTR(NNSG3dResDictEntryHeader, &renderState->mResMat->mDict,
                                    renderState->mResMat->mDict.mOfsEntry);
            if ((OFFSET_PTR(NNSG3dResMatData, renderState->mResMat, *DICT_ENTRY(u32, dictHeader, materialIndex))
                     ->mFlag &
                 MATERIAL_DROP_ALPHA) != 0) {
                matResult->mFlag |= 0x20;
            }
            mask = matColorMask_[(matData->mFlag >> 6) & 7];
            matResult->mPrmMatColor0 = (NNS_G3dGlb.mPrmMatColor0 & ~mask) | (matData->mDiffAmb & mask);
            mask = matColorMask_[(matData->mFlag >> 9) & 7];
            matResult->mPrmMatColor1 = (NNS_G3dGlb.mPrmMatColor1 & ~mask) | (matData->mSpecEmi & mask);
            mask = matData->mPolyAttrMask;
            matResult->mPrmPolygonAttr = (NNS_G3dGlb.mPrmPolygonAttr & ~mask) | (matData->mPolyAttr & mask);
            matResult->mPrmTexImage = matData->mTexImageParam;
            matResult->mPrmTexPltt = matData->mTexPlttBase;
            if ((matData->mFlag & MATERIAL_HAS_TEX_MATRIX) != 0) {
                mtxData = matData->mTexMtxData;
                if ((matData->mFlag & MATERIAL_TEX_SCALE_OMITTED) == 0) {
                    matResult->mScaleST[0] = ((const s32 *) mtxData)[0];
                    matResult->mScaleST[1] = ((const s32 *) mtxData)[1];
                    mtxData += 8;
                } else {
                    matResult->mFlag |= MAT_RESULT_TEX_UNIT_SCALE;
                }
                if ((matData->mFlag & MATERIAL_TEX_ROT_OMITTED) == 0) {
                    matResult->mSinCosR[0] = ((const s16 *) mtxData)[0];
                    matResult->mSinCosR[1] = ((const s16 *) mtxData)[1];
                    mtxData += 4;
                } else {
                    matResult->mFlag |= MAT_RESULT_TEX_NO_ROTATION;
                }
                if ((matData->mFlag & MATERIAL_TEX_MOVE_OMITTED) == 0) {
                    matResult->mTransST[0] = ((const s32 *) mtxData)[0];
                    matResult->mTransST[1] = ((const s32 *) mtxData)[1];
                } else {
                    matResult->mFlag |= MAT_RESULT_TEX_NO_TRANSLATION;
                }
                matResult->mFlag |= MAT_RESULT_TEX_MATRIX_SET;
            }
            if (renderState->mRenderObj->mAnmMat != NULL &&
                (renderState->mRenderObj->mHintMatAnmExist[materialIndex >> 5] & (1 << (materialIndex & 0x1f))) != 0) {
                renderState->mRenderObj->mFuncBlendMat(matResult, renderState->mRenderObj->mAnmMat, materialIndex);
            }
            if ((matResult->mFlag & 0x18) != 0) {
                matResult->mOrigWidth = matData->mOrigWidth;
                matResult->mOrigHeight = matData->mOrigHeight;
                matResult->mMagW = matData->mMagW;
                matResult->mMagH = matData->mMagH;
            }
        }
        renderState->mMatAnmResult = matResult;
    }
    if (RunSbcCallbackAtTiming(renderState, 4, &callbackTiming, 2) == 0) {
        matResult = renderState->mMatAnmResult;
        if ((matResult->mPrmPolygonAttr & MATERIAL_POLY_ALPHA_MASK) != 0) {
            if ((matResult->mFlag & 0x20) != 0) {
                matResult->mPrmPolygonAttr &= ~MATERIAL_POLY_ALPHA_MASK;
            }
            renderState->mFlag &= ~2;
            if ((renderState->mFlag & RENDER_STATE_NO_GE_COMMANDS) == 0) {
                commandWords[0] = 0x293130;
                commandWords[1] = matResult->mPrmMatColor0;
                commandWords[2] = matResult->mPrmMatColor1;
                commandWords[3] = matResult->mPrmPolygonAttr;
                commandWords[4] = 0x2b2a;
                commandWords[5] = matResult->mPrmTexImage;
                commandWords[6] = matResult->mPrmTexPltt;
                NNS_G3dGeBufferOP_N(commandWords[0], &commandWords[1], 6);
                if ((matResult->mFlag & 0x18) != 0) {
                    renderState->mFuncTexMtx(matResult);
                }
            }
        } else {
            renderState->mFlag |= 2;
        }
    }
    RunSbcCallbackAtTiming(renderState, 4, &callbackTiming, 3);
}

void NNSi_G3dFuncSbc_MAT(NNSG3dRS *renderState, u32 option) {
    u32 stateFlags;
    u32 materialIndex;
    NNSG3dResMat *resMat;
    NNSG3dResDictEntryHeader *dictHeader;
    NNSG3dResMatData *matData;

    stateFlags = renderState->mFlag;
    if (!(stateFlags & RENDER_STATE_SKIP_DRAW)) {
        materialIndex = renderState->mC[1];
        if ((stateFlags & RENDER_STATE_NODE_VISIBLE) || !(stateFlags & RENDER_STATE_MATERIAL_SET) ||
            materialIndex != renderState->mCurrentMat) {
            resMat = renderState->mResMat;
            dictHeader = OFFSET_PTR(NNSG3dResDictEntryHeader, &resMat->mDict, resMat->mDict.mOfsEntry);
            matData = OFFSET_PTR(NNSG3dResMatData, resMat, *DICT_ENTRY(u32, dictHeader, materialIndex));
            NNS_G3dFuncSbcMatTable[matData->mItemTag](renderState, option, matData, materialIndex);
        }
    }
    renderState->mC += 2;
}

void NNSi_G3dFuncSbc_SHP_InternalDefault(NNSG3dRS *renderState, u32 option, NNSG3dResShpData *shpData, u32 shapeIndex) {
    u32 callbackTiming;
    u32 skip;

    callbackTiming = renderState->mCbVecFunc[5] ? renderState->mCbVecTiming[5] : 0;
    if (callbackTiming == 1) {
        renderState->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        renderState->mCbVecFunc[5](renderState);
        callbackTiming = renderState->mCbVecFunc[5] ? renderState->mCbVecTiming[5] : 0;
        skip = renderState->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        skip = 0;
    }
    if (skip == 0 && !(renderState->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
        NNS_G3dGeSendDL(OFFSET_PTR(u8, shpData, shpData->mOfsDL), shpData->mSizeDL);
    }
    if (callbackTiming == 2) {
        renderState->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        renderState->mCbVecFunc[5](renderState);
        callbackTiming = renderState->mCbVecFunc[5] ? renderState->mCbVecTiming[5] : 0;
    }
    if (callbackTiming == 3) {
        renderState->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        renderState->mCbVecFunc[5](renderState);
    }
}

void NNSi_G3dFuncSbc_SHP(NNSG3dRS *renderState, u32 option) {
    u32 stateFlags;
    u32 shapeIndex;
    NNSG3dResShp *resShp;
    NNSG3dResDictEntryHeader *dictHeader;
    NNSG3dResShpData *shpData;

    stateFlags = renderState->mFlag;
    if (!(stateFlags & RENDER_STATE_SKIP_DRAW) && (stateFlags & RENDER_STATE_NODE_VISIBLE) &&
        !(stateFlags & RENDER_STATE_NO_ALPHA)) {
        resShp = renderState->mResShp;
        shapeIndex = renderState->mC[1];
        dictHeader = OFFSET_PTR(NNSG3dResDictEntryHeader, &resShp->mDict, resShp->mDict.mOfsEntry);
        shpData = OFFSET_PTR(NNSG3dResShpData, resShp, *DICT_ENTRY(u32, dictHeader, shapeIndex));
        NNS_G3dFuncSbcShpTable[shpData->mItemTag](renderState, option, shpData, shapeIndex);
    }
    renderState->mC += 2;
}

void NNSi_G3dFuncSbc_NODEDESC(NNSG3dRS *renderState, u32 option) {
    s32 firstValue;
    s32 secondValue;
    u32 skipPathRestoreIndex;
    u32 restoreIndex;
    u32 storeIndex;
    u32 skip;
    u32 skipStore;
    u32 stateFlags;
    u32 nodeIndex;
    u32 commandSize;
    u32 callbackTiming;
    NNSG3dJntAnmResult *jntAnmResult;
    NNSG3dResDictEntryHeader *dictHeader;
    NNSG3dResDict *nodeInfo;
    s16 *transRotData;
    NNSG3dResNodeData *nodeData;
    s32 nodeFlags;
    NNSG3dRenderObj *renderObj;
    s32 fixedIndex;

    nodeIndex = renderState->mC[1];
    commandSize = 4;
    renderState->mCurrentNodeDesc = nodeIndex;
    renderState->mFlag |= RENDER_STATE_NODE_DESC_SET;
    stateFlags = renderState->mFlag;
    if (stateFlags & RENDER_STATE_SKIP_MATRIX) {
        if (option == 0x40 || option == 0x60) {
            commandSize++;
        }
        if (option == 0x20 || option == 0x60) {
            commandSize++;
            if (!(stateFlags & RENDER_STATE_NO_GE_COMMANDS)) {
                skipPathRestoreIndex = renderState->mC[4];
                NNS_G3dGeBufferOP_N(0x14, &skipPathRestoreIndex, 1);
            }
        }
        renderState->mC += commandSize;
        return;
    }
    if (option == 0x40 || option == 0x60) {
        if (option == 0x40) {
            restoreIndex = renderState->mC[4];
        } else {
            restoreIndex = renderState->mC[5];
        }
        commandSize++;
        if (!(renderState->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            NNS_G3dGeBufferOP_N(0x14, &restoreIndex, 1);
        }
    }
    renderState->mJntAnmResult = &renderState->mTmpJntAnmResult;
    callbackTiming = renderState->mCbVecFunc[6] ? renderState->mCbVecTiming[6] : 0;
    if (callbackTiming == 1) {
        renderState->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        renderState->mCbVecFunc[6](renderState);
        callbackTiming = renderState->mCbVecFunc[6] ? renderState->mCbVecTiming[6] : 0;
        skip = renderState->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        skip = 0;
    }
    if (!skip) {
        renderObj = renderState->mRenderObj;
        if (renderObj->mRecJntAnm) {
            jntAnmResult = renderObj->mRecJntAnm + nodeIndex;
            skip = !(renderState->mFlag & RENDER_STATE_RECORD);
        } else {
            jntAnmResult = &renderState->mTmpJntAnmResult;
            skip = 0;
        }
        if (!skip) {
            jntAnmResult->mFlag = 0;
            renderObj = renderState->mRenderObj;
            if (!renderObj->mAnmJnt || !renderObj->mFuncBlendJnt(jntAnmResult, renderObj->mAnmJnt, nodeIndex)) {
                nodeInfo = renderState->mResNodeInfo;
                dictHeader = OFFSET_PTR(NNSG3dResDictEntryHeader, nodeInfo, nodeInfo->mOfsEntry);
                nodeData = OFFSET_PTR(NNSG3dResNodeData, nodeInfo, *DICT_ENTRY(u32, dictHeader, nodeIndex));
                transRotData = nodeData->mTransRotData;
                if (nodeData->mFlag & NODE_DATA_MOVE_OMITTED) {
                    jntAnmResult->mFlag |= JOINT_RESULT_BIT_NO_MOVE;
                } else {
                    jntAnmResult->mTrans.x = ((s32 *) transRotData)[0];
                    jntAnmResult->mTrans.y = ((s32 *) transRotData)[1];
                    jntAnmResult->mTrans.z = ((s32 *) transRotData)[2];
                    transRotData += 6;
                }
                nodeFlags = nodeData->mFlag;
                if (nodeFlags & NODE_DATA_ROT_OMITTED) {
                    jntAnmResult->mFlag |= JOINT_RESULT_NO_ROT;
                } else if (nodeFlags & NODE_DATA_ROT_TWO_VALUES) {
                    fixedIndex = (nodeFlags & NODE_DATA_ROT_FIXED_INDEX_MASK) >> 4;
                    firstValue = transRotData[0];
                    secondValue = transRotData[1];
                    MI_Zero36B(jntAnmResult->mRot.mElements);
                    transRotData += 2;
                    jntAnmResult->mRot.mElements[fixedIndex] =
                        (nodeData->mFlag & NODE_DATA_ROT_FIXED_NEGATIVE) ? -FIXED12_UNIT : FIXED12_UNIT;
                    jntAnmResult->mRot.mElements[pivotUtil_[fixedIndex][0]] = firstValue;
                    jntAnmResult->mRot.mElements[pivotUtil_[fixedIndex][1]] = secondValue;
                    if (nodeData->mFlag & NODE_DATA_ROT_FLIP_SECOND) {
                        secondValue = -secondValue;
                    }
                    jntAnmResult->mRot.mElements[pivotUtil_[fixedIndex][2]] = secondValue;
                    if (nodeData->mFlag & NODE_DATA_ROT_FLIP_FIRST) {
                        firstValue = -firstValue;
                    }
                    jntAnmResult->mRot.mElements[pivotUtil_[fixedIndex][3]] = firstValue;
                } else {
                    jntAnmResult->mRot.mElements[0] = nodeData->mRotFirst;
                    jntAnmResult->mRot.mElements[1] = transRotData[0];
                    jntAnmResult->mRot.mElements[2] = transRotData[1];
                    jntAnmResult->mRot.mElements[3] = transRotData[2];
                    jntAnmResult->mRot.mElements[4] = transRotData[3];
                    jntAnmResult->mRot.mElements[5] = transRotData[4];
                    jntAnmResult->mRot.mElements[6] = transRotData[5];
                    jntAnmResult->mRot.mElements[7] = transRotData[6];
                    jntAnmResult->mRot.mElements[8] = transRotData[7];
                    transRotData += 8;
                }
                renderState->mFuncJntScale(jntAnmResult, transRotData, renderState->mC, nodeData->mFlag);
            }
        }
        renderState->mJntAnmResult = jntAnmResult;
    }
    if (callbackTiming == 2) {
        renderState->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        renderState->mCbVecFunc[6](renderState);
        callbackTiming = renderState->mCbVecFunc[6] ? renderState->mCbVecTiming[6] : 0;
        skip = renderState->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        skip = 0;
    }
    if (!skip && !(renderState->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
        renderState->mFuncJntMtx(renderState->mJntAnmResult);
    }
    renderState->mJntAnmResult = NULL;
    skipStore = 0;
    if (callbackTiming == 3) {
        renderState->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        renderState->mCbVecFunc[6](renderState);
        skipStore = renderState->mFlag & RENDER_STATE_SKIP_COMMAND;
    }
    if (option == 0x20 || option == 0x60) {
        commandSize++;
        if (!skipStore && !(renderState->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            storeIndex = renderState->mC[4];
            NNS_G3dGeBufferOP_N(0x13, &storeIndex, 1);
        }
    }
    renderState->mC += commandSize;
}

void NNSi_G3dFuncSbc_BB(NNSG3dRS *state, u32 mode) {
    u32 restoreIndex;
    u32 storeIndex;
    MtxFx44 clipMtx;
    MtxFx44 wvMtx;
    MtxFx44 cameraMtx;
    u32 commandSize = 2;
    Vec3 *position = &gSbcBillboardCommand.mPosition;
    Vec3 *scale = &gSbcBillboardCommand.mScale;
    u32 callbackTiming;
    u32 skip;

    if (state->mFlag & RENDER_STATE_SKIP_DRAW) {
        if (mode == 0x40 || mode == 0x60) {
            commandSize++;
        }
        if (mode == 0x20 || mode == 0x60) {
            commandSize++;
        }
        state->mC += commandSize;
        return;
    }
    if (mode == 0x40 || mode == 0x60) {
        commandSize++;
        if (!(state->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            if (mode == 0x40) {
                restoreIndex = state->mC[2];
            } else {
                restoreIndex = state->mC[3];
            }
            NNS_G3dGeBufferOP_N(0x14, &restoreIndex, 1);
        }
    }
    callbackTiming = state->mCbVecFunc[7] ? state->mCbVecTiming[7] : 0;
    if (callbackTiming == 1) {
        state->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        state->mCbVecFunc[7](state);
        callbackTiming = state->mCbVecFunc[7] ? state->mCbVecTiming[7] : 0;
        skip = state->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        skip = 0;
    }
    if (!(state->mFlag & RENDER_STATE_NO_GE_COMMANDS) && skip == 0) {
        NNS_G3dGeFlushBuffer();
        reg_G3X_GXFIFO = 0x151110;
        reg_G3X_GXFIFO = 0;
        reg_G3X_GXFIFO = 0;
        while (G3X_GetClipMtx(&clipMtx) != 0) {
        }
        if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_BASE_CAMERA) {
            MTX_Copy43To44_(NNS_G3dGlbGetWV(), &wvMtx);
            MTX_Concat44(&clipMtx, &wvMtx, &clipMtx);
        } else if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_CAMERA) {
            MTX_Copy43To44_(&NNS_G3dGlb.mCameraMtx, &cameraMtx);
            MTX_Concat44(&clipMtx, &cameraMtx, &clipMtx);
        }
        position->x = clipMtx.mRows[3].x;
        position->y = clipMtx.mRows[3].y;
        position->z = clipMtx.mRows[3].z;
        scale->x = VEC_Mag((const Vec3 *) &clipMtx.mRows[0]);
        scale->y = VEC_Mag((const Vec3 *) &clipMtx.mRows[1]);
        scale->z = VEC_Mag((const Vec3 *) &clipMtx.mRows[2]);
        if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_BASE_CAMERA) {
            reg_G3X_GXFIFO = 0x171012;
            MIi_CpuSend32(gSbcBillboardCommand.mOpArgs, &reg_G3X_GXFIFO, 8);
            MIi_CpuSend32(NNS_G3dGlbGetInvWV(), &reg_G3X_GXFIFO, 0x30);
            reg_G3X_GXFIFO = 0x1b19;
            MIi_CpuSend32(&gSbcBillboardCommand.mMatrix, &reg_G3X_GXFIFO, 0x3c);
        } else if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_CAMERA) {
            reg_G3X_GXFIFO = 0x171012;
            MIi_CpuSend32(gSbcBillboardCommand.mOpArgs, &reg_G3X_GXFIFO, 8);
            MIi_CpuSend32(NNS_G3dGlbGetInvV(), &reg_G3X_GXFIFO, 0x30);
            reg_G3X_GXFIFO = 0x1b19;
            MIi_CpuSend32(&gSbcBillboardCommand.mMatrix, &reg_G3X_GXFIFO, 0x3c);
        } else {
            MIi_CpuSend32(&gSbcBillboardCommand, &reg_G3X_GXFIFO, 0x48);
        }
    }
    if (callbackTiming != 3) {
        skip = 0;
    } else {
        state->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        state->mCbVecFunc[7](state);
        skip = state->mFlag & RENDER_STATE_SKIP_COMMAND;
    }
    if (mode == 0x20 || mode == 0x60) {
        commandSize++;
        if (skip == 0 && !(state->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            storeIndex = state->mC[2];
            NNS_G3dGeBufferOP_N(0x13, &storeIndex, 1);
        }
    }
    state->mC += commandSize;
}

void NNSi_G3dFuncSbc_BBY(NNSG3dRS *state, u32 mode) {
    u32 restoreIndex;
    u32 storeIndex;
    MtxFx44 clipMtx;
    MtxFx44 wvMtx;
    MtxFx44 cameraMtx;
    u32 commandSize = 2;
    Vec3 *position = &gSbcBillboardYCommand.mPosition;
    Vec3 *scale = &gSbcBillboardYCommand.mScale;
    MtxFx33 *rotationMtx = &gSbcBillboardYCommand.mMatrix;
    u32 callbackTiming;
    u32 skip;

    if (state->mFlag & RENDER_STATE_SKIP_DRAW) {
        if (mode == 0x40 || mode == 0x60) {
            commandSize++;
        }
        if (mode == 0x20 || mode == 0x60) {
            commandSize++;
        }
        state->mC += commandSize;
        return;
    }
    if (mode == 0x40 || mode == 0x60) {
        commandSize++;
        if (!(state->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            if (mode == 0x40) {
                restoreIndex = state->mC[2];
            } else {
                restoreIndex = state->mC[3];
            }
            NNS_G3dGeBufferOP_N(0x14, &restoreIndex, 1);
        }
    }
    callbackTiming = state->mCbVecFunc[8] ? state->mCbVecTiming[8] : 0;
    if (callbackTiming == 1) {
        state->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        state->mCbVecFunc[8](state);
        callbackTiming = state->mCbVecFunc[8] ? state->mCbVecTiming[8] : 0;
        skip = state->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        skip = 0;
    }
    if (!(state->mFlag & RENDER_STATE_NO_GE_COMMANDS) && skip == 0) {
        NNS_G3dGeFlushBuffer();
        reg_G3X_GXFIFO = 0x151110;
        reg_G3X_GXFIFO = 0;
        reg_G3X_GXFIFO = 0;
        while (G3X_GetClipMtx(&clipMtx) != 0) {
        }
        if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_BASE_CAMERA) {
            MTX_Copy43To44_(NNS_G3dGlbGetWV(), &wvMtx);
            MTX_Concat44(&clipMtx, &wvMtx, &clipMtx);
        } else if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_CAMERA) {
            MTX_Copy43To44_(&NNS_G3dGlb.mCameraMtx, &cameraMtx);
            MTX_Concat44(&clipMtx, &cameraMtx, &clipMtx);
        }
        position->x = clipMtx.mRows[3].x;
        position->y = clipMtx.mRows[3].y;
        position->z = clipMtx.mRows[3].z;
        scale->x = VEC_Mag((const Vec3 *) &clipMtx.mRows[0]);
        scale->y = VEC_Mag((const Vec3 *) &clipMtx.mRows[1]);
        scale->z = VEC_Mag((const Vec3 *) &clipMtx.mRows[2]);
        if (clipMtx.mRows[1].y != 0 || clipMtx.mRows[1].z != 0) {
            VEC_Normalize((const Vec3 *) &clipMtx.mRows[1], &rotationMtx->mRows[1]);
            rotationMtx->mRows[2].y = -rotationMtx->mRows[1].z;
            rotationMtx->mRows[2].z = rotationMtx->mRows[1].y;
        } else {
            VEC_Normalize((const Vec3 *) &clipMtx.mRows[2], &rotationMtx->mRows[2]);
            rotationMtx->mRows[1].z = -rotationMtx->mRows[2].y;
            rotationMtx->mRows[1].y = rotationMtx->mRows[2].z;
        }
        if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_BASE_CAMERA) {
            reg_G3X_GXFIFO = 0x171012;
            MIi_CpuSend32(gSbcBillboardYCommand.mOpArgs, &reg_G3X_GXFIFO, 8);
            MIi_CpuSend32(NNS_G3dGlbGetInvWV(), &reg_G3X_GXFIFO, 0x30);
            reg_G3X_GXFIFO = 0x1b19;
            MIi_CpuSend32(&gSbcBillboardYCommand.mMatrix, &reg_G3X_GXFIFO, 0x3c);
        } else if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_CAMERA) {
            reg_G3X_GXFIFO = 0x171012;
            MIi_CpuSend32(gSbcBillboardYCommand.mOpArgs, &reg_G3X_GXFIFO, 8);
            MIi_CpuSend32(NNS_G3dGlbGetInvV(), &reg_G3X_GXFIFO, 0x30);
            reg_G3X_GXFIFO = 0x1b19;
            MIi_CpuSend32(&gSbcBillboardYCommand.mMatrix, &reg_G3X_GXFIFO, 0x3c);
        } else {
            MIi_CpuSend32(&gSbcBillboardYCommand, &reg_G3X_GXFIFO, 0x48);
        }
    }
    if (callbackTiming != 3) {
        skip = 0;
    } else {
        state->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        state->mCbVecFunc[8](state);
        skip = state->mFlag & RENDER_STATE_SKIP_COMMAND;
    }
    if (mode == 0x20 || mode == 0x60) {
        commandSize++;
        if (skip == 0 && !(state->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            storeIndex = state->mC[2];
            NNS_G3dGeBufferOP_N(0x13, &storeIndex, 1);
        }
    }
    state->mC += commandSize;
}

static inline void ClearSbcMemory(void *dest, u32 size) {
    volatile u32 data = 0;
    MIi_CpuClearFast(data, dest, size);
}

static inline void AddScaledMtx33_inline(MtxFx33 *sum, const s32 *mtx, fx64 weight) {
    sum->mElements[0] += (weight * mtx[0]) >> 12;
    sum->mElements[1] += (weight * mtx[1]) >> 12;
    sum->mElements[2] += (weight * mtx[2]) >> 12;
    sum->mElements[3] += (weight * mtx[3]) >> 12;
    sum->mElements[4] += (weight * mtx[4]) >> 12;
    sum->mElements[5] += (weight * mtx[5]) >> 12;
    sum->mElements[6] += (weight * mtx[6]) >> 12;
    sum->mElements[7] += (weight * mtx[7]) >> 12;
    sum->mElements[8] += (weight * mtx[8]) >> 12;
}

// Stores the weighted sum of matrices. The command holds the store slot, the count, then for each matrix its stack
// slot, its index and its weight in 1/256. Each normal matrix is added one pass late, after it has been read back.
void NNSi_G3dFuncSbc_NODEMIX(NNSG3dRS *renderState, u32 option) {
    struct EvpMtx *evpMtx;
    u32 mtxCount;
    u32 isCached;
    fx64 prevWeight;
    u8 *entry;
    u32 i;
    s32 *posCache;
    s32 *nrmCache;
    u32 nodeIndex;
    s32 weight;
    struct {
        MtxFx43 pos;
        MtxFx33 nrm;
    } sum;

    evpMtx = OFFSET_PTR(struct EvpMtx, renderState->mRenderObj->mResMdl, renderState->mRenderObj->mResMdl->mOfsEvpMtx);
    mtxCount = renderState->mC[2];
    prevWeight = 0;
    entry = renderState->mC + 3;
    ClearSbcMemory(&sum, sizeof(sum));
    NNS_G3dGeFlushBuffer();
    reg_G3_MTX_MODE = 0;
    reg_G3_MTX_STORE = 1;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
    for (i = 0; i < mtxCount; i++) {
        nodeIndex = entry[1];
        isCached = renderState->mIsEvpCached[nodeIndex >> 5] & (1 << (nodeIndex & 31));
        posCache = gEvpCache[nodeIndex].mMtx;
        if (!isCached) {
            renderState->mIsEvpCached[nodeIndex >> 5] |= 1 << (nodeIndex & 31);
            reg_G3_MTX_RESTORE = entry[0];
            reg_G3_MTX_MODE = 1;
            G3_MultMtx43(&evpMtx[nodeIndex].mMtx);
        }
        if (i != 0) {
            AddScaledMtx33_inline(&sum.nrm, nrmCache, prevWeight);
        }
        if (!isCached) {
            while (G3X_GetClipMtx(posCache) != 0) {
            }
            reg_G3_MTX_MODE = 2;
            G3_MultMtx33(&evpMtx[nodeIndex].mNrmMtx);
        }
// The address of gEvpCache[nodeIndex].mNrmMtx.
        nrmCache = ((struct EvpCacheEntry *) gEvpCache[0].mNrmMtx)[nodeIndex].mMtx;
        weight = entry[2] << 4;
        sum.pos.mRows[0].x += ((s64) weight * posCache[0]) >> 12;
        sum.pos.mRows[0].y += ((s64) weight * posCache[1]) >> 12;
        sum.pos.mRows[0].z += ((s64) weight * posCache[2]) >> 12;
        sum.pos.mRows[1].x += ((s64) weight * posCache[4]) >> 12;
        sum.pos.mRows[1].y += ((s64) weight * posCache[5]) >> 12;
        sum.pos.mRows[1].z += ((s64) weight * posCache[6]) >> 12;
        sum.pos.mRows[2].x += ((s64) weight * posCache[8]) >> 12;
        sum.pos.mRows[2].y += ((s64) weight * posCache[9]) >> 12;
        sum.pos.mRows[2].z += ((s64) weight * posCache[10]) >> 12;
        sum.pos.mRows[3].x += ((s64) weight * posCache[12]) >> 12;
        sum.pos.mRows[3].y += ((s64) weight * posCache[13]) >> 12;
        sum.pos.mRows[3].z += ((s64) weight * posCache[14]) >> 12;
        prevWeight = weight;
        entry += 3;
        if (!isCached) {
            while (G3X_GetVectorMtx(nrmCache) != 0) {
            }
        }
    }
    AddScaledMtx33_inline(&sum.nrm, nrmCache, prevWeight);
    G3_LoadMtx43(&sum.nrm);
    reg_G3_MTX_MODE = 1;
    G3_LoadMtx43(&sum.pos);
    reg_G3_MTX_MODE = 0;
    reg_G3_MTX_RESTORE = 1;
    reg_G3_MTX_MODE = 2;
    reg_G3_MTX_STORE = renderState->mC[1];
    renderState->mC += (renderState->mC[2] + 1) * 3;
}

static inline void RunSbcCallbackTiming1(NNSG3dRS *renderState, s32 cbIndex, u32 *cbTiming, u32 *skip) {
    *cbTiming = renderState->mCbVecFunc[cbIndex] ? renderState->mCbVecTiming[cbIndex] : 0;
    if (*cbTiming == 1) {
        renderState->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        renderState->mCbVecFunc[cbIndex](renderState);
        *cbTiming = renderState->mCbVecFunc[cbIndex] ? renderState->mCbVecTiming[cbIndex] : 0;
        *skip = renderState->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        *skip = 0;
    }
}

void NNSi_G3dFuncSbc_CALLDL(NNSG3dRS *renderState, u32 option) {
    u32 callbackTiming;
    u32 skip;
    u8 *commandBytes;

    RunSbcCallbackTiming1(renderState, 10, &callbackTiming, &skip);
    if (!(renderState->mFlag & RENDER_STATE_NO_GE_COMMANDS) && skip == 0) {
        commandBytes = renderState->mC;
        NNS_G3dGeSendDL(commandBytes +
                            (commandBytes[1] | commandBytes[2] << 8 | commandBytes[3] << 16 | commandBytes[4] << 24),
                        commandBytes[5] | commandBytes[6] << 8 | commandBytes[7] << 16 | commandBytes[8] << 24);
    }
    if (callbackTiming == 3) {
        renderState->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        renderState->mCbVecFunc[10](renderState);
    }
    renderState->mC += 9;
}

void NNSi_G3dFuncSbc_POSSCALE(NNSG3dRS *renderState, u32 option) {
    u32 scale[3];
    u32 scaleValue;

    if (!(renderState->mFlag & RENDER_STATE_NO_GE_COMMANDS) && !(renderState->mFlag & RENDER_STATE_SKIP_DRAW)) {
        if (option == 0) {
            scaleValue = renderState->mPosScale;
            scale[2] = scaleValue;
            scale[1] = scaleValue;
            scale[0] = scaleValue;
        } else {
            scaleValue = renderState->mInvPosScale;
            scale[2] = scaleValue;
            scale[1] = scaleValue;
            scale[0] = scaleValue;
        }
        NNS_G3dGeBufferOP_N(0x1b, scale, 3);
    }
    renderState->mC += 1;
}

static inline void WriteMaterialExtraMatrix(NNSG3dRS *renderState) {
    NNSG3dResMat *resMat;
    NNSG3dResDictEntryHeader *dictHeader;
    NNSG3dResMatData *matData;
    u32 matFlags;
    u8 *mtxData;

    resMat = renderState->mResMat;
    dictHeader = OFFSET_PTR(NNSG3dResDictEntryHeader, &resMat->mDict, resMat->mDict.mOfsEntry);
    matData = OFFSET_PTR(NNSG3dResMatData, resMat, *DICT_ENTRY(u32, dictHeader, renderState->mC[1]));
    matFlags = matData->mFlag;
    if (matFlags & MATERIAL_HAS_EXTRA_MATRIX) {
        mtxData = matData->mTexMtxData;
        if (!(matFlags & MATERIAL_TEX_SCALE_OMITTED)) {
            mtxData += 8;
        }
        if (!(matFlags & MATERIAL_TEX_ROT_OMITTED)) {
            mtxData += 4;
        }
        if (!(matFlags & MATERIAL_TEX_MOVE_OMITTED)) {
            mtxData += 8;
        }
        NNS_G3dGeBufferOP_N(0x18, mtxData, 0x10);
    }
}

static inline void RunSbcCallbackTiming2(NNSG3dRS *renderState, s32 cbIndex, u32 *cbTiming, u32 *skip) {
    if (*cbTiming == 2) {
        renderState->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        renderState->mCbVecFunc[cbIndex](renderState);
        *cbTiming = renderState->mCbVecFunc[cbIndex] ? renderState->mCbVecTiming[cbIndex] : 0;
        *skip = renderState->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        *skip = 0;
    }
}

static inline u32 RunSbcCallbackTiming3(NNSG3dRS *renderState, s32 cbIndex, u32 cbTiming) {
    u32 skip;

    if (cbTiming != 3) {
        skip = 0;
    } else {
        renderState->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        renderState->mCbVecFunc[cbIndex](renderState);
        skip = renderState->mFlag & RENDER_STATE_SKIP_COMMAND;
    }
    return skip;
}

void NNSi_G3dFuncSbc_ENVMAP(NNSG3dRS *renderState, u32 option) {
    u32 texMode;
    u32 texCoord;
    u32 vecMode;
    u32 texModeForMult;
    u32 vecModeAtEnd;
    s32 vectorMtx[9];
    s32 scale[3];
    u32 width;
    u32 height;
    u32 callbackTiming;
    u32 skip;
    NNSG3dMatAnmResult *matResult;

    if (!(renderState->mFlag & RENDER_STATE_SKIP_DRAW) && (renderState->mFlag & RENDER_STATE_NODE_VISIBLE)) {
        if ((renderState->mMatAnmResult->mPrmTexImage & 0xc0000000) != TEXCOORD_SOURCE_ENVIRONMENT) {
            renderState->mMatAnmResult->mPrmTexImage &= ~0xc0000000;
            renderState->mMatAnmResult->mPrmTexImage |= TEXCOORD_SOURCE_ENVIRONMENT;
            gEnvMapTexImageParamCommand[1] = renderState->mMatAnmResult->mPrmTexImage;
            NNS_G3dGeBufferOP_N(gEnvMapTexImageParamCommand[0], &gEnvMapTexImageParamCommand[1], 1);
        }
        texMode = 3;
        NNS_G3dGeBufferOP_N(0x10, &texMode, 1);
        RunSbcCallbackTiming1(renderState, 12, &callbackTiming, &skip);
        if (skip == 0) {
            matResult = renderState->mMatAnmResult;
            width = matResult->mOrigWidth;
            height = matResult->mOrigHeight;
            scale[0] = width << 15;
            scale[1] = -height << 15;
            scale[2] = 0x10000;
            NNS_G3dGeBufferOP_N(0x1b, scale, 3);
            texCoord = PACK_HALFWORDS_S16(width << 3, height << 3);
            NNS_G3dGeBufferOP_N(0x22, &texCoord, 1);
        }
        RunSbcCallbackTiming2(renderState, 12, &callbackTiming, &skip);
        if (skip == 0) {
            WriteMaterialExtraMatrix(renderState);
        }
        skip = RunSbcCallbackTiming3(renderState, 12, callbackTiming);
        if (skip == 0) {
            vecMode = 2;
            NNS_G3dGeBufferOP_N(0x10, &vecMode, 1);
            NNS_G3dGetCurrentMtx(0, vectorMtx);
            texModeForMult = 3;
            NNS_G3dGeBufferOP_N(0x10, &texModeForMult, 1);
            if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_BASE_CAMERA) {
                NNS_G3dGeBufferOP_N(0x1a, &NNS_G3dGlb.mCameraMtx, 9);
                NNS_G3dGeBufferOP_N(0x1a, &NNS_G3dGlb.mPrmBaseRot, 9);
                NNS_G3dGeBufferOP_N(0x1a, vectorMtx, 9);
            } else if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_CAMERA) {
                NNS_G3dGeBufferOP_N(0x1a, &NNS_G3dGlb.mCameraMtx, 9);
                NNS_G3dGeBufferOP_N(0x1a, vectorMtx, 9);
            } else {
                NNS_G3dGeBufferOP_N(0x1a, vectorMtx, 9);
            }
        }
        vecModeAtEnd = 2;
        NNS_G3dGeBufferOP_N(0x10, &vecModeAtEnd, 1);
    }
    renderState->mC += 3;
}

void NNSi_G3dFuncSbc_PRJMAP(NNSG3dRS *renderState, u32 option) {
    u32 storeIndex;
    u32 texCoord;
    u32 vecMode;
    u32 restoreIndex;
    MtxFx43 currentMtx;
    s32 clipMtx[16];
    u32 width;
    u32 height;
    u32 callbackTiming;
    u32 skip;
    NNSG3dMatAnmResult *matResult;

    if (!(renderState->mFlag & RENDER_STATE_SKIP_DRAW) && (renderState->mFlag & RENDER_STATE_NODE_VISIBLE)) {
        NNS_G3dGetCurrentMtx(&currentMtx, 0);
        storeIndex = 30;
        NNS_G3dGeBufferOP_N(0x13, &storeIndex, 1);
        if ((renderState->mMatAnmResult->mPrmTexImage & 0xc0000000) != TEXCOORD_SOURCE_PROJECTION) {
            renderState->mMatAnmResult->mPrmTexImage &= ~0xc0000000;
            renderState->mMatAnmResult->mPrmTexImage |= TEXCOORD_SOURCE_PROJECTION;
            gPrjMapTexImageParamCommand[1] = renderState->mMatAnmResult->mPrmTexImage;
            NNS_G3dGeBufferOP_N(gPrjMapTexImageParamCommand[0], &gPrjMapTexImageParamCommand[1], 1);
        }
        RunSbcCallbackTiming1(renderState, 13, &callbackTiming, &skip);
        if (skip == 0) {
            matResult = renderState->mMatAnmResult;
            height = matResult->mOrigHeight;
            width = matResult->mOrigWidth;
            gPrjMapTextureMtx[0] = width << 15;
            gPrjMapTextureMtx[5] = -height << 15;
            gPrjMapTextureMtx[12] = width << 15;
            gPrjMapTextureMtx[13] = height << 15;
            NNS_G3dGeBufferOP_N(0x16, gPrjMapTextureMtx, 0x10);
        }
        RunSbcCallbackTiming2(renderState, 13, &callbackTiming, &skip);
        if (skip == 0) {
            WriteMaterialExtraMatrix(renderState);
        }
        skip = RunSbcCallbackTiming3(renderState, 13, callbackTiming);
        if (skip == 0) {
            if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_BASE_CAMERA) {
                NNS_G3dGeBufferOP_N(0x1c, &NNS_G3dGlb.mPrmBaseTrans, 3);
                NNS_G3dGeBufferOP_N(0x1a, &NNS_G3dGlb.mPrmBaseRot, 9);
                NNS_G3dGeBufferOP_N(0x19, &currentMtx, 0xc);
            } else if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_CAMERA) {
                NNS_G3dGeBufferOP_N(0x19, &currentMtx, 0xc);
            } else {
                NNS_G3dGeBufferOP_N(0x19, NNS_G3dGlbGetInvV(), 0xc);
                NNS_G3dGeBufferOP_N(0x19, &currentMtx, 0xc);
            }
            NNS_G3dGeFlushBuffer();
            reg_G3_MTX_MODE = 0;
            reg_G3_MTX_PUSH = 0;
            reg_G3_MTX_IDENTITY = 0;
            while (G3X_GetClipMtx(&clipMtx) != 0) {
            }
            reg_G3_MTX_POP = 1;
            reg_G3_MTX_MODE = 3;
            NNS_G3dGeBufferOP_N(0x16, clipMtx, 0x10);
            texCoord = PACK_HALFWORDS((s16) (clipMtx[12] >> 4 << 2 >> 10), clipMtx[13] >> 4 << 8 >> 16);
            NNS_G3dGeBufferOP_N(0x22, &texCoord, 1);
        }
        vecMode = 2;
        NNS_G3dGeBufferOP_N(0x10, &vecMode, 1);
        restoreIndex = 30;
        NNS_G3dGeBufferOP_N(0x14, &restoreIndex, 1);
    }
    renderState->mC += 3;
}
