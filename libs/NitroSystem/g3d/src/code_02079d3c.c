#include "code_02079d3c.h"
#include "main/code_020208f4.h"
#include "code_0206cbc4.h"
#include "code_02075030.h"
#include "code_02079730.h"
#include "linked_list_add_remove_and_walk.h"
#include "code_020745a8.h"

void NNSi_G3dAnmObjInitNsBca(NNSG3dAnmObj *pAnmObj, NNSG3dResJntAnm *pResAnm, const NNSG3dResMdl *pResMdl) {
    u32 v0;
    const u32 *v1;
    const u16 *v3;
    vu16 v2;

    pAnmObj->mResAnm = pResAnm;
    pAnmObj->mFuncAnm = NNS_G3dFuncAnmJntNsBcaDefault;
    pAnmObj->mNumMapData = pResMdl->mInfo.mNumNode;
    v2 = 0;
    MIi_CpuClear16(v2, pAnmObj->mMapData, pAnmObj->mNumMapData * sizeof(u16));
    v3 = pResAnm->mTagOffsets;
    for (v0 = 0; v0 < pResAnm->mNumNode; v0++) {
        v1 = OFFSET_PTR(u32, pResAnm, v3[v0]);
        pAnmObj->mMapData[v0] = *v1 >> 24 | 0x100;
    }
}

void NNSi_G3dAnmCalcNsBca(NNSG3dJntAnmResult *pResult, NNSG3dAnmObj *pAnmObj, u32 dataIdx) {
    const NNSG3dResJntAnm *v0;
    s32 v1;
    s32 v2;
    Vec3 b0[2];

    v0 = pAnmObj->mResAnm;
    v1 = pAnmObj->mFrame;
    v2 = v0->mNumFrame << 12;
    if (v1 >= v2) {
        v1 = v2 - 1;
    } else if (v1 < 0) {
        v1 = 0;
    }
    getJntSRTAnmResult_(v0, dataIdx, v1, pResult, b0);
    NNS_G3dRS->mFuncJntScale(pResult, b0, NNS_G3dRS->mC, (pResult->mFlag & 1) != 0 ? 4 : 0);
}
