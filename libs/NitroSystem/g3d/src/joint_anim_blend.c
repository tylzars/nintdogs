#include "joint_anim_blend.h"
#include "fixed_divide_and_inverse.h"
#include "vector_length_and_normalize.h"
#include "vector_cross_product.h"
#include "joint_blend_scale.h"
#include "joint_srt_send_basic.h"
#include "cpu_halfword_copy_clear.h"

BOOL NNSi_G3dAnmBlendJnt(NNSG3dJntAnmResult *result, NNSG3dAnmObj *anmObj, u32 nodeId) {
    s32 singleMapValue;
    Vec3 *thirdRow;
    Vec3 *firstRow;
    s32 weight;
    s32 mapValue;
    NNSG3dAnmObj *currentAnmObj;
    s32 count;
    s32 totalWeight;
    NNSG3dAnmObj *lastAnmObj;
    vu32 zero;
    NNSG3dJntAnmResult animResult;

    if (!anmObj->mNext) {
        singleMapValue = anmObj->mMapData[nodeId];
        if ((singleMapValue & ANIM_MAP_DATA_STATE_MASK) != ANIM_MAP_DATA_PRESENT) {
            return FALSE;
        }
        anmObj->mFuncAnm(result, anmObj, singleMapValue & ANIM_MAP_DATA_INDEX_MASK);
        return TRUE;
    }
    totalWeight = 0;
    count = 0;
    currentAnmObj = anmObj;
    do {
        if ((currentAnmObj->mMapData[nodeId] & ANIM_MAP_DATA_STATE_MASK) == ANIM_MAP_DATA_PRESENT) {
            totalWeight += currentAnmObj->mRatio;
            count++;
            lastAnmObj = currentAnmObj;
        }
        currentAnmObj = currentAnmObj->mNext;
    } while (currentAnmObj);
    if (totalWeight == 0) {
        return FALSE;
    }
    if (count == 1) {
        lastAnmObj->mFuncAnm(result, lastAnmObj, lastAnmObj->mMapData[nodeId] & ANIM_MAP_DATA_INDEX_MASK);
        return TRUE;
    }
    zero = 0;
    MIi_CpuClearFast(zero, result, sizeof(*result));
    result->mFlag = -1;
    do {
        mapValue = anmObj->mMapData[nodeId];
        if ((mapValue & ANIM_MAP_DATA_STATE_MASK) == ANIM_MAP_DATA_PRESENT && anmObj->mRatio > 0) {
            anmObj->mFuncAnm(&animResult, anmObj, mapValue & ANIM_MAP_DATA_INDEX_MASK);
            weight = totalWeight == FIXED12_UNIT ? anmObj->mRatio : FX_Div(anmObj->mRatio, totalWeight);
            blendScaleVec_(&result->mScale, &animResult.mScale, weight, animResult.mFlag & JOINT_RESULT_NO_SCALE);
            blendScaleVec_(&result->mScaleEx0, &animResult.mScaleEx0, weight,
                           animResult.mFlag & JOINT_RESULT_NO_SCALE_EX0);
            blendScaleVec_(&result->mScaleEx1, &animResult.mScaleEx1, weight,
                           animResult.mFlag & JOINT_RESULT_NO_SCALE_EX1);
            if ((animResult.mFlag & JOINT_RESULT_NO_MOVE) == 0) {
                result->mTrans.x += MUL_FIXED12_NO_ROUND(weight, animResult.mTrans.x);
                result->mTrans.y += MUL_FIXED12_NO_ROUND(weight, animResult.mTrans.y);
                result->mTrans.z += MUL_FIXED12_NO_ROUND(weight, animResult.mTrans.z);
            }
            if ((animResult.mFlag & JOINT_RESULT_NO_ROT) == 0) {
                result->mRot.mElements[0] += FROM_FIXED12(weight * animResult.mRot.mElements[0]);
                result->mRot.mElements[1] += FROM_FIXED12(weight * animResult.mRot.mElements[1]);
                result->mRot.mElements[2] += FROM_FIXED12(weight * animResult.mRot.mElements[2]);
                result->mRot.mElements[3] += FROM_FIXED12(weight * animResult.mRot.mElements[3]);
                result->mRot.mElements[4] += FROM_FIXED12(weight * animResult.mRot.mElements[4]);
                result->mRot.mElements[5] += FROM_FIXED12(weight * animResult.mRot.mElements[5]);
            } else {
                result->mRot.mElements[0] += weight;
                result->mRot.mElements[4] += weight;
            }
            result->mFlag &= animResult.mFlag;
        }
        anmObj = anmObj->mNext;
    } while (anmObj);
// Makes the summed matrix a rotation again: orthogonal rows of unit length.
    VEC_CrossProduct(&result->mRot.mRows[0], &result->mRot.mRows[1], &result->mRot.mRows[2]);
    firstRow = &result->mRot.mRows[0];
    VEC_Normalize(firstRow, firstRow);
    thirdRow = &result->mRot.mRows[2];
    VEC_Normalize(thirdRow, thirdRow);
    VEC_CrossProduct(&result->mRot.mRows[2], &result->mRot.mRows[0], &result->mRot.mRows[1]);
    return TRUE;
}
