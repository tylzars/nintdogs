#include "code_02075030.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_0207a970.h"
#include "code_0207a9f8.h"
#include "code_0207aa7c.h"
#include "code_0207bbf4.h"
#include "code_0207ae28.h"
#include "code_0207b494.h"
#include "code_02077618.h"
#include "code_0207782c.h"
#include "linked_list_add_remove_and_walk.h"
#include "texture_pattern_anim_lookup.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02074848.h"
#include "animation_object_calc.h"
#include "code_02067ef8.h"
#include "code_02073dc4.h"
#include "code_0207470c.h"
#include "code_02074794.h"
#include "code_020748c0.h"
#include "code_02077a28.h"
#include "geometry_clear_fog_and_matrix_stack.h"
#include "matrix_concat_and_fixed_division.h"
#include "registers.h"
#include "code_020742bc.h"
#include "background_pointer_getters.h"
#include "matrix_4x3_basic_2.h"
#include "model_material_set.h"
#include "data_0213cb68.h"
#include "data_02151ec0.h"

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
        *cbTiming = renderState->mCbVecFunc[cbIndex] != 0 ? renderState->mCbVecTiming[cbIndex] : 0;
        return renderState->mFlag & 0x40;
    }
    return 0;
}

void G3dDrawInternal_Loop_(NNSG3dRS *renderState) {
    s32 v2;
    do {
        renderState->mFlag &= ~0x40;
        v2 = *renderState->mC;
        NNS_G3dFuncSbcTable.mCommandCallbacks[v2 & 0x1f](renderState, v2 & 0xe0);
    } while ((renderState->mFlag & 0x20) == 0);
}

