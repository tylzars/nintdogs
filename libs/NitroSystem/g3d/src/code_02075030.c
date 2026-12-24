#include "code_02075030.h"
#include "code_02073dc4.h"
#include "texture_pattern_anim_lookup.h"
#include "code_02074794.h"
#include "code_02074848.h"
#include "code_020748c0.h"
#include "code_02077618.h"
#include "code_0207782c.h"
#include "code_02077a28.h"
#include "geometry_clear_fog_and_matrix_stack.h"
#include "linked_list_add_remove_and_walk.h"
#include "matrix_4x3_basic_2.h"
#include "model_material_set.h"
#include "registers.h"

u32 data_0213cb90[2] = {0x2a, 0};
u32 data_0213cb98[2] = {0x2a, 0};
s32 data_0213cbc0[16] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x10000, 0, 0, 0, 0, 0x10000};

void func_02075754(NNSG3dRS *a0) {
    u32 v1;
    u32 v2;
    u8 *v3;

    v1 = a0->mCbVecFunc[10] ? a0->mCbVecTiming[10] : 0;
    if (v1 == 1) {
        a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
        a0->mCbVecFunc[10](a0);
        v1 = a0->mCbVecFunc[10] ? a0->mCbVecTiming[10] : 0;
        v2 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
    } else {
        v2 = 0;
    }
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
    NNSG3dResMat *v8;
    NNSG3dResDictEntryHeader *v9;
    NNSG3dResMatData *v10;
    u32 v11;
    u8 *v12;

    if (!(a0->mFlag & RENDER_STATE_SKIP_DRAW) && (a0->mFlag & RENDER_STATE_NODE_VISIBLE)) {
        if ((a0->mMatAnmResult->mPrmTexImage & 0xc0000000) != TEXCOORD_SOURCE_ENVIRONMENT) {
            a0->mMatAnmResult->mPrmTexImage &= ~0xc0000000;
            a0->mMatAnmResult->mPrmTexImage |= TEXCOORD_SOURCE_ENVIRONMENT;
            data_0213cb98[1] = a0->mMatAnmResult->mPrmTexImage;
            func_0207782c(data_0213cb98[0], &data_0213cb98[1], 1);
        }
        b0 = 3;
        func_0207782c(0x10, &b0, 1);
        v4 = a0->mCbVecFunc[12] ? a0->mCbVecTiming[12] : 0;
        if (v4 == 1) {
            a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
            a0->mCbVecFunc[12](a0);
            v4 = a0->mCbVecFunc[12] ? a0->mCbVecTiming[12] : 0;
            v5 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
        } else {
            v5 = 0;
        }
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
        if (v4 == 2) {
            a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
            a0->mCbVecFunc[12](a0);
            v4 = a0->mCbVecFunc[12] ? a0->mCbVecTiming[12] : 0;
            v5 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
        } else {
            v5 = 0;
        }
        if (v5 == 0) {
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
        if (v4 != 3) {
            v5 = 0;
        } else {
            a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
            a0->mCbVecFunc[12](a0);
            v5 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
        }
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
    NNSG3dResMat *v8;
    NNSG3dResDictEntryHeader *v9;
    NNSG3dResMatData *v10;
    u32 v11;
    u8 *v12;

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
        v4 = a0->mCbVecFunc[13] ? a0->mCbVecTiming[13] : 0;
        if (v4 == 1) {
            a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
            a0->mCbVecFunc[13](a0);
            v4 = a0->mCbVecFunc[13] ? a0->mCbVecTiming[13] : 0;
            v5 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
        } else {
            v5 = 0;
        }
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
        if (v4 == 2) {
            a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
            a0->mCbVecFunc[13](a0);
            v4 = a0->mCbVecFunc[13] ? a0->mCbVecTiming[13] : 0;
            v5 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
        } else {
            v5 = 0;
        }
        if (v5 == 0) {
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
        if (v4 != 3) {
            v5 = 0;
        } else {
            a0->mFlag &= ~RENDER_STATE_SKIP_COMMAND;
            a0->mCbVecFunc[13](a0);
            v5 = a0->mFlag & RENDER_STATE_SKIP_COMMAND;
        }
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
