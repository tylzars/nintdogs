#include "code_02073dc4.h"
#include "itcm/code_01ffe698.h"
#include "main/code_020208f4.h"
#include "code_020742bc.h"
#include "texture_pattern_anim_lookup.h"
#include "animation_object_calc.h"
#include "code_02075030.h"
#include "code_0207782c.h"
#include "code_02077a28.h"
#include "code_020aa218.h"
#include "geometry_clear_fog_and_matrix_stack.h"
#include "registers.h"

const u8 data_02130dbc[9][4] = {{4, 5, 7, 8}, {3, 5, 6, 8}, {3, 4, 6, 7}, {1, 2, 7, 8}, {0, 2, 6, 8},
                                {0, 1, 6, 7}, {1, 2, 4, 5}, {0, 2, 3, 5}, {0, 1, 3, 4}};

static inline struct Unk02026bfcB *func_01ffe698_inline(struct Unk02026bfcB *a0, s32 a1) {
    return &a0[(s16) a1];
}

static inline s32 func_01ffe698_inline2(NNSG3dResDictEntryHeader *a0, u32 a1) {
    return *DICT_ENTRY(s32, a0, a1);
}

#pragma define_section ITCM ".itcm" abs32 RWX
#pragma section ITCM begin
void func_01ffe698(NNSG3dRS *a0, u32 a1) {
    s32 v1;
    s32 v2;
    NNSG3dJntAnmResult *v4;
    NNSG3dJntAnmResult *v5;
    s32 v6;
    s32 v7;
    NNSG3dRenderObj *v8;
    NNSG3dAnmObj *v9;
    u8 *v10;
    s32 v11;
    u8 *v12;
    Vec3 *v13;
    u8 *v14;
    s32 v15;
    s32 v16;
    u8 *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    struct Unk02026bfcB *v27;
    MtxFx43 *v29;
    NNSG3dResNodeData *v17;
    s32 b4;
    s32 b8;
    s32 b12;
    MtxFx44 b16;
    NNSG3dJntAnmResult b80;

    v1 = a0->mFlag;
    v2 = 4;
    if ((v1 & 0x400) != 0) {
        if (a1 == 0x40 || a1 == 0x60) {
            v2++;
        }
        if (a1 == 0x20 || a1 == 0x60) {
            v2++;
            if ((v1 & 0x100) == 0) {
                b4 = a0->mC[4];
                NNS_G3dGeBufferOP_N(0x14, &b4, 1);
            }
        }
        a0->mC += v2;
        return;
    }
    if (a1 == 0x40 || a1 == 0x60) {
        v2++;
        if (a1 == 0x40) {
            b8 = a0->mC[4];
        } else {
            b8 = a0->mC[5];
        }
        if ((a0->mFlag & 0x100) == 0) {
            NNS_G3dGeBufferOP_N(0x14, &b8, 1);
        }
    }
    v4 = &b80;
    a0->mJntAnmResult = v4;
    v6 = a0->mC[1];
    v5 = a0->mRenderObj->mRecJntAnm;
    if (v5 != 0) {
        v4 = &v5[v6];
        v7 = (a0->mFlag & 0x80) == 0;
    } else {
        v7 = 0;
    }
    if (v7 == 0) {
        v4->mFlag = 0;
        v8 = a0->mRenderObj;
        v9 = v8->mAnmJnt;
        if (v9 != 0 && v8->mFuncBlendJnt(v4, v9, v6) != 0) {
            v10 = (u8 *) a0->mResNodeInfo;
            v11 = ((NNSG3dResDict *) v10)->mOfsEntry;
            v12 = v10 + func_01ffe698_inline2((NNSG3dResDictEntryHeader *) (v10 + v11), v6);
            v13 = (Vec3 *) (v12 + 4);
            if (v6 != 0 && (data_027c0b64->mUnk_20 & 4) != 0) {
                if ((*(u16 *) (v12) & 1) != 0) {
                    v4->mFlag |= 4;
                } else {
                    v4->mTrans.x = v13->x;
                    v4->mTrans.y = v13->y;
                    v4->mTrans.z = v13->z;
                }
            }
        } else {
            v14 = (u8 *) a0->mResNodeInfo;
            v15 = ((NNSG3dResDict *) v14)->mOfsEntry;
            v16 = func_01ffe698_inline2((NNSG3dResDictEntryHeader *) (v14 + v15), v6);
            v17 = (NNSG3dResNodeData *) (v14 + v16);
            v18 = (u8 *) v17 + 4;
            if ((*(u16 *) (v14 + v16) & 1) != 0) {
                v4->mFlag |= 4;
            } else {
                v4->mTrans.x = *(s32 *) v18;
                v4->mTrans.y = *(s32 *) (v18 + 4);
                v19 = *(s32 *) (v18 + 8);
                v18 += 0xc;
                v4->mTrans.z = v19;
            }
            v20 = v17->mFlag;
            if ((v20 & 2) != 0) {
                v4->mFlag |= 2;
            } else if ((v20 & 8) != 0) {
                v21 = (v20 & 0xf0) >> 4;
                v22 = *(s16 *) v18;
                v23 = ((const s16 *) v18)[1];
                MI_Zero36B(v4->mRot.mElements);
                v18 += 4;
                v24 = (v17->mFlag & 0x100) != 0 ? -0x1000 : 0x1000;
                v4->mRot.mElements[v21] = v24;
                v4->mRot.mElements[data_02130dbc[v21][0]] = v22;
                v4->mRot.mElements[data_02130dbc[v21][1]] = v23;
                if ((v17->mFlag & 0x200) != 0) {
                    v23 = -v23;
                }
                v4->mRot.mElements[data_02130dbc[v21][2]] = v23;
                if ((v17->mFlag & 0x400) != 0) {
                    v22 = -v22;
                }
                v4->mRot.mElements[data_02130dbc[v21][3]] = v22;
            } else {
                v4->mRot.mElements[0] = v17->mRotFirst;
                v4->mRot.mElements[1] = ((const s16 *) v18)[0];
                v4->mRot.mElements[2] = ((const s16 *) v18)[1];
                v4->mRot.mElements[3] = ((const s16 *) v18)[2];
                v4->mRot.mElements[4] = ((const s16 *) v18)[3];
                v4->mRot.mElements[5] = ((const s16 *) v18)[4];
                v4->mRot.mElements[6] = ((const s16 *) v18)[5];
                v4->mRot.mElements[7] = ((const s16 *) v18)[6];
                v25 = ((const s16 *) v18)[7];
                v18 += 0x10;
                v4->mRot.mElements[8] = v25;
            }
            a0->mFuncJntScale(v4, v18, a0->mC, v17->mFlag);
        }
    }
    a0->mJntAnmResult = v4;
    if ((a0->mFlag & 0x100) == 0) {
        a0->mFuncJntMtx(a0->mJntAnmResult);
    }
    a0->mJntAnmResult = 0;
    v27 = func_01ffe698_inline(data_027c0b64->mUnk_1c->mUnk_5c, a0->mC[1]);
    if (v27->mUnk_08 != 0) {
        v29 = &data_027c0b68[0].mUnk_0c;
        NNS_G3dGeFlushBuffer();
        reg_G3X_GXFIFO = 0x151110;
        reg_G3X_GXFIFO = 0;
        while (G3X_GetClipMtx(&b16) != 0) {
        }
        MTX_Copy44To43_(&b16, v29);
        v27->mUnk_08(a0, v29);
        MIi_CpuSend32(data_027c0b68, &reg_G3X_GXFIFO, 0x48);
    }
    if (a1 == 0x20 || a1 == 0x60) {
        v2++;
        if ((a0->mFlag & 0x100) == 0) {
            b12 = a0->mC[4];
            NNS_G3dGeBufferOP_N(0x13, &b12, 1);
        }
    }
    a0->mC += v2;
}
#pragma section ITCM end

#pragma define_section DTCM ".dtcm" abs32 RWX
#pragma section DTCM begin
struct Unk02027418 *data_027c0b64 = 0;
struct Unk027c0b68 data_027c0b68[1] = {
    {0x1b171012, 1, 2, {0x1000, 0, 0, 0, 0x1000, 0, 0, 0, 0x1000, 0, 0, 0}, {0x1000, 0x1000, 0x1000}},
};
#pragma section DTCM end
