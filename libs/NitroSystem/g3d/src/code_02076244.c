#include "code_02076244.h"
#include "animation_object_calc.h"
#include "code_02067ef8.h"
#include "code_02073dc4.h"
#include "texture_pattern_anim_lookup.h"
#include "code_0207470c.h"
#include "code_02074794.h"
#include "code_02074848.h"
#include "code_020748c0.h"
#include "code_02075eac.h"
#include "code_02076b9c.h"
#include "code_02077618.h"
#include "code_0207782c.h"
#include "code_02077a28.h"
#include "geometry_clear_fog_and_matrix_stack.h"
#include "linked_list_add_remove_and_walk.h"
#include "matrix_concat_and_fixed_division.h"
#include "registers.h"

extern NNSG3dGlb NNS_G3dGlb;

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
            MTX_Copy43To44_(&data_02150ea4, &b4);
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
