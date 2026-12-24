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

NNSG3dRS *NNS_G3dRS;

const u32 data_02129104[8] = {0, 0x7fff, 0x7fff0000, 0x7fff7fff, 0x8000, 0xffff, 0x7fff8000, 0x7fffffff};
void (*data_0213cb68[3])(NNSG3dJntAnmResult *) = {
    (void (*)(NNSG3dJntAnmResult *)) NNSi_G3dSendJointSRTBasic,
    func_0207b1f0,
    (void (*)(NNSG3dJntAnmResult *)) func_0207b6cc,
};
NNSG3dGetJointScale data_0213cb74[3] = {
    (NNSG3dGetJointScale) NNSi_G3dGetJointScaleBasic,
    func_0207b09c,
    (NNSG3dGetJointScale) func_0207b494,
};
void (*data_0213cb80[4])(NNSG3dMatAnmResult *) = {
    func_0207aa7c,
    func_0207b2cc,
    (void (*)(NNSG3dMatAnmResult *)) func_0207b804,
    func_0207be8c,
};
struct Unk0213cc90 data_0213cc90 = {
    {
        (s32(*)()) func_02077294,
        (s32(*)()) func_02077268,
        (s32(*)()) func_020770dc,
        (s32(*)()) func_02077004,
        (s32(*)()) func_02076b18,
        (s32(*)()) func_020769c4,
    },
    (s32(*)()) func_0207657c,
    {
        (s32(*)()) func_02076244,
        (s32(*)()) func_02075eac,
        (s32(*)()) func_02075838,
        (s32(*)()) func_02075754,
        (s32(*)()) func_020756e8,
        (s32(*)()) func_020753c4,
        (s32(*)()) func_02075030,
    },
};
NNSG3dMatAnmResult data_021510c0[64];

static inline u32 func_02076b9c_inline(NNSG3dRS *a0, u32 a1, u32 *a2, u32 a3) {
    if (*a2 == a3) {
        a0->mFlag &= ~0x40;
        a0->mCbVecFunc[a1](a0);
        *a2 = a0->mCbVecFunc[a1] != 0 ? a0->mCbVecTiming[a1] : 0;
        return a0->mFlag & 0x40;
    }
    return 0;
}

void func_020775c8(NNSG3dRS *a0) {
    s32 v2;
    do {
        a0->mFlag = a0->mFlag & ~0x40;
        v2 = *a0->mC;
        data_0213cc90.mUnk_00[v2 & 0x1f](a0, v2 & 0xe0);
    } while ((a0->mFlag & 0x20) == 0);
}

void func_02077434(NNSG3dRS *a0, NNSG3dRenderObj *a1) {
    {
        vu32 v1 = 0;
        MIi_CpuClearFast(v1, a0, sizeof(NNSG3dRS));
    }
    a0->mIsScaleCacheOne[0] = 1;
    a0->mFlag = 1;
    if (a1->mPtrUserSbc) {
        a0->mC = a1->mPtrUserSbc;
    } else {
        a0->mC = OFFSET_PTR(u8, a1->mResMdl, a1->mResMdl->mOfsSbc);
    }
    a0->mRenderObj = a1;
    a0->mResNodeInfo = &a1->mResMdl->mNodeInfo;
    a0->mResMat = OFFSET_PTR(NNSG3dResMat, a1->mResMdl, a1->mResMdl->mOfsMat);
    a0->mResShp = OFFSET_PTR(void, a1->mResMdl, a1->mResMdl->mOfsShp);
    a0->mFuncJntScale = data_0213cb74[a1->mResMdl->mInfo.mScalingRule];
    a0->mFuncJntMtx = data_0213cb68[a1->mResMdl->mInfo.mScalingRule];
    a0->mFuncTexMtx = data_0213cb80[a1->mResMdl->mInfo.mTexMtxMode];
    a0->mPosScale = a1->mResMdl->mInfo.mPosScale;
    a0->mInvPosScale = a1->mResMdl->mInfo.mInvPosScale;
    if (a1->mCbFunc != 0 && a1->mCbCmd < RENDER_COMMAND_VECTOR_LENGTH) {
        a0->mCbVecFunc[a1->mCbCmd] = a1->mCbFunc;
        a0->mCbVecTiming[a1->mCbCmd] = a1->mCbTiming;
    }
    if ((a1->mFlag & 1) != 0) {
        a0->mFlag |= 0x80;
    }
    if ((a1->mFlag & 2) != 0) {
        a0->mFlag |= 0x100;
    }
    if ((a1->mFlag & 4) != 0) {
        a0->mFlag |= 0x200;
    }
    if ((a1->mFlag & 8) != 0) {
        a0->mFlag |= 0x400;
    }
    if (a1->mCbInitFunc != 0) {
        a1->mCbInitFunc(a0);
    }
    func_020775c8(a0);
    a1->mFlag &= ~1;
}

