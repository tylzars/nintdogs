#include "code_02079730.h"
#include "animation_object_calc.h"
#include "texture_pattern_anim_lookup.h"
#include "linked_list_add_remove_and_walk.h"
#include "code_0207a498.h"
#include "code_020742bc.h"
#include "code_02075030.h"
#include "code_0207874c.h"
#include "code_020788ec.h"
#include "code_02079c6c.h"
#include "code_02073dc4.h"
#include "vector_by_matrix_multiply.h"

void getMdlRot_(NNSG3dJntAnmResult *out) {
    NNSG3dRS *v0;
    NNSG3dResDict *v1;
    const NNSG3dResDictEntryHeader *v2;
    const s16 *v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v6;
    const NNSG3dResNodeData *v3;
    s32 v9;

    v0 = NNS_G3dRS;
    v1 = v0->mResNodeInfo;
    v2 = OFFSET_PTR(NNSG3dResDictEntryHeader, v1, v1->mOfsEntry);
    v3 = OFFSET_PTR(NNSG3dResNodeData, v1, *DICT_ENTRY(u32, v2, v0->mC[1]));
    v5 = v3->mFlag;
    v4 = v3->mTransRotData;
    if ((v5 & NODE_FLAG_MOVE_OMITTED) == 0) {
        v4 += 6;
    }
    if ((v5 & 2) == 0) {
        if ((v5 & 8) != 0) {
            v6 = (v5 & 0xf0) >> 4;
            v7 = v4[0];
            v8 = v4[1];
            MI_Zero36B(out->mRot.mElements);
            v9 = (v3->mFlag & 0x100) != 0 ? -0x1000 : 0x1000;
            out->mRot.mElements[v6] = v9;
            out->mRot.mElements[gRotPivotIndices[v6].mFirstElement] = v7;
            out->mRot.mElements[gRotPivotIndices[v6].mOtherElements[0]] = v8;
            if ((v3->mFlag & 0x200) != 0) {
                v8 = -v8;
            }
            out->mRot.mElements[gRotPivotIndices[v6].mOtherElements[1]] = v8;
            if ((v3->mFlag & 0x400) != 0) {
                v7 = -v7;
            }
            out->mRot.mElements[gRotPivotIndices[v6].mOtherElements[2]] = v7;
        } else {
            out->mRot.mElements[0] = v3->mRotFirst;
            out->mRot.mElements[1] = v4[0];
            out->mRot.mElements[2] = v4[1];
            out->mRot.mElements[3] = v4[2];
            out->mRot.mElements[4] = v4[3];
            out->mRot.mElements[5] = v4[4];
            out->mRot.mElements[6] = v4[5];
            out->mRot.mElements[7] = v4[6];
            out->mRot.mElements[8] = v4[7];
        }
    } else {
        out->mFlag |= 2;
    }
}

void getJntSRTAnmResult_(const NNSG3dResJntAnm *a0, u32 a1, s32 a2, NNSG3dJntAnmResult *a3, Vec3 *a4) {
    BOOL v2;
    u32 v1;
    const u32 *v0;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 b0[2];
    s32 b1[2];
    s32 b2[2];

    v0 = OFFSET_PTR(u32, a0, a0->mTagOffsets[a1]);
    v1 = *v0;
    if ((v1 & 1) != 0) {
        a3->mFlag = 7;
        return;
    }
    v0++;
    if ((a2 & 0xfff) != 0 && (a0->mFlag & 1) != 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    a3->mFlag = 0;
    if ((v1 & 6) == 0) {
        if ((v1 & 8) == 0) {
            if (v2 != 0) {
                getTransDataEx_(&a3->mTrans.x, a2, v0, a0);
            } else {
                getTransData_(&a3->mTrans.x, a2, v0, a0);
            }
            v0 += 2;
        } else {
            a3->mTrans.x = *v0++;
        }
        if ((v1 & 0x10) == 0) {
            if (v2 != 0) {
                getTransDataEx_(&a3->mTrans.y, a2, v0, a0);
            } else {
                getTransData_(&a3->mTrans.y, a2, v0, a0);
            }
            v0 += 2;
        } else {
            a3->mTrans.y = *v0++;
        }
        if ((v1 & 0x20) == 0) {
            if (v2 != 0) {
                getTransDataEx_(&a3->mTrans.z, a2, v0, a0);
            } else {
                getTransData_(&a3->mTrans.z, a2, v0, a0);
            }
            v0 += 2;
        } else {
            a3->mTrans.z = *v0++;
        }
    } else if ((v1 & 2) != 0) {
        a3->mFlag |= 4;
    } else {
        getMdlTrans_(a3);
    }
    if ((v1 & 0xc0) == 0) {
        if ((v1 & 0x100) == 0) {
            if (v2 != 0) {
                getRotDataEx_(&a3->mRot, a2, v0, a0);
            } else {
                getRotData_(&a3->mRot, a2, v0, a0);
            }
            v0 += 2;
        } else {
            if (getRotDataByIdx_(&a3->mRot, OFFSET_PTR(const s16, a0, a0->mOfsRot3),
                                 OFFSET_PTR(const s16, a0, a0->mOfsRot5), *v0) != 0) {
                v3 = a3->mRot.mRows[1].z;
                v5 = a3->mRot.mRows[0].x;
                v8 = a3->mRot.mRows[1].x;
                v7 = a3->mRot.mRows[0].z;
                v4 = a3->mRot.mRows[0].y;
                v6 = a3->mRot.mRows[1].y;
                a3->mRot.mRows[2].x = v4 * v3 - v7 * v6 >> 0xc;
                a3->mRot.mRows[2].y = v7 * v8 - v5 * v3 >> 0xc;
                a3->mRot.mRows[2].z = v5 * v6 - v4 * v8 >> 0xc;
            }
            v0 += 1;
        }
    } else if ((v1 & 0x40) != 0) {
        a3->mFlag |= 2;
    } else {
        getMdlRot_(a3);
    }
    if ((v1 & 0x600) == 0) {
        if ((v1 & 0x800) == 0) {
            if (v2 != 0) {
                getScaleDataEx_(b0, a2, v0, a0);
            } else {
                getScaleData_(b0, a2, v0, a0);
            }
            a4[0].x = b0[0];
            a4[1].x = b0[1];
        } else {
            a4[0].x = v0[0];
            a4[1].x = v0[1];
        }
        if ((v1 & 0x1000) == 0) {
            if (v2 != 0) {
                getScaleDataEx_(b1, a2, v0 + 2, a0);
            } else {
                getScaleData_(b1, a2, v0 + 2, a0);
            }
            a4[0].y = b1[0];
            a4[1].y = b1[1];
        } else {
            a4[0].y = v0[2];
            a4[1].y = v0[3];
        }
        if ((v1 & 0x2000) == 0) {
            if (v2 != 0) {
                getScaleDataEx_(b2, a2, v0 + 4, a0);
            } else {
                getScaleData_(b2, a2, v0 + 4, a0);
            }
            a4[0].z = b2[0];
            a4[1].z = b2[1];
        } else {
            a4[0].z = v0[4];
            a4[1].z = v0[5];
        }
    } else if ((v1 & 0x200) != 0) {
        a3->mFlag |= 1;
    } else {
        getMdlScale_(a3);
    }
}
