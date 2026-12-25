#include "joint_anim_object_calc.h"
#include "cpu_halfword_copy_clear.h"
#include "model_draw_opcodes.h"
#include "joint_anim_result.h"
#include "linked_list_add_remove_and_walk.h"
#include "render_object_init.h"
#include "joint_srt_send_basic.h"

void NNSi_G3dAnmObjInitNsBca(NNSG3dAnmObj *pAnmObj, NNSG3dResJntAnm *pResAnm, const NNSG3dResMdl *pResMdl) {
    u32 nodeIndex;
    const u32 *tag;
    const u16 *tagOffsets;
    vu16 zero;

    pAnmObj->mResAnm = pResAnm;
    pAnmObj->mFuncAnm = NNS_G3dFuncAnmJntNsBcaDefault;
    pAnmObj->mNumMapData = pResMdl->mInfo.mNumNode;
    zero = 0;
    MIi_CpuClear16(zero, pAnmObj->mMapData, pAnmObj->mNumMapData * sizeof(u16));
    tagOffsets = pResAnm->mTagOffsets;
    for (nodeIndex = 0; nodeIndex < pResAnm->mNumNode; nodeIndex++) {
        tag = OFFSET_PTR(u32, pResAnm, tagOffsets[nodeIndex]);
        pAnmObj->mMapData[nodeIndex] = *tag >> 24 | ANIM_MAP_DATA_PRESENT;
    }
}

void NNSi_G3dAnmCalcNsBca(NNSG3dJntAnmResult *pResult, NNSG3dAnmObj *pAnmObj, u32 dataIdx) {
    const NNSG3dResJntAnm *jntAnm;
    s32 clampedFrame;
    s32 end;
    Vec3 scale[2];

    jntAnm = pAnmObj->mResAnm;
    clampedFrame = pAnmObj->mFrame;
    end = TO_FIXED12(jntAnm->mNumFrame);
    if (clampedFrame >= end) {
        clampedFrame = end - 1;
    } else if (clampedFrame < 0) {
        clampedFrame = 0;
    }
    getJntSRTAnmResult_(jntAnm, dataIdx, clampedFrame, pResult, scale);
    NNS_G3dRS->mFuncJntScale(pResult, scale, NNS_G3dRS->mC, (pResult->mFlag & JOINT_RESULT_NO_SCALE) != 0 ? 4 : 0);
}