void func_020773bc(u32 *a0, const NNSG3dAnmObj *a1) {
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

void func_020772c0(NNSG3dRenderObj *a0) {
    NNSG3dRS b;

    if ((a0->mFlag & 0x10) == 0x10) {
        {
            vu32 v1 = 0;
            MIi_CpuClear32(v1, a0->mHintMatAnmExist, sizeof(a0->mHintMatAnmExist));
        }
        {
            vu32 v2 = 0;
            MIi_CpuClear32(v2, a0->mHintJntAnmExist, sizeof(a0->mHintJntAnmExist));
        }
        {
            vu32 v3 = 0;
            MIi_CpuClear32(v3, a0->mHintVisAnmExist, sizeof(a0->mHintVisAnmExist));
        }
        if (a0->mAnmMat != 0) {
            func_020773bc(a0->mHintMatAnmExist, a0->mAnmMat);
        }
        if (a0->mAnmJnt != 0) {
            func_020773bc(a0->mHintJntAnmExist, a0->mAnmJnt);
        }
        if (a0->mAnmVis != 0) {
            func_020773bc(a0->mHintVisAnmExist, a0->mAnmVis);
        }
        a0->mFlag &= ~0x10;
    }
    if (NNS_G3dRS != 0) {
        func_02077434(NNS_G3dRS, a0);
    } else {
        NNS_G3dRS = &b;
        func_02077434(NNS_G3dRS, a0);
        NNS_G3dRS = 0;
    }
}

void func_02077294(NNSG3dRS *a0) {
    NNSG3dSbcCallBackFunc v1;

    v1 = a0->mCbVecFunc[0];
    if (v1 != 0) {
        v1(a0);
    }
    a0->mC++;
}

void func_02077268(NNSG3dRS *a0) {
    NNSG3dSbcCallBackFunc v1;

    v1 = a0->mCbVecFunc[1];
    if (v1 != 0) {
        v1(a0);
    }
    a0->mFlag |= 0x20;
}

void func_020770dc(NNSG3dRS *a0) {
    u32 v0;
    u32 v1;

    if ((a0->mFlag & 0x200) == 0) {
        a0->mCurrentNode = a0->mC[1];
        v0 = a0->mCurrentNode;
        a0->mFlag |= 4;
        a0->mVisAnmResult = &a0->mTmpVisAnmResult;
        v1 = a0->mCbVecFunc[2] != 0 ? a0->mCbVecTiming[2] : 0;
        if (func_02076b9c_inline(a0, 2, &v1, 1) == 0) {
            if (a0->mRenderObj->mAnmVis == 0 || (a0->mRenderObj->mHintVisAnmExist[v0 >> 5] & (1 << (v0 & 0x1f))) == 0 ||
                a0->mRenderObj->mFuncBlendVis(a0->mVisAnmResult, a0->mRenderObj->mAnmVis, v0) == 0) {
                a0->mVisAnmResult->mIsVisible = a0->mC[2] & 1;
            }
        }
        if (func_02076b9c_inline(a0, 2, &v1, 2) == 0) {
            if (a0->mVisAnmResult->mIsVisible != 0) {
                a0->mFlag |= 1;
            } else {
                a0->mFlag &= ~1;
            }
        }
        func_02076b9c_inline(a0, 2, &v1, 3);
    }
    a0->mC += 3;
}

void func_02077004(NNSG3dRS *a0) {
    u32 v0;
    u32 b0;

    if ((a0->mFlag & 0x200) == 0 && (a0->mFlag & 1) != 0) {
        v0 = a0->mCbVecFunc[3] != 0 ? a0->mCbVecTiming[3] : 0;
        if (func_02076b9c_inline(a0, 3, &v0, 1) == 0) {
            b0 = a0->mC[1];
            if ((a0->mFlag & 0x100) == 0) {
                func_0207782c(0x14, &b0, 1);
            }
        }
        func_02076b9c_inline(a0, 3, &v0, 3);
    }
    a0->mC += 2;
}

void func_02076b9c(NNSG3dRS *a0, u32 a1, const NNSG3dResMatData *a2, u32 a3) {
    u32 v0;
    u32 v1;
    NNSG3dMatAnmResult *v2;
    const NNSG3dResDictEntryHeader *v3;
    const u8 *v4;
    u32 b0[7];

    a0->mCurrentMat = a3;
    a0->mFlag |= 8;
    a0->mMatAnmResult = &a0->mTmpMatAnmResult;
    v0 = a0->mCbVecFunc[4] != 0 ? a0->mCbVecTiming[4] : 0;
    if (func_02076b9c_inline(a0, 4, &v0, 1) == 0) {
        if (a0->mRenderObj->mRecMatAnm != 0 && (a0->mFlag & 0x80) == 0) {
            v2 = a0->mRenderObj->mRecMatAnm + a3;
        } else if ((a1 == 0x20 || a1 == 0x40) && (a0->mIsMatCached[a3 >> 5] & (1 << (a3 & 0x1f))) != 0) {
            v2 = a0->mRenderObj->mRecMatAnm != 0 ? a0->mRenderObj->mRecMatAnm + a3 : &data_021510c0[a3];
        } else {
            if (a0->mRenderObj->mRecMatAnm != 0) {
                a0->mIsMatCached[a3 >> 5] |= 1 << (a3 & 0x1f);
                v2 = a0->mRenderObj->mRecMatAnm + a3;
            } else if (a1 == 0x40) {
                a0->mIsMatCached[a3 >> 5] |= 1 << (a3 & 0x1f);
                v2 = &data_021510c0[a3];
            } else {
                v2 = &a0->mTmpMatAnmResult;
            }
            v2->mFlag = 0;
            v3 = OFFSET_PTR(NNSG3dResDictEntryHeader, &a0->mResMat->mDict, a0->mResMat->mDict.mOfsEntry);
            if ((OFFSET_PTR(NNSG3dResMatData, a0->mResMat, *DICT_ENTRY(u32, v3, a3))->mFlag & MATERIAL_DROP_ALPHA) !=
                0) {
                v2->mFlag |= 0x20;
            }
            v1 = data_02129104[(a2->mFlag >> 6) & 7];
            v2->mPrmMatColor0 = (NNS_G3dGlb.mPrmMatColor0 & ~v1) | (a2->mDiffAmb & v1);
            v1 = data_02129104[(a2->mFlag >> 9) & 7];
            v2->mPrmMatColor1 = (NNS_G3dGlb.mPrmMatColor1 & ~v1) | (a2->mSpecEmi & v1);
            v1 = a2->mPolyAttrMask;
            v2->mPrmPolygonAttr = (NNS_G3dGlb.mPrmPolygonAttr & ~v1) | (a2->mPolyAttr & v1);
            v2->mPrmTexImage = a2->mTexImageParam;
            v2->mPrmTexPltt = a2->mTexPlttBase;
            if ((a2->mFlag & MATERIAL_HAS_TEX_MATRIX) != 0) {
                v4 = a2->mTexMtxData;
                if ((a2->mFlag & MATERIAL_TEX_SCALE_OMITTED) == 0) {
                    v2->mScaleST[0] = ((const s32 *) v4)[0];
                    v2->mScaleST[1] = ((const s32 *) v4)[1];
                    v4 += 8;
                } else {
                    v2->mFlag |= MAT_RESULT_TEX_UNIT_SCALE;
                }
                if ((a2->mFlag & MATERIAL_TEX_ROT_OMITTED) == 0) {
                    v2->mSinCosR[0] = ((const s16 *) v4)[0];
                    v2->mSinCosR[1] = ((const s16 *) v4)[1];
                    v4 += 4;
                } else {
                    v2->mFlag |= MAT_RESULT_TEX_NO_ROTATION;
                }
                if ((a2->mFlag & MATERIAL_TEX_MOVE_OMITTED) == 0) {
                    v2->mTransST[0] = ((const s32 *) v4)[0];
                    v2->mTransST[1] = ((const s32 *) v4)[1];
                } else {
                    v2->mFlag |= MAT_RESULT_TEX_NO_TRANSLATION;
                }
                v2->mFlag |= MAT_RESULT_TEX_MATRIX_SET;
            }
            if (a0->mRenderObj->mAnmMat != 0 && (a0->mRenderObj->mHintMatAnmExist[a3 >> 5] & (1 << (a3 & 0x1f))) != 0) {
                a0->mRenderObj->mFuncBlendMat(v2, a0->mRenderObj->mAnmMat, a3);
            }
            if ((v2->mFlag & 0x18) != 0) {
                v2->mOrigWidth = a2->mOrigWidth;
                v2->mOrigHeight = a2->mOrigHeight;
                v2->mMagW = a2->mMagW;
                v2->mMagH = a2->mMagH;
            }
        }
        a0->mMatAnmResult = v2;
    }
    if (func_02076b9c_inline(a0, 4, &v0, 2) == 0) {
        v2 = a0->mMatAnmResult;
        if ((v2->mPrmPolygonAttr & MATERIAL_POLY_ALPHA_MASK) != 0) {
            if ((v2->mFlag & 0x20) != 0) {
                v2->mPrmPolygonAttr &= ~MATERIAL_POLY_ALPHA_MASK;
            }
            a0->mFlag &= ~2;
            if ((a0->mFlag & 0x100) == 0) {
                b0[0] = 0x293130;
                b0[1] = v2->mPrmMatColor0;
                b0[2] = v2->mPrmMatColor1;
                b0[3] = v2->mPrmPolygonAttr;
                b0[4] = 0x2b2a;
                b0[5] = v2->mPrmTexImage;
                b0[6] = v2->mPrmTexPltt;
                func_0207782c(b0[0], &b0[1], 6);
                if ((v2->mFlag & 0x18) != 0) {
                    a0->mFuncTexMtx(v2);
                }
            }
        } else {
            a0->mFlag |= 2;
        }
    }
    func_02076b9c_inline(a0, 4, &v0, 3);
}

const u8 data_02129124[9][4] = {{4, 5, 7, 8}, {3, 5, 6, 8}, {3, 4, 6, 7}, {1, 2, 7, 8}, {0, 2, 6, 8},
                                {0, 1, 6, 7}, {1, 2, 4, 5}, {0, 2, 3, 5}, {0, 1, 3, 4}};
struct Unk0213cc00 data_0213cc00 = {
    0x1b171012, {1, 2}, {{{{0x1000, 0, 0}, {0, 0x1000, 0}, {0, 0, 0x1000}}}}, {0, 0, 0}, {0, 0, 0}};

void func_02076b18(NNSG3dRS *a0, u32 a1) {
    u32 v1;
    u32 v2;
    NNSG3dResMat *v3;
    NNSG3dResDictEntryHeader *v4;
    NNSG3dResMatData *v5;

    v1 = a0->mFlag;
    if (!(v1 & RENDER_STATE_SKIP_DRAW)) {
        v2 = a0->mC[1];
        if ((v1 & RENDER_STATE_NODE_VISIBLE) || !(v1 & RENDER_STATE_MATERIAL_SET) || v2 != a0->mCurrentMat) {
            v3 = a0->mResMat;
            v4 = OFFSET_PTR(NNSG3dResDictEntryHeader, &v3->mDict, v3->mDict.mOfsEntry);
            v5 = OFFSET_PTR(NNSG3dResMatData, v3, *DICT_ENTRY(u32, v4, v2));
            data_0213cba0[v5->mItemTag](a0, a1, v5, v2);
        }
    }
    a0->mC += 2;
}

void func_02076a3c(NNSG3dRS *a0, u32 a1, NNSG3dResShpData *a2, u32 a3) {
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
        func_02077928(OFFSET_PTR(u8, a2, a2->mOfsDL), a2->mSizeDL);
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

void (*data_0213cba0[4])(NNSG3dRS *, u32, const NNSG3dResMatData *, u32) = {func_02076b9c, NULL, NULL, NULL};
void (*data_0213cbb0[4])(NNSG3dRS *, u32, NNSG3dResShpData *, u32) = {func_02076a3c, NULL, NULL, NULL};

void func_020769c4(NNSG3dRS *a0, u32 a1) {
    u32 v1;
    u32 v2;
    NNSG3dResShp *v3;
    NNSG3dResDictEntryHeader *v4;
    NNSG3dResShpData *v5;

    v1 = a0->mFlag;
    if (!(v1 & RENDER_STATE_SKIP_DRAW) && (v1 & RENDER_STATE_NODE_VISIBLE) && !(v1 & RENDER_STATE_NO_ALPHA)) {
        v3 = a0->mResShp;
        v2 = a0->mC[1];
        v4 = OFFSET_PTR(NNSG3dResDictEntryHeader, &v3->mDict, v3->mDict.mOfsEntry);
        v5 = OFFSET_PTR(NNSG3dResShpData, v3, *DICT_ENTRY(u32, v4, v2));
        data_0213cbb0[v5->mItemTag](a0, a1, v5, v2);
    }
    a0->mC += 2;
}

void func_0207657c(NNSG3dRS *a0, u32 a1) {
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

    v6 = a0->mC[1];
    v7 = 4;
    a0->mCurrentNodeDesc = v6;
    a0->mFlag |= RENDER_STATE_NODE_DESC_SET;
    v5 = a0->mFlag;
    if (v5 & RENDER_STATE_SKIP_MATRIX) {
        if (a1 == 0x40 || a1 == 0x60) {
            v7++;
        }
        if (a1 == 0x20 || a1 == 0x60) {
            v7++;
            if (!(v5 & RENDER_STATE_NO_GE_COMMANDS)) {
                b0 = a0->mC[4];
                func_0207782c(0x14, &b0, 1);
            }
        }
        a0->mC += v7;
        return;
    }
    if (a1 == 0x40 || a1 == 0x60) {
        if (a1 == 0x40) {
            b1 = a0->mC[4];
        } else {
            b1 = a0->mC[5];
        }
        v7++;
        if (!(a0->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            func_0207782c(0x14, &b1, 1);
        }
    }
    a0->mJntAnmResult = &a0->mTmpJntAnmResult;
    v8 = a0->mCbVecFunc[6] ? a0->mCbVecTiming[6] : 0;
    if (v8 == 1) {
        a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        a0->mCbVecFunc[6](a0);
        v8 = a0->mCbVecFunc[6] ? a0->mCbVecTiming[6] : 0;
        v3 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        v3 = 0;
    }
    if (!v3) {
        v15 = a0->mRenderObj;
        if (v15->mRecJntAnm) {
            v9 = v15->mRecJntAnm + v6;
            v3 = !(a0->mFlag & RENDER_STATE_RECORD);
        } else {
            v9 = &a0->mTmpJntAnmResult;
            v3 = 0;
        }
        if (!v3) {
            v9->mFlag = 0;
            v15 = a0->mRenderObj;
            if (!v15->mAnmJnt || !v15->mFuncBlendJnt(v9, v15->mAnmJnt, v6)) {
                v11 = a0->mResNodeInfo;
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
                    v9->mRot.mElements[data_02129124[v16][0]] = v1;
                    v9->mRot.mElements[data_02129124[v16][1]] = v2;
                    if (v13->mFlag & NODE_DATA_ROT_FLIP_SECOND) {
                        v2 = -v2;
                    }
                    v9->mRot.mElements[data_02129124[v16][2]] = v2;
                    if (v13->mFlag & NODE_DATA_ROT_FLIP_FIRST) {
                        v1 = -v1;
                    }
                    v9->mRot.mElements[data_02129124[v16][3]] = v1;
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
                a0->mFuncJntScale(v9, v12, a0->mC, v13->mFlag);
            }
        }
        a0->mJntAnmResult = v9;
    }
    if (v8 == 2) {
        a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        a0->mCbVecFunc[6](a0);
        v8 = a0->mCbVecFunc[6] ? a0->mCbVecTiming[6] : 0;
        v3 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        v3 = 0;
    }
    if (!v3 && !(a0->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
        a0->mFuncJntMtx(a0->mJntAnmResult);
    }
    a0->mJntAnmResult = 0;
    v4 = 0;
    if (v8 == 3) {
        a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        a0->mCbVecFunc[6](a0);
        v4 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
    }
    if (a1 == 0x20 || a1 == 0x60) {
        v7++;
        if (!v4 && !(a0->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            b2 = a0->mC[4];
            func_0207782c(0x13, &b2, 1);
        }
    }
    a0->mC += v7;
}

void func_02076244(NNSG3dRS *a0, u32 a1) {
    u32 b0;
    u32 b1;
    MtxFx44 b2;
    MtxFx44 b3;
    MtxFx44 b4;
    u32 v1 = 2;
    Vec3 *v2 = &data_0213cc00.mUnk_30;
    Vec3 *v3 = &data_0213cc00.mUnk_3c;
    u32 v4;
    u32 v5;

    if (a0->mFlag & RENDER_STATE_SKIP_DRAW) {
        if (a1 == 0x40 || a1 == 0x60) {
            v1++;
        }
        if (a1 == 0x20 || a1 == 0x60) {
            v1++;
        }
        a0->mC += v1;
        return;
    }
    if (a1 == 0x40 || a1 == 0x60) {
        v1++;
        if (!(a0->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            if (a1 == 0x40) {
                b0 = a0->mC[2];
            } else {
                b0 = a0->mC[3];
            }
            func_0207782c(0x14, &b0, 1);
        }
    }
    v4 = a0->mCbVecFunc[7] ? a0->mCbVecTiming[7] : 0;
    if (v4 == 1) {
        a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        a0->mCbVecFunc[7](a0);
        v4 = a0->mCbVecFunc[7] ? a0->mCbVecTiming[7] : 0;
        v5 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        v5 = 0;
    }
    if (!(a0->mFlag & RENDER_STATE_NO_GE_COMMANDS) && v5 == 0) {
        func_02077a28();
        reg_G3X_GXFIFO = 0x151110;
        reg_G3X_GXFIFO = 0;
        reg_G3X_GXFIFO = 0;
        while (G3X_GetClipMtx(&b2) != 0) {
        }
        if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_BASE_CAMERA) {
            MTX_Copy43To44_(func_02074750(), &b3);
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
            MIi_CpuSend32(data_0213cc00.mUnk_04, &reg_G3X_GXFIFO, 8);
            MIi_CpuSend32(func_0207470c(), &reg_G3X_GXFIFO, 0x30);
            reg_G3X_GXFIFO = 0x1b19;
            MIi_CpuSend32(&data_0213cc00.mUnk_0c, &reg_G3X_GXFIFO, 0x3c);
        } else if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_CAMERA) {
            reg_G3X_GXFIFO = 0x171012;
            MIi_CpuSend32(data_0213cc00.mUnk_04, &reg_G3X_GXFIFO, 8);
            MIi_CpuSend32(NNS_G3dGlbGetInvV(), &reg_G3X_GXFIFO, 0x30);
            reg_G3X_GXFIFO = 0x1b19;
            MIi_CpuSend32(&data_0213cc00.mUnk_0c, &reg_G3X_GXFIFO, 0x3c);
        } else {
            MIi_CpuSend32(&data_0213cc00, &reg_G3X_GXFIFO, 0x48);
        }
    }
    if (v4 != 3) {
        v5 = 0;
    } else {
        a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        a0->mCbVecFunc[7](a0);
        v5 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
    }
    if (a1 == 0x20 || a1 == 0x60) {
        v1++;
        if (v5 == 0 && !(a0->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            b1 = a0->mC[2];
            func_0207782c(0x13, &b1, 1);
        }
    }
    a0->mC += v1;
}

struct Unk0213cc00 data_0213cc48 = {
    0x1b171012, {1, 2}, {{{{0x1000, 0, 0}, {0, 0x1000, 0}, {0, 0, 0x1000}}}}, {0, 0, 0}, {0, 0, 0}};

void func_02075eac(NNSG3dRS *a0, u32 a1) {
    u32 b0;
    u32 b1;
    MtxFx44 b2;
    MtxFx44 b3;
    MtxFx44 b4;
    u32 v1 = 2;
    Vec3 *v2 = &data_0213cc48.mUnk_30;
    Vec3 *v3 = &data_0213cc48.mUnk_3c;
    MtxFx33 *v6 = &data_0213cc48.mUnk_0c;
    u32 v4;
    u32 v5;

    if (a0->mFlag & RENDER_STATE_SKIP_DRAW) {
        if (a1 == 0x40 || a1 == 0x60) {
            v1++;
        }
        if (a1 == 0x20 || a1 == 0x60) {
            v1++;
        }
        a0->mC += v1;
        return;
    }
    if (a1 == 0x40 || a1 == 0x60) {
        v1++;
        if (!(a0->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            if (a1 == 0x40) {
                b0 = a0->mC[2];
            } else {
                b0 = a0->mC[3];
            }
            func_0207782c(0x14, &b0, 1);
        }
    }
    v4 = a0->mCbVecFunc[8] ? a0->mCbVecTiming[8] : 0;
    if (v4 == 1) {
        a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        a0->mCbVecFunc[8](a0);
        v4 = a0->mCbVecFunc[8] ? a0->mCbVecTiming[8] : 0;
        v5 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        v5 = 0;
    }
    if (!(a0->mFlag & RENDER_STATE_NO_GE_COMMANDS) && v5 == 0) {
        func_02077a28();
        reg_G3X_GXFIFO = 0x151110;
        reg_G3X_GXFIFO = 0;
        reg_G3X_GXFIFO = 0;
        while (G3X_GetClipMtx(&b2) != 0) {
        }
        if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_BASE_CAMERA) {
            MTX_Copy43To44_(func_02074750(), &b3);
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
            MIi_CpuSend32(data_0213cc48.mUnk_04, &reg_G3X_GXFIFO, 8);
            MIi_CpuSend32(func_0207470c(), &reg_G3X_GXFIFO, 0x30);
            reg_G3X_GXFIFO = 0x1b19;
            MIi_CpuSend32(&data_0213cc48.mUnk_0c, &reg_G3X_GXFIFO, 0x3c);
        } else if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_CAMERA) {
            reg_G3X_GXFIFO = 0x171012;
            MIi_CpuSend32(data_0213cc48.mUnk_04, &reg_G3X_GXFIFO, 8);
            MIi_CpuSend32(NNS_G3dGlbGetInvV(), &reg_G3X_GXFIFO, 0x30);
            reg_G3X_GXFIFO = 0x1b19;
            MIi_CpuSend32(&data_0213cc48.mUnk_0c, &reg_G3X_GXFIFO, 0x3c);
        } else {
            MIi_CpuSend32(&data_0213cc48, &reg_G3X_GXFIFO, 0x48);
        }
    }
    if (v4 != 3) {
        v5 = 0;
    } else {
        a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        a0->mCbVecFunc[8](a0);
        v5 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
    }
    if (a1 == 0x20 || a1 == 0x60) {
        v1++;
        if (v5 == 0 && !(a0->mFlag & RENDER_STATE_NO_GE_COMMANDS)) {
            b1 = a0->mC[2];
            func_0207782c(0x13, &b1, 1);
        }
    }
    a0->mC += v1;
}

struct Unk021524c0 data_021524c0[64];

static inline void func_02075838_inline(void *a0, u32 a1) {
    volatile u32 v0 = 0;
    MIi_CpuClearFast(v0, a0, a1);
}

void func_02075838(struct Unk02075838 *a0) {
    struct Unk02075838D *e;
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

    e = (struct Unk02075838D *) ((u8 *) a0->mUnk_04->mUnk_04 + a0->mUnk_04->mUnk_04->mUnk_10);
    n = a0->mUnk_00[2];
    w = 0;
    h = a0->mUnk_00 + 3;
    func_02075838_inline(&s, sizeof(s));
    func_02077a28();
    reg_G3_MTX_MODE = 0;
    reg_G3_MTX_STORE = 1;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
    for (i = 0; i < n; i++) {
        j = h[1];
        m = a0->mUnk_cc[j >> 5] & (1 << (j & 31));
        c = data_021524c0[j].mUnk_00;
        if (!m) {
            a0->mUnk_cc[j >> 5] |= 1 << (j & 31);
            reg_G3_MTX_RESTORE = h[0];
            reg_G3_MTX_MODE = 1;
            G3_MultMtx43(&e[j].mUnk_00);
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
            G3_MultMtx33(&e[j].mUnk_30);
        }
        v = ((struct Unk021524c0 *) data_021524c0[0].mUnk_40)[j].mUnk_00;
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
    reg_G3_MTX_STORE = a0->mUnk_00[1];
    a0->mUnk_00 += (a0->mUnk_00[2] + 1) * 3;
}

u32 data_0213cb90[2] = {0x2a, 0};
u32 data_0213cb98[2] = {0x2a, 0};
s32 data_0213cbc0[16] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x10000, 0, 0, 0, 0, 0x10000};

static inline void func_02075754_inline(NNSG3dRS *a0, s32 a1, u32 *a2, u32 *a3) {
    *a2 = a0->mCbVecFunc[a1] ? a0->mCbVecTiming[a1] : 0;
    if (*a2 == 1) {
        a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        a0->mCbVecFunc[a1](a0);
        *a2 = a0->mCbVecFunc[a1] ? a0->mCbVecTiming[a1] : 0;
        *a3 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        *a3 = 0;
    }
}

void func_02075754(NNSG3dRS *a0) {
    u32 v1;
    u32 v2;
    u8 *v3;

    func_02075754_inline(a0, 10, &v1, &v2);
    if (!(a0->mFlag & RENDER_STATE_NO_GE_COMMANDS) && v2 == 0) {
        v3 = a0->mC;
        func_02077928(v3 + (v3[1] | v3[2] << 8 | v3[3] << 16 | v3[4] << 24),
                      v3[5] | v3[6] << 8 | v3[7] << 16 | v3[8] << 24);
    }
    if (v1 == 3) {
        a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        a0->mCbVecFunc[10](a0);
    }
    a0->mC += 9;
}

void func_020756e8(NNSG3dRS *a0, u32 a1) {
    u32 b0[3];
    u32 v1;

    if (!(a0->mFlag & RENDER_STATE_NO_GE_COMMANDS) && !(a0->mFlag & RENDER_STATE_SKIP_DRAW)) {
        if (a1 == 0) {
            v1 = a0->mPosScale;
            b0[2] = v1;
            b0[1] = v1;
            b0[0] = v1;
        } else {
            v1 = a0->mInvPosScale;
            b0[2] = v1;
            b0[1] = v1;
            b0[0] = v1;
        }
        func_0207782c(0x1b, b0, 3);
    }
    a0->mC += 1;
}

static inline void func_020753c4_inline(NNSG3dRS *a0) {
    NNSG3dResMat *v8;
    NNSG3dResDictEntryHeader *v9;
    NNSG3dResMatData *v10;
    u32 v11;
    u8 *v12;

    v8 = a0->mResMat;
    v9 = OFFSET_PTR(NNSG3dResDictEntryHeader, &v8->mDict, v8->mDict.mOfsEntry);
    v10 = OFFSET_PTR(NNSG3dResMatData, v8, *DICT_ENTRY(u32, v9, a0->mC[1]));
    v11 = v10->mFlag;
    if (v11 & MATERIAL_HAS_EXTRA_MATRIX) {
        v12 = v10->mTexMtxData;
        if (!(v11 & MATERIAL_TEX_SCALE_OMITTED)) {
            v12 += 8;
        }
        if (!(v11 & MATERIAL_TEX_ROT_OMITTED)) {
            v12 += 4;
        }
        if (!(v11 & MATERIAL_TEX_MOVE_OMITTED)) {
            v12 += 8;
        }
        func_0207782c(0x18, v12, 0x10);
    }
}

static inline void func_020753c4_inline2(NNSG3dRS *a0, s32 a1, u32 *a2, u32 *a3) {
    if (*a2 == 2) {
        a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        a0->mCbVecFunc[a1](a0);
        *a2 = a0->mCbVecFunc[a1] ? a0->mCbVecTiming[a1] : 0;
        *a3 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        *a3 = 0;
    }
}

static inline u32 func_020753c4_inline3(NNSG3dRS *a0, s32 a1, u32 a2) {
    u32 v5;

    if (a2 != 3) {
        v5 = 0;
    } else {
        a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        a0->mCbVecFunc[a1](a0);
        v5 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
    }
    return v5;
}

void func_020753c4(NNSG3dRS *a0) {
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
    u32 v7;

    if (!(a0->mFlag & RENDER_STATE_SKIP_DRAW) && (a0->mFlag & RENDER_STATE_NODE_VISIBLE)) {
        if ((a0->mMatAnmResult->mPrmTexImage & 0xc0000000) != TEXCOORD_SOURCE_ENVIRONMENT) {
            a0->mMatAnmResult->mPrmTexImage &= ~0xc0000000;
            a0->mMatAnmResult->mPrmTexImage |= TEXCOORD_SOURCE_ENVIRONMENT;
            data_0213cb98[1] = a0->mMatAnmResult->mPrmTexImage;
            func_0207782c(data_0213cb98[0], &data_0213cb98[1], 1);
        }
        b0 = 3;
        func_0207782c(0x10, &b0, 1);
        func_02075754_inline(a0, 12, &v4, &v5);
        if (v5 == 0) {
            v6 = a0->mMatAnmResult;
            v1 = v6->mOrigWidth;
            v2 = v6->mOrigHeight;
            b6[0] = v1 << 15;
            b6[1] = -v2 << 15;
            b6[2] = 0x10000;
            func_0207782c(0x1b, b6, 3);
            b1 = (u16) ((s16) (v1 << 3)) | ((u16) ((s32) (v2 << 19) >> 16) << 16);
            func_0207782c(0x22, &b1, 1);
        }
        func_020753c4_inline2(a0, 12, &v4, &v5);
        if (v5 == 0) {
            func_020753c4_inline(a0);
        }
        v5 = func_020753c4_inline3(a0, 12, v4);
        if (v5 == 0) {
            b2 = 2;
            func_0207782c(0x10, &b2, 1);
            NNS_G3dGetCurrentMtx(0, b5);
            b3 = 3;
            func_0207782c(0x10, &b3, 1);
            if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_BASE_CAMERA) {
                func_0207782c(0x1a, &NNS_G3dGlb.mCameraMtx, 9);
                func_0207782c(0x1a, &NNS_G3dGlb.mPrmBaseRot, 9);
                func_0207782c(0x1a, b5, 9);
            } else if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_CAMERA) {
                func_0207782c(0x1a, &NNS_G3dGlb.mCameraMtx, 9);
                func_0207782c(0x1a, b5, 9);
            } else {
                func_0207782c(0x1a, b5, 9);
            }
        }
        b4 = 2;
        func_0207782c(0x10, &b4, 1);
    }
    a0->mC += 3;
}

void func_02075030(NNSG3dRS *a0) {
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
    u32 v7;

    if (!(a0->mFlag & RENDER_STATE_SKIP_DRAW) && (a0->mFlag & RENDER_STATE_NODE_VISIBLE)) {
        NNS_G3dGetCurrentMtx(&b4, 0);
        b0 = 30;
        func_0207782c(0x13, &b0, 1);
        if ((a0->mMatAnmResult->mPrmTexImage & 0xc0000000) != TEXCOORD_SOURCE_PROJECTION) {
            a0->mMatAnmResult->mPrmTexImage &= ~0xc0000000;
            a0->mMatAnmResult->mPrmTexImage |= TEXCOORD_SOURCE_PROJECTION;
            data_0213cb90[1] = a0->mMatAnmResult->mPrmTexImage;
            func_0207782c(data_0213cb90[0], &data_0213cb90[1], 1);
        }
        func_02075754_inline(a0, 13, &v4, &v5);
        if (v5 == 0) {
            v6 = a0->mMatAnmResult;
            v2 = v6->mOrigHeight;
            v1 = v6->mOrigWidth;
            data_0213cbc0[0] = v1 << 15;
            data_0213cbc0[5] = -v2 << 15;
            data_0213cbc0[12] = v1 << 15;
            data_0213cbc0[13] = v2 << 15;
            func_0207782c(0x16, data_0213cbc0, 0x10);
        }
        func_020753c4_inline2(a0, 13, &v4, &v5);
        if (v5 == 0) {
            func_020753c4_inline(a0);
        }
        v5 = func_020753c4_inline3(a0, 13, v4);
        if (v5 == 0) {
            if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_BASE_CAMERA) {
                func_0207782c(0x1c, &NNS_G3dGlb.mPrmBaseTrans, 3);
                func_0207782c(0x1a, &NNS_G3dGlb.mPrmBaseRot, 9);
                func_0207782c(0x19, &b4, 0xc);
            } else if (NNS_G3dGlb.mFlag & RENDER_GLOBALS_APPLY_CAMERA) {
                func_0207782c(0x19, &b4, 0xc);
            } else {
                func_0207782c(0x19, NNS_G3dGlbGetInvV(), 0xc);
                func_0207782c(0x19, &b4, 0xc);
            }
            func_02077a28();
            reg_G3_MTX_MODE = 0;
            reg_G3_MTX_PUSH = 0;
            reg_G3_MTX_IDENTITY = 0;
            while (G3X_GetClipMtx(&b5) != 0) {
            }
            reg_G3_MTX_POP = 1;
            reg_G3_MTX_MODE = 3;
            func_0207782c(0x16, b5, 0x10);
            b1 = (u16) (s16) (b5[12] >> 4 << 2 >> 10) | (u16) (b5[13] >> 4 << 8 >> 16) << 16;
            func_0207782c(0x22, &b1, 1);
        }
        b2 = 2;
        func_0207782c(0x10, &b2, 1);
        b3 = 30;
        func_0207782c(0x14, &b3, 1);
    }
    a0->mC += 3;
}
