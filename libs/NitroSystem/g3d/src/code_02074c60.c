#include "code_02074c60.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_02074f64.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

s32 NNSi_G3dAnmBlendJnt(NNSG3dJntAnmResult *result, NNSG3dAnmObj *anmObj, u32 nodeId) {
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

    if (!anmObj->mNext) {
        v18 = anmObj->mMapData[nodeId];
        if ((v18 & 0x300) != 0x100) {
            return 0;
        }
        anmObj->mFuncAnm(result, anmObj, v18 & 0xff);
        return 1;
    }
    v2 = 0;
    v3 = 0;
    v4 = anmObj;
    do {
        if ((v4->mMapData[nodeId] & 0x300) == 0x100) {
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
        v1->mFuncAnm(result, v1, v1->mMapData[nodeId] & 0xff);
        return 1;
    }
    b0 = 0;
    MIi_CpuClearFast(b0, result, 0x58);
    result->mFlag = -1;
    do {
        v11 = anmObj->mMapData[nodeId];
        if ((v11 & 0x300) == 0x100 && anmObj->mRatio > 0) {
            anmObj->mFuncAnm(&b4, anmObj, v11 & 0xff);
            v12 = v2 == 0x1000 ? anmObj->mRatio : FX_Div(anmObj->mRatio, v2);
            blendScaleVec_(&result->mScale, &b4.mScale, v12, b4.mFlag & 1);
            blendScaleVec_(&result->mScaleEx0, &b4.mScaleEx0, v12, b4.mFlag & 8);
            blendScaleVec_(&result->mScaleEx1, &b4.mScaleEx1, v12, b4.mFlag & 0x10);
            if ((b4.mFlag & 4) == 0) {
                result->mTrans.x = result->mTrans.x + (s32) ((s64) v12 * b4.mTrans.x >> 12);
                result->mTrans.y = result->mTrans.y + (s32) ((s64) v12 * b4.mTrans.y >> 12);
                result->mTrans.z = result->mTrans.z + (s32) ((s64) v12 * b4.mTrans.z >> 12);
            }
            if ((b4.mFlag & 2) == 0) {
                result->mRot.mElements[0] = result->mRot.mElements[0] + (v12 * b4.mRot.mElements[0] >> 0xc);
                result->mRot.mElements[1] = result->mRot.mElements[1] + (v12 * b4.mRot.mElements[1] >> 0xc);
                result->mRot.mElements[2] = result->mRot.mElements[2] + (v12 * b4.mRot.mElements[2] >> 0xc);
                result->mRot.mElements[3] = result->mRot.mElements[3] + (v12 * b4.mRot.mElements[3] >> 0xc);
                result->mRot.mElements[4] = result->mRot.mElements[4] + (v12 * b4.mRot.mElements[4] >> 0xc);
                result->mRot.mElements[5] = result->mRot.mElements[5] + (v12 * b4.mRot.mElements[5] >> 0xc);
            } else {
                result->mRot.mElements[0] = result->mRot.mElements[0] + v12;
                result->mRot.mElements[4] = result->mRot.mElements[4] + v12;
            }
            result->mFlag = result->mFlag & b4.mFlag;
        }
        anmObj = anmObj->mNext;
    } while (anmObj);
    VEC_CrossProduct(&result->mRot.mRows[0], &result->mRot.mRows[1], &result->mRot.mRows[2]);
    v16 = &result->mRot.mRows[0];
    VEC_Normalize(v16, v16);
    v17 = &result->mRot.mRows[2];
    VEC_Normalize(v17, v17);
    VEC_CrossProduct(&result->mRot.mRows[2], &result->mRot.mRows[0], &result->mRot.mRows[1]);
    return 1;
}