void G3dDrawInternal_(NNSG3dRS *renderState, NNSG3dRenderObj *renderObj) {
    {
        vu32 v1 = 0;
        MIi_CpuClearFast(v1, renderState, sizeof(NNSG3dRS));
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
    if (renderObj->mCbFunc != 0 && renderObj->mCbCmd < RENDER_COMMAND_VECTOR_LENGTH) {
        renderState->mCbVecFunc[renderObj->mCbCmd] = renderObj->mCbFunc;
        renderState->mCbVecTiming[renderObj->mCbCmd] = renderObj->mCbTiming;
    }
    if ((renderObj->mFlag & 1) != 0) {
        renderState->mFlag |= 0x80;
    }
    if ((renderObj->mFlag & 2) != 0) {
        renderState->mFlag |= 0x100;
    }
    if ((renderObj->mFlag & 4) != 0) {
        renderState->mFlag |= 0x200;
    }
    if ((renderObj->mFlag & 8) != 0) {
        renderState->mFlag |= 0x400;
    }
    if (renderObj->mCbInitFunc != 0) {
        renderObj->mCbInitFunc(renderState);
    }
    G3dDrawInternal_Loop_(renderState);
    renderObj->mFlag &= ~1;
}

void SbcUpdateHintVec_(u32 *a0, const NNSG3dAnmObj *a1) {
    s32 v0;

    while (a1 != 0) {
        for (v0 = 0; v0 < a1->mNumMapData; v0++) {
            if ((a1->mMapData[v0] & 0x100) != 0) {
                a0[v0 >> 5] |= 1 << (v0 & 0x1f);
            }
        }
        a1 = a1->mNext;
    }
}

void NNS_G3dDraw(NNSG3dRenderObj *renderObj) {
    NNSG3dRS b;

    if ((renderObj->mFlag & 0x10) == 0x10) {
        {
            vu32 v1 = 0;
            MIi_CpuClear32(v1, renderObj->mHintMatAnmExist, sizeof(renderObj->mHintMatAnmExist));
        }
        {
            vu32 v2 = 0;
            MIi_CpuClear32(v2, renderObj->mHintJntAnmExist, sizeof(renderObj->mHintJntAnmExist));
        }
        {
            vu32 v3 = 0;
            MIi_CpuClear32(v3, renderObj->mHintVisAnmExist, sizeof(renderObj->mHintVisAnmExist));
        }
        if (renderObj->mAnmMat != 0) {
            SbcUpdateHintVec_(renderObj->mHintMatAnmExist, renderObj->mAnmMat);
        }
        if (renderObj->mAnmJnt != 0) {
            SbcUpdateHintVec_(renderObj->mHintJntAnmExist, renderObj->mAnmJnt);
        }
        if (renderObj->mAnmVis != 0) {
            SbcUpdateHintVec_(renderObj->mHintVisAnmExist, renderObj->mAnmVis);
        }
        renderObj->mFlag &= ~0x10;
    }
    if (NNS_G3dRS != 0) {
        G3dDrawInternal_(NNS_G3dRS, renderObj);
    } else {
        NNS_G3dRS = &b;
        G3dDrawInternal_(NNS_G3dRS, renderObj);
        NNS_G3dRS = 0;
    }
}

void NNSi_G3dFuncSbc_NOP(NNSG3dRS *a0, u32 a1) {
    NNSG3dSbcCallBackFunc v1;

    v1 = a0->mCbVecFunc[0];
    if (v1 != 0) {
        v1(a0);
    }
    a0->mC++;
}

void NNSi_G3dFuncSbc_RET(NNSG3dRS *a0, u32 a1) {
    NNSG3dSbcCallBackFunc v1;

    v1 = a0->mCbVecFunc[1];
    if (v1 != 0) {
        v1(a0);
    }
    a0->mFlag |= 0x20;
}

void NNSi_G3dFuncSbc_NODE(NNSG3dRS *a0, u32 a1) {
    u32 v0;
    u32 v1;

    if ((a0->mFlag & 0x200) == 0) {
        a0->mCurrentNode = a0->mC[1];
        v0 = a0->mCurrentNode;
        a0->mFlag |= 4;
        a0->mVisAnmResult = &a0->mTmpVisAnmResult;
        v1 = a0->mCbVecFunc[2] != 0 ? a0->mCbVecTiming[2] : 0;
        if (RunSbcCallbackAtTiming(a0, 2, &v1, 1) == 0) {
            if (a0->mRenderObj->mAnmVis == 0 || (a0->mRenderObj->mHintVisAnmExist[v0 >> 5] & (1 << (v0 & 0x1f))) == 0 ||
                a0->mRenderObj->mFuncBlendVis(a0->mVisAnmResult, a0->mRenderObj->mAnmVis, v0) == 0) {
                a0->mVisAnmResult->mIsVisible = a0->mC[2] & 1;
            }
        }
        if (RunSbcCallbackAtTiming(a0, 2, &v1, 2) == 0) {
            if (a0->mVisAnmResult->mIsVisible != 0) {
                a0->mFlag |= 1;
            } else {
                a0->mFlag &= ~1;
            }
        }
        RunSbcCallbackAtTiming(a0, 2, &v1, 3);
    }
    a0->mC += 3;
}

void NNSi_G3dFuncSbc_MTX(NNSG3dRS *a0, u32 a1) {
    u32 v0;
    u32 b0;

    if ((a0->mFlag & 0x200) == 0 && (a0->mFlag & 1) != 0) {
        v0 = a0->mCbVecFunc[3] != 0 ? a0->mCbVecTiming[3] : 0;
        if (RunSbcCallbackAtTiming(a0, 3, &v0, 1) == 0) {
            b0 = a0->mC[1];
            if ((a0->mFlag & 0x100) == 0) {
                NNS_G3dGeBufferOP_N(0x14, &b0, 1);
            }
        }
        RunSbcCallbackAtTiming(a0, 3, &v0, 3);
    }
    a0->mC += 2;
}

void NNSi_G3dFuncSbc_MAT_InternalDefault(NNSG3dRS *renderState, u32 option, const NNSG3dResMatData *matData,
                                         u32 materialIndex) {
    u32 v0;
    u32 v1;
    NNSG3dMatAnmResult *v2;
    const NNSG3dResDictEntryHeader *v3;
    const u8 *v4;
    u32 b0[7];

    renderState->mCurrentMat = materialIndex;
    renderState->mFlag |= 8;
    renderState->mMatAnmResult = &renderState->mTmpMatAnmResult;
    v0 = renderState->mCbVecFunc[4] != 0 ? renderState->mCbVecTiming[4] : 0;
    if (RunSbcCallbackAtTiming(renderState, 4, &v0, 1) == 0) {
        if (renderState->mRenderObj->mRecMatAnm != 0 && (renderState->mFlag & 0x80) == 0) {
            v2 = renderState->mRenderObj->mRecMatAnm + materialIndex;
        } else if ((option == 0x20 || option == 0x40) &&
                   (renderState->mIsMatCached[materialIndex >> 5] & (1 << (materialIndex & 0x1f))) != 0) {
            v2 = renderState->mRenderObj->mRecMatAnm != 0 ? renderState->mRenderObj->mRecMatAnm + materialIndex
                                                          : &gMatCache[materialIndex];
        } else {
            if (renderState->mRenderObj->mRecMatAnm != 0) {
                renderState->mIsMatCached[materialIndex >> 5] |= 1 << (materialIndex & 0x1f);
                v2 = renderState->mRenderObj->mRecMatAnm + materialIndex;
            } else if (option == 0x40) {
                renderState->mIsMatCached[materialIndex >> 5] |= 1 << (materialIndex & 0x1f);
                v2 = &gMatCache[materialIndex];
            } else {
                v2 = &renderState->mTmpMatAnmResult;
            }
            v2->mFlag = 0;
            v3 = OFFSET_PTR(NNSG3dResDictEntryHeader, &renderState->mResMat->mDict,
                            renderState->mResMat->mDict.mOfsEntry);
            if ((OFFSET_PTR(NNSG3dResMatData, renderState->mResMat, *DICT_ENTRY(u32, v3, materialIndex))->mFlag &
                 MATERIAL_DROP_ALPHA) != 0) {
                v2->mFlag |= 0x20;
            }
            v1 = matColorMask_[(matData->mFlag >> 6) & 7];
            v2->mPrmMatColor0 = (NNS_G3dGlb.mPrmMatColor0 & ~v1) | (matData->mDiffAmb & v1);
            v1 = matColorMask_[(matData->mFlag >> 9) & 7];
            v2->mPrmMatColor1 = (NNS_G3dGlb.mPrmMatColor1 & ~v1) | (matData->mSpecEmi & v1);
            v1 = matData->mPolyAttrMask;
            v2->mPrmPolygonAttr = (NNS_G3dGlb.mPrmPolygonAttr & ~v1) | (matData->mPolyAttr & v1);
            v2->mPrmTexImage = matData->mTexImageParam;
            v2->mPrmTexPltt = matData->mTexPlttBase;
            if ((matData->mFlag & MATERIAL_HAS_TEX_MATRIX) != 0) {
                v4 = matData->mTexMtxData;
                if ((matData->mFlag & MATERIAL_TEX_SCALE_OMITTED) == 0) {
                    v2->mScaleST[0] = ((const s32 *) v4)[0];
                    v2->mScaleST[1] = ((const s32 *) v4)[1];
                    v4 += 8;
                } else {
                    v2->mFlag |= MAT_RESULT_TEX_UNIT_SCALE;
                }
                if ((matData->mFlag & MATERIAL_TEX_ROT_OMITTED) == 0) {
                    v2->mSinCosR[0] = ((const s16 *) v4)[0];
                    v2->mSinCosR[1] = ((const s16 *) v4)[1];
                    v4 += 4;
                } else {
                    v2->mFlag |= MAT_RESULT_TEX_NO_ROTATION;
                }
                if ((matData->mFlag & MATERIAL_TEX_MOVE_OMITTED) == 0) {
                    v2->mTransST[0] = ((const s32 *) v4)[0];
                    v2->mTransST[1] = ((const s32 *) v4)[1];
                } else {
                    v2->mFlag |= MAT_RESULT_TEX_NO_TRANSLATION;
                }
                v2->mFlag |= MAT_RESULT_TEX_MATRIX_SET;
            }
            if (renderState->mRenderObj->mAnmMat != 0 &&
                (renderState->mRenderObj->mHintMatAnmExist[materialIndex >> 5] & (1 << (materialIndex & 0x1f))) != 0) {
                renderState->mRenderObj->mFuncBlendMat(v2, renderState->mRenderObj->mAnmMat, materialIndex);
            }
            if ((v2->mFlag & 0x18) != 0) {
                v2->mOrigWidth = matData->mOrigWidth;
                v2->mOrigHeight = matData->mOrigHeight;
                v2->mMagW = matData->mMagW;
                v2->mMagH = matData->mMagH;
            }
        }
        renderState->mMatAnmResult = v2;
    }
    if (RunSbcCallbackAtTiming(renderState, 4, &v0, 2) == 0) {
        v2 = renderState->mMatAnmResult;
        if ((v2->mPrmPolygonAttr & MATERIAL_POLY_ALPHA_MASK) != 0) {
            if ((v2->mFlag & 0x20) != 0) {
                v2->mPrmPolygonAttr &= ~MATERIAL_POLY_ALPHA_MASK;
            }
            renderState->mFlag &= ~2;
            if ((renderState->mFlag & 0x100) == 0) {
                b0[0] = 0x293130;
                b0[1] = v2->mPrmMatColor0;
                b0[2] = v2->mPrmMatColor1;
                b0[3] = v2->mPrmPolygonAttr;
                b0[4] = 0x2b2a;
                b0[5] = v2->mPrmTexImage;
                b0[6] = v2->mPrmTexPltt;
                NNS_G3dGeBufferOP_N(b0[0], &b0[1], 6);
                if ((v2->mFlag & 0x18) != 0) {
                    renderState->mFuncTexMtx(v2);
                }
            }
        } else {
            renderState->mFlag |= 2;
        }
    }
    RunSbcCallbackAtTiming(renderState, 4, &v0, 3);
}

void NNSi_G3dFuncSbc_MAT(NNSG3dRS *renderState, u32 option) {
    u32 v1;
    u32 v2;
    NNSG3dResMat *v3;
    NNSG3dResDictEntryHeader *v4;
    NNSG3dResMatData *v5;

    v1 = renderState->mFlag;
    if (!(v1 & RENDER_STATE_SKIP_DRAW)) {
        v2 = renderState->mC[1];
        if ((v1 & RENDER_STATE_NODE_VISIBLE) || !(v1 & RENDER_STATE_MATERIAL_SET) || v2 != renderState->mCurrentMat) {
            v3 = renderState->mResMat;
            v4 = OFFSET_PTR(NNSG3dResDictEntryHeader, &v3->mDict, v3->mDict.mOfsEntry);
            v5 = OFFSET_PTR(NNSG3dResMatData, v3, *DICT_ENTRY(u32, v4, v2));
            NNS_G3dFuncSbcMatTable[v5->mItemTag](renderState, option, v5, v2);
        }
    }
    renderState->mC += 2;
}

void NNSi_G3dFuncSbc_SHP_InternalDefault(NNSG3dRS *a0, u32 a1, NNSG3dResShpData *a2, u32 a3) {
    u32 v1;
    u32 v2;

    v1 = a0->mCbVecFunc[5] ? a0->mCbVecTiming[5] : 0;
    if (v1 == 1) {
        a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        a0->mCbVecFunc[5](a0);
        v1 = a0->mCbVecFunc[5] ? a0->mCbVecTiming[5] : 0;
        v2 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        v2 = 0;
    }
    if (v2 == 0 && !(a0->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
        NNS_G3dGeSendDL(OFFSET_PTR(u8, a2, a2->mOfsDL), a2->mSizeDL);
    }
    if (v1 == 2) {
        a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        a0->mCbVecFunc[5](a0);
        v1 = a0->mCbVecFunc[5] ? a0->mCbVecTiming[5] : 0;
    }
    if (v1 == 3) {
        a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        a0->mCbVecFunc[5](a0);
    }
}

void NNSi_G3dFuncSbc_SHP(NNSG3dRS *renderState, u32 option) {
    u32 v1;
    u32 v2;
    NNSG3dResShp *v3;
    NNSG3dResDictEntryHeader *v4;
    NNSG3dResShpData *v5;

    v1 = renderState->mFlag;
    if (!(v1 & RENDER_STATE_SKIP_DRAW) && (v1 & RENDER_STATE_NODE_VISIBLE) && !(v1 & RENDER_STATE_NO_ALPHA)) {
        v3 = renderState->mResShp;
        v2 = renderState->mC[1];
        v4 = OFFSET_PTR(NNSG3dResDictEntryHeader, &v3->mDict, v3->mDict.mOfsEntry);
        v5 = OFFSET_PTR(NNSG3dResShpData, v3, *DICT_ENTRY(u32, v4, v2));
        NNS_G3dFuncSbcShpTable[v5->mItemTag](renderState, option, v5, v2);
    }
    renderState->mC += 2;
}

void NNSi_G3dFuncSbc_NODEDESC(NNSG3dRS *renderState, u32 option) {
    s32 v1;
    s32 v2;
    u32 b0;
    u32 b1;
    u32 b2;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    NNSG3dJntAnmResult *v9;
    NNSG3dResDictEntryHeader *v10;
    NNSG3dResDict *v11;
    s16 *v12;
    NNSG3dResNodeData *v13;
    s32 v14;
    NNSG3dRenderObj *v15;
    s32 v16;

    v6 = renderState->mC[1];
    v7 = 4;
    renderState->mCurrentNodeDesc = v6;
    renderState->mFlag |= RENDER_STATE_NODE_DESC_SET;
    v5 = renderState->mFlag;
    if (v5 & RENDER_STATE_SKIP_MATRIX) {
        if (option == 0x40 || option == 0x60) {
            v7++;
        }
        if (option == 0x20 || option == 0x60) {
            v7++;
            if (!(v5 & RENDER_STATE_NO_GE_COMMANDS)) {
                b0 = renderState->mC[4];
                NNS_G3dGeBufferOP_N(0x14, &b0, 1);
            }
        }
        renderState->mC += v7;
        return;
    }
    if (option == 0x40 || option == 0x60) {
        if (option == 0x40) {
            b1 = renderState->mC[4];
        } else {
            b1 = renderState->mC[5];
        }
        v7++;
        if (!(renderState->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            NNS_G3dGeBufferOP_N(0x14, &b1, 1);
        }
    }
    renderState->mJntAnmResult = &renderState->mTmpJntAnmResult;
    v8 = renderState->mCbVecFunc[6] ? renderState->mCbVecTiming[6] : 0;
    if (v8 == 1) {
        renderState->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        renderState->mCbVecFunc[6](renderState);
        v8 = renderState->mCbVecFunc[6] ? renderState->mCbVecTiming[6] : 0;
        v3 = renderState->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        v3 = 0;
    }
    if (!v3) {
        v15 = renderState->mRenderObj;
        if (v15->mRecJntAnm) {
            v9 = v15->mRecJntAnm + v6;
            v3 = !(renderState->mFlag & RENDER_STATE_RECORD);
        } else {
            v9 = &renderState->mTmpJntAnmResult;
            v3 = 0;
        }
        if (!v3) {
            v9->mFlag = 0;
            v15 = renderState->mRenderObj;
            if (!v15->mAnmJnt || !v15->mFuncBlendJnt(v9, v15->mAnmJnt, v6)) {
                v11 = renderState->mResNodeInfo;
                v10 = OFFSET_PTR(NNSG3dResDictEntryHeader, v11, v11->mOfsEntry);
                v13 = OFFSET_PTR(NNSG3dResNodeData, v11, *DICT_ENTRY(u32, v10, v6));
                v12 = v13->mTransRotData;
                if (v13->mFlag & NODE_DATA_MOVE_OMITTED) {
                    v9->mFlag |= JOINT_RESULT_BIT_NO_MOVE;
                } else {
                    v9->mTrans.x = ((s32 *) v12)[0];
                    v9->mTrans.y = ((s32 *) v12)[1];
                    v9->mTrans.z = ((s32 *) v12)[2];
                    v12 += 6;
                }
                v14 = v13->mFlag;
                if (v14 & NODE_DATA_ROT_OMITTED) {
                    v9->mFlag |= 2;
                } else if (v14 & NODE_DATA_ROT_TWO_VALUES) {
                    v16 = (v14 & NODE_DATA_ROT_FIXED_INDEX_MASK) >> 4;
                    v1 = v12[0];
                    v2 = v12[1];
                    MI_Zero36B(v9->mRot.mElements);
                    v12 += 2;
                    v9->mRot.mElements[v16] = (v13->mFlag & NODE_DATA_ROT_FIXED_NEGATIVE) ? -0x1000 : 0x1000;
                    v9->mRot.mElements[pivotUtil_[v16][0]] = v1;
                    v9->mRot.mElements[pivotUtil_[v16][1]] = v2;
                    if (v13->mFlag & NODE_DATA_ROT_FLIP_SECOND) {
                        v2 = -v2;
                    }
                    v9->mRot.mElements[pivotUtil_[v16][2]] = v2;
                    if (v13->mFlag & NODE_DATA_ROT_FLIP_FIRST) {
                        v1 = -v1;
                    }
                    v9->mRot.mElements[pivotUtil_[v16][3]] = v1;
                } else {
                    v9->mRot.mElements[0] = v13->mRotFirst;
                    v9->mRot.mElements[1] = v12[0];
                    v9->mRot.mElements[2] = v12[1];
                    v9->mRot.mElements[3] = v12[2];
                    v9->mRot.mElements[4] = v12[3];
                    v9->mRot.mElements[5] = v12[4];
                    v9->mRot.mElements[6] = v12[5];
                    v9->mRot.mElements[7] = v12[6];
                    v9->mRot.mElements[8] = v12[7];
                    v12 += 8;
                }
                renderState->mFuncJntScale(v9, v12, renderState->mC, v13->mFlag);
            }
        }
        renderState->mJntAnmResult = v9;
    }
    if (v8 == 2) {
        renderState->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        renderState->mCbVecFunc[6](renderState);
        v8 = renderState->mCbVecFunc[6] ? renderState->mCbVecTiming[6] : 0;
        v3 = renderState->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        v3 = 0;
    }
    if (!v3 && !(renderState->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
        renderState->mFuncJntMtx(renderState->mJntAnmResult);
    }
    renderState->mJntAnmResult = 0;
    v4 = 0;
    if (v8 == 3) {
        renderState->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        renderState->mCbVecFunc[6](renderState);
        v4 = renderState->mFlag & RENDER_STATE_SKIP_COMMAND;
    }
    if (option == 0x20 || option == 0x60) {
        v7++;
        if (!v4 && !(renderState->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            b2 = renderState->mC[4];
            NNS_G3dGeBufferOP_N(0x13, &b2, 1);
        }
    }
    renderState->mC += v7;
}

void NNSi_G3dFuncSbc_BB(NNSG3dRS *state, u32 mode) {
    u32 b0;
    u32 b1;
    MtxFx44 b2;
    MtxFx44 b3;
    MtxFx44 b4;
    u32 v1 = 2;
    Vec3 *v2 = &gSbcBillboardCommand.mPosition;
    Vec3 *v3 = &gSbcBillboardCommand.mScale;
    u32 v4;
    u32 v5;

    if (state->mFlag & RENDER_STATE_SKIP_DRAW) {
        if (mode == 0x40 || mode == 0x60) {
            v1++;
        }
        if (mode == 0x20 || mode == 0x60) {
            v1++;
        }
        state->mC += v1;
        return;
    }
    if (mode == 0x40 || mode == 0x60) {
        v1++;
        if (!(state->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            if (mode == 0x40) {
                b0 = state->mC[2];
            } else {
                b0 = state->mC[3];
            }
            NNS_G3dGeBufferOP_N(0x14, &b0, 1);
        }
    }
    v4 = state->mCbVecFunc[7] ? state->mCbVecTiming[7] : 0;
    if (v4 == 1) {
        state->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        state->mCbVecFunc[7](state);
        v4 = state->mCbVecFunc[7] ? state->mCbVecTiming[7] : 0;
        v5 = state->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        v5 = 0;
    }
    if (!(state->mFlag & RENDER_STATE_NO_GE_COMMANDS) && v5 == 0) {
        NNS_G3dGeFlushBuffer();
        reg_G3X_GXFIFO = 0x151110;
        reg_G3X_GXFIFO = 0;
        reg_G3X_GXFIFO = 0;
        while (G3X_GetClipMtx(&b2) != 0) {
        }
        if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_BASE_CAMERA) {
            MTX_Copy43To44_(NNS_G3dGlbGetWV(), &b3);
            MTX_Concat44(&b2, &b3, &b2);
        } else if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_CAMERA) {
            MTX_Copy43To44_(&NNS_G3dGlb.mCameraMtx, &b4);
            MTX_Concat44(&b2, &b4, &b2);
        }
        v2->x = b2.mRows[3].x;
        v2->y = b2.mRows[3].y;
        v2->z = b2.mRows[3].z;
        v3->x = VEC_Mag((const Vec3 *) &b2.mRows[0]);
        v3->y = VEC_Mag((const Vec3 *) &b2.mRows[1]);
        v3->z = VEC_Mag((const Vec3 *) &b2.mRows[2]);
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
    if (v4 != 3) {
        v5 = 0;
    } else {
        state->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        state->mCbVecFunc[7](state);
        v5 = state->mFlag & RENDER_STATE_SKIP_COMMAND;
    }
    if (mode == 0x20 || mode == 0x60) {
        v1++;
        if (v5 == 0 && !(state->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            b1 = state->mC[2];
            NNS_G3dGeBufferOP_N(0x13, &b1, 1);
        }
    }
    state->mC += v1;
}

void NNSi_G3dFuncSbc_BBY(NNSG3dRS *state, u32 mode) {
    u32 b0;
    u32 b1;
    MtxFx44 b2;
    MtxFx44 b3;
    MtxFx44 b4;
    u32 v1 = 2;
    Vec3 *v2 = &gSbcBillboardYCommand.mPosition;
    Vec3 *v3 = &gSbcBillboardYCommand.mScale;
    MtxFx33 *v6 = &gSbcBillboardYCommand.mMatrix;
    u32 v4;
    u32 v5;

    if (state->mFlag & RENDER_STATE_SKIP_DRAW) {
        if (mode == 0x40 || mode == 0x60) {
            v1++;
        }
        if (mode == 0x20 || mode == 0x60) {
            v1++;
        }
        state->mC += v1;
        return;
    }
    if (mode == 0x40 || mode == 0x60) {
        v1++;
        if (!(state->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            if (mode == 0x40) {
                b0 = state->mC[2];
            } else {
                b0 = state->mC[3];
            }
            NNS_G3dGeBufferOP_N(0x14, &b0, 1);
        }
    }
    v4 = state->mCbVecFunc[8] ? state->mCbVecTiming[8] : 0;
    if (v4 == 1) {
        state->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        state->mCbVecFunc[8](state);
        v4 = state->mCbVecFunc[8] ? state->mCbVecTiming[8] : 0;
        v5 = state->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        v5 = 0;
    }
    if (!(state->mFlag & RENDER_STATE_NO_GE_COMMANDS) && v5 == 0) {
        NNS_G3dGeFlushBuffer();
        reg_G3X_GXFIFO = 0x151110;
        reg_G3X_GXFIFO = 0;
        reg_G3X_GXFIFO = 0;
        while (G3X_GetClipMtx(&b2) != 0) {
        }
        if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_BASE_CAMERA) {
            MTX_Copy43To44_(NNS_G3dGlbGetWV(), &b3);
            MTX_Concat44(&b2, &b3, &b2);
        } else if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_CAMERA) {
            MTX_Copy43To44_(&NNS_G3dGlb.mCameraMtx, &b4);
            MTX_Concat44(&b2, &b4, &b2);
        }
        v2->x = b2.mRows[3].x;
        v2->y = b2.mRows[3].y;
        v2->z = b2.mRows[3].z;
        v3->x = VEC_Mag((const Vec3 *) &b2.mRows[0]);
        v3->y = VEC_Mag((const Vec3 *) &b2.mRows[1]);
        v3->z = VEC_Mag((const Vec3 *) &b2.mRows[2]);
        if (b2.mRows[1].y != 0 || b2.mRows[1].z != 0) {
            VEC_Normalize((const Vec3 *) &b2.mRows[1], &v6->mRows[1]);
            v6->mRows[2].y = -v6->mRows[1].z;
            v6->mRows[2].z = v6->mRows[1].y;
        } else {
            VEC_Normalize((const Vec3 *) &b2.mRows[2], &v6->mRows[2]);
            v6->mRows[1].z = -v6->mRows[2].y;
            v6->mRows[1].y = v6->mRows[2].z;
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
    if (v4 != 3) {
        v5 = 0;
    } else {
        state->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        state->mCbVecFunc[8](state);
        v5 = state->mFlag & RENDER_STATE_SKIP_COMMAND;
    }
    if (mode == 0x20 || mode == 0x60) {
        v1++;
        if (v5 == 0 && !(state->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            b1 = state->mC[2];
            NNS_G3dGeBufferOP_N(0x13, &b1, 1);
        }
    }
    state->mC += v1;
}

static inline void ClearSbcMemory(void *dest, u32 size) {
    volatile u32 data = 0;
    MIi_CpuClearFast(data, dest, size);
}

void NNSi_G3dFuncSbc_NODEMIX(NNSG3dRS *a0, u32 a1) {
    struct EvpMtx *e;
    u32 n;
    u32 m;
    fx64 w;
    u8 *h;
    u32 i;
    s32 *c;
    s32 *v;
    u32 j;
    s32 p;
    struct {
        MtxFx43 m;
        MtxFx33 n;
    } s;

    e = OFFSET_PTR(struct EvpMtx, a0->mRenderObj->mResMdl, a0->mRenderObj->mResMdl->mOfsEvpMtx);
    n = a0->mC[2];
    w = 0;
    h = a0->mC + 3;
    ClearSbcMemory(&s, sizeof(s));
    NNS_G3dGeFlushBuffer();
    reg_G3_MTX_MODE = 0;
    reg_G3_MTX_STORE = 1;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
    for (i = 0; i < n; i++) {
        j = h[1];
        m = a0->mIsEvpCached[j >> 5] & (1 << (j & 31));
        c = gEvpCache[j].mMtx;
        if (!m) {
            a0->mIsEvpCached[j >> 5] |= 1 << (j & 31);
            reg_G3_MTX_RESTORE = h[0];
            reg_G3_MTX_MODE = 1;
            G3_MultMtx43(&e[j].mMtx);
        }
        if (i != 0) {
            s.n.mElements[0] += (w * v[0]) >> 12;
            s.n.mElements[1] += (w * v[1]) >> 12;
            s.n.mElements[2] += (w * v[2]) >> 12;
            s.n.mElements[3] += (w * v[3]) >> 12;
            s.n.mElements[4] += (w * v[4]) >> 12;
            s.n.mElements[5] += (w * v[5]) >> 12;
            s.n.mElements[6] += (w * v[6]) >> 12;
            s.n.mElements[7] += (w * v[7]) >> 12;
            s.n.mElements[8] += (w * v[8]) >> 12;
        }
        if (!m) {
            while (G3X_GetClipMtx(c) != 0) {
            }
            reg_G3_MTX_MODE = 2;
            G3_MultMtx33(&e[j].mNrmMtx);
        }
        v = ((struct EvpCacheEntry *) gEvpCache[0].mNrmMtx)[j].mMtx;
        p = h[2] << 4;
        s.m.mRows[0].x += ((s64) p * c[0]) >> 12;
        s.m.mRows[0].y += ((s64) p * c[1]) >> 12;
        s.m.mRows[0].z += ((s64) p * c[2]) >> 12;
        s.m.mRows[1].x += ((s64) p * c[4]) >> 12;
        s.m.mRows[1].y += ((s64) p * c[5]) >> 12;
        s.m.mRows[1].z += ((s64) p * c[6]) >> 12;
        s.m.mRows[2].x += ((s64) p * c[8]) >> 12;
        s.m.mRows[2].y += ((s64) p * c[9]) >> 12;
        s.m.mRows[2].z += ((s64) p * c[10]) >> 12;
        s.m.mRows[3].x += ((s64) p * c[12]) >> 12;
        s.m.mRows[3].y += ((s64) p * c[13]) >> 12;
        s.m.mRows[3].z += ((s64) p * c[14]) >> 12;
        w = p;
        h += 3;
        if (!m) {
            while (G3X_GetVectorMtx(v) != 0) {
            }
        }
    }
    s.n.mElements[0] += (w * v[0]) >> 12;
    s.n.mElements[1] += (w * v[1]) >> 12;
    s.n.mElements[2] += (w * v[2]) >> 12;
    s.n.mElements[3] += (w * v[3]) >> 12;
    s.n.mElements[4] += (w * v[4]) >> 12;
    s.n.mElements[5] += (w * v[5]) >> 12;
    s.n.mElements[6] += (w * v[6]) >> 12;
    s.n.mElements[7] += (w * v[7]) >> 12;
    s.n.mElements[8] += (w * v[8]) >> 12;
    G3_LoadMtx43(&s.n);
    reg_G3_MTX_MODE = 1;
    G3_LoadMtx43(&s.m);
    reg_G3_MTX_MODE = 0;
    reg_G3_MTX_RESTORE = 1;
    reg_G3_MTX_MODE = 2;
    reg_G3_MTX_STORE = a0->mC[1];
    a0->mC += (a0->mC[2] + 1) * 3;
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

void NNSi_G3dFuncSbc_CALLDL(NNSG3dRS *a0, u32 a1) {
    u32 v1;
    u32 v2;
    u8 *v3;

    RunSbcCallbackTiming1(a0, 10, &v1, &v2);
    if (!(a0->mFlag & RENDER_STATE_NO_GE_COMMANDS) && v2 == 0) {
        v3 = a0->mC;
        NNS_G3dGeSendDL(v3 + (v3[1] | v3[2] << 8 | v3[3] << 16 | v3[4] << 24),
                        v3[5] | v3[6] << 8 | v3[7] << 16 | v3[8] << 24);
    }
    if (v1 == 3) {
        a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        a0->mCbVecFunc[10](a0);
    }
    a0->mC += 9;
}

void NNSi_G3dFuncSbc_POSSCALE(NNSG3dRS *renderState, u32 option) {
    u32 b0[3];
    u32 v1;

    if (!(renderState->mFlag & RENDER_STATE_NO_GE_COMMANDS) && !(renderState->mFlag & RENDER_STATE_SKIP_DRAW)) {
        if (option == 0) {
            v1 = renderState->mPosScale;
            b0[2] = v1;
            b0[1] = v1;
            b0[0] = v1;
        } else {
            v1 = renderState->mInvPosScale;
            b0[2] = v1;
            b0[1] = v1;
            b0[0] = v1;
        }
        NNS_G3dGeBufferOP_N(0x1b, b0, 3);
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

void NNSi_G3dFuncSbc_ENVMAP(NNSG3dRS *a0, u32 a1) {
    u32 b0;
    u32 b1;
    u32 b2;
    u32 b3;
    u32 b4;
    s32 b5[9];
    s32 b6[3];
    u32 v1;
    u32 v2;
    u32 v4;
    u32 v5;
    NNSG3dMatAnmResult *v6;

    if (!(a0->mFlag & RENDER_STATE_SKIP_DRAW) && (a0->mFlag & RENDER_STATE_NODE_VISIBLE)) {
        if ((a0->mMatAnmResult->mPrmTexImage & 0xc0000000) != TEXCOORD_SOURCE_ENVIRONMENT) {
            a0->mMatAnmResult->mPrmTexImage &= ~0xc0000000;
            a0->mMatAnmResult->mPrmTexImage |= TEXCOORD_SOURCE_ENVIRONMENT;
            gEnvMapTexImageParamCommand[1] = a0->mMatAnmResult->mPrmTexImage;
            NNS_G3dGeBufferOP_N(gEnvMapTexImageParamCommand[0], &gEnvMapTexImageParamCommand[1], 1);
        }
        b0 = 3;
        NNS_G3dGeBufferOP_N(0x10, &b0, 1);
        RunSbcCallbackTiming1(a0, 12, &v4, &v5);
        if (v5 == 0) {
            v6 = a0->mMatAnmResult;
            v1 = v6->mOrigWidth;
            v2 = v6->mOrigHeight;
            b6[0] = v1 << 15;
            b6[1] = -v2 << 15;
            b6[2] = 0x10000;
            NNS_G3dGeBufferOP_N(0x1b, b6, 3);
            b1 = (u16) ((s16) (v1 << 3)) | ((u16) ((s32) (v2 << 19) >> 16) << 16);
            NNS_G3dGeBufferOP_N(0x22, &b1, 1);
        }
        RunSbcCallbackTiming2(a0, 12, &v4, &v5);
        if (v5 == 0) {
            WriteMaterialExtraMatrix(a0);
        }
        v5 = RunSbcCallbackTiming3(a0, 12, v4);
        if (v5 == 0) {
            b2 = 2;
            NNS_G3dGeBufferOP_N(0x10, &b2, 1);
            NNS_G3dGetCurrentMtx(0, b5);
            b3 = 3;
            NNS_G3dGeBufferOP_N(0x10, &b3, 1);
            if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_BASE_CAMERA) {
                NNS_G3dGeBufferOP_N(0x1a, &NNS_G3dGlb.mCameraMtx, 9);
                NNS_G3dGeBufferOP_N(0x1a, &NNS_G3dGlb.mPrmBaseRot, 9);
                NNS_G3dGeBufferOP_N(0x1a, b5, 9);
            } else if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_CAMERA) {
                NNS_G3dGeBufferOP_N(0x1a, &NNS_G3dGlb.mCameraMtx, 9);
                NNS_G3dGeBufferOP_N(0x1a, b5, 9);
            } else {
                NNS_G3dGeBufferOP_N(0x1a, b5, 9);
            }
        }
        b4 = 2;
        NNS_G3dGeBufferOP_N(0x10, &b4, 1);
    }
    a0->mC += 3;
}

void NNSi_G3dFuncSbc_PRJMAP(NNSG3dRS *a0, u32 a1) {
    u32 b0;
    u32 b1;
    u32 b2;
    u32 b3;
    MtxFx43 b4;
    s32 b5[16];
    u32 v1;
    u32 v2;
    u32 v4;
    u32 v5;
    NNSG3dMatAnmResult *v6;

    if (!(a0->mFlag & RENDER_STATE_SKIP_DRAW) && (a0->mFlag & RENDER_STATE_NODE_VISIBLE)) {
        NNS_G3dGetCurrentMtx(&b4, 0);
        b0 = 30;
        NNS_G3dGeBufferOP_N(0x13, &b0, 1);
        if ((a0->mMatAnmResult->mPrmTexImage & 0xc0000000) != TEXCOORD_SOURCE_PROJECTION) {
            a0->mMatAnmResult->mPrmTexImage &= ~0xc0000000;
            a0->mMatAnmResult->mPrmTexImage |= TEXCOORD_SOURCE_PROJECTION;
            gPrjMapTexImageParamCommand[1] = a0->mMatAnmResult->mPrmTexImage;
            NNS_G3dGeBufferOP_N(gPrjMapTexImageParamCommand[0], &gPrjMapTexImageParamCommand[1], 1);
        }
        RunSbcCallbackTiming1(a0, 13, &v4, &v5);
        if (v5 == 0) {
            v6 = a0->mMatAnmResult;
            v2 = v6->mOrigHeight;
            v1 = v6->mOrigWidth;
            gPrjMapTextureMtx[0] = v1 << 15;
            gPrjMapTextureMtx[5] = -v2 << 15;
            gPrjMapTextureMtx[12] = v1 << 15;
            gPrjMapTextureMtx[13] = v2 << 15;
            NNS_G3dGeBufferOP_N(0x16, gPrjMapTextureMtx, 0x10);
        }
        RunSbcCallbackTiming2(a0, 13, &v4, &v5);
        if (v5 == 0) {
            WriteMaterialExtraMatrix(a0);
        }
        v5 = RunSbcCallbackTiming3(a0, 13, v4);
        if (v5 == 0) {
            if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_BASE_CAMERA) {
                NNS_G3dGeBufferOP_N(0x1c, &NNS_G3dGlb.mPrmBaseTrans, 3);
                NNS_G3dGeBufferOP_N(0x1a, &NNS_G3dGlb.mPrmBaseRot, 9);
                NNS_G3dGeBufferOP_N(0x19, &b4, 0xc);
            } else if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_CAMERA) {
                NNS_G3dGeBufferOP_N(0x19, &b4, 0xc);
            } else {
                NNS_G3dGeBufferOP_N(0x19, NNS_G3dGlbGetInvV(), 0xc);
                NNS_G3dGeBufferOP_N(0x19, &b4, 0xc);
            }
            NNS_G3dGeFlushBuffer();
            reg_G3_MTX_MODE = 0;
            reg_G3_MTX_PUSH = 0;
            reg_G3_MTX_IDENTITY = 0;
            while (G3X_GetClipMtx(&b5) != 0) {
            }
            reg_G3_MTX_POP = 1;
            reg_G3_MTX_MODE = 3;
            NNS_G3dGeBufferOP_N(0x16, b5, 0x10);
            b1 = PACK_HALFWORDS((s16) (b5[12] >> 4 << 2 >> 10), b5[13] >> 4 << 8 >> 16);
            NNS_G3dGeBufferOP_N(0x22, &b1, 1);
        }
        b2 = 2;
        NNS_G3dGeBufferOP_N(0x10, &b2, 1);
        b3 = 30;
        NNS_G3dGeBufferOP_N(0x14, &b3, 1);
    }
    a0->mC += 3;
}
