#include "code_02074c60.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_02074f64.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

s32 func_02074c60(NNSG3dJntAnmResult *a0, NNSG3dAnmObj *a1, u32 a2) {
    s32 v18;
    Vec3 *v17;
    Vec3 *v16;
    s32 v12;
    s32 v11;
    NNSG3dAnmObj *v4;
    s32 v3;
    s32 v2;
    NNSG3dAnmObj *v1;
    vu32 b0;
    NNSG3dJntAnmResult b4;

    if (!a1->mNext) {
        v18 = a1->mMapData[a2];
        if ((v18 & 0x300) != 0x100) {
            return 0;
        }
        a1->mFuncAnm(a0, a1, v18 & 0xff);
        return 1;
    }
    v2 = 0;
    v3 = 0;
    v4 = a1;
    do {
        if ((v4->mMapData[a2] & 0x300) == 0x100) {
            v2 += v4->mRatio;
            v3++;
            v1 = v4;
        }
        v4 = v4->mNext;
    } while (v4);
    if (v2 == 0) {
        return 0;
    }
    if (v3 == 1) {
        v1->mFuncAnm(a0, v1, v1->mMapData[a2] & 0xff);
        return 1;
    }
    b0 = 0;
    MIi_CpuClearFast(b0, a0, 0x58);
    a0->mFlag = -1;
    do {
        v11 = a1->mMapData[a2];
        if ((v11 & 0x300) == 0x100 && a1->mRatio > 0) {
            a1->mFuncAnm(&b4, a1, v11 & 0xff);
            v12 = v2 == 0x1000 ? a1->mRatio : func_02067ca0(a1->mRatio, v2);
            blendScaleVec_(&a0->mScale, &b4.mScale, v12, b4.mFlag & 1);
            blendScaleVec_(&a0->mScaleEx0, &b4.mScaleEx0, v12, b4.mFlag & 8);
            blendScaleVec_(&a0->mScaleEx1, &b4.mScaleEx1, v12, b4.mFlag & 0x10);
            if ((b4.mFlag & 4) == 0) {
                a0->mTrans.x = a0->mTrans.x + (s32) ((s64) v12 * b4.mTrans.x >> 12);
                a0->mTrans.y = a0->mTrans.y + (s32) ((s64) v12 * b4.mTrans.y >> 12);
                a0->mTrans.z = a0->mTrans.z + (s32) ((s64) v12 * b4.mTrans.z >> 12);
            }
            if ((b4.mFlag & 2) == 0) {
                a0->mRot.mElements[0] = a0->mRot.mElements[0] + (v12 * b4.mRot.mElements[0] >> 0xc);
                a0->mRot.mElements[1] = a0->mRot.mElements[1] + (v12 * b4.mRot.mElements[1] >> 0xc);
                a0->mRot.mElements[2] = a0->mRot.mElements[2] + (v12 * b4.mRot.mElements[2] >> 0xc);
                a0->mRot.mElements[3] = a0->mRot.mElements[3] + (v12 * b4.mRot.mElements[3] >> 0xc);
                a0->mRot.mElements[4] = a0->mRot.mElements[4] + (v12 * b4.mRot.mElements[4] >> 0xc);
                a0->mRot.mElements[5] = a0->mRot.mElements[5] + (v12 * b4.mRot.mElements[5] >> 0xc);
            } else {
                a0->mRot.mElements[0] = a0->mRot.mElements[0] + v12;
                a0->mRot.mElements[4] = a0->mRot.mElements[4] + v12;
            }
            a0->mFlag = a0->mFlag & b4.mFlag;
        }
        a1 = a1->mNext;
    } while (a1);
    VEC_CrossProduct(&a0->mRot.mRows[0], &a0->mRot.mRows[1], &a0->mRot.mRows[2]);
    v16 = &a0->mRot.mRows[0];
    VEC_Normalize(v16, v16);
    v17 = &a0->mRot.mRows[2];
    VEC_Normalize(v17, v17);
    VEC_CrossProduct(&a0->mRot.mRows[2], &a0->mRot.mRows[0], &a0->mRot.mRows[1]);
    return 1;
}
