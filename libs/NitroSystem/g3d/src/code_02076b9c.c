#include "code_02076b9c.h"
#include "code_02076244.h"
#include "code_02075eac.h"
#include "code_02075030.h"
#include "main/code_02075838.h"
#include "code_02006724.h"
#include "code_02008d74.h"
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
#include "main/code_020042d8.h"
#include "code_02074848.h"

const u32 data_02129104[8] = {0, 0x7fff, 0x7fff0000, 0x7fff7fff, 0x8000, 0xffff, 0x7fff8000, 0x7fffffff};
void (*data_0213cb68[3])(NNSG3dJntAnmResult *) = {
    (void (*)(NNSG3dJntAnmResult *)) NNSi_G3dSendJointSRTBasic,
    (void (*)(NNSG3dJntAnmResult *)) func_0207b1f0,
    (void (*)(NNSG3dJntAnmResult *)) func_0207b6cc,
};
NNSG3dGetJointScale data_0213cb74[3] = {
    (NNSG3dGetJointScale) NNSi_G3dGetJointScaleBasic,
    (NNSG3dGetJointScale) func_0207b09c,
    (NNSG3dGetJointScale) func_0207b494,
};
void (*data_0213cb80[4])(NNSG3dMatAnmResult *) = {
    (void (*)(NNSG3dMatAnmResult *)) func_0207aa7c,
    (void (*)(NNSG3dMatAnmResult *)) func_0207b2cc,
    (void (*)(NNSG3dMatAnmResult *)) func_0207b804,
    (void (*)(NNSG3dMatAnmResult *)) func_0207be8c,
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
