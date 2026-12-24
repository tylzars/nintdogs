#include "code_0207a970.h"
#include "code_0207a92c.h"

NNSG3dFuncAnm NNS_G3dFuncAnmVisNsBvaDefault = (NNSG3dFuncAnm) NNSi_G3dAnmCalcNsBva;

void NNSi_G3dGetJointScaleBasic(NNSG3dJntAnmResult *pResult, const s32 *scale, const u8 *cmd, u32 srtflag) {
    if (srtflag & 4) {
        pResult->mFlag |= JOINT_RESULT_BIT_NO_SCALE;
    } else {
        pResult->mScale.x = scale[0];
        pResult->mScale.y = scale[1];
        pResult->mScale.z = scale[2];
    }
    pResult->mFlag |= JOINT_RESULT_BIT_NO_SCALE_BOTH_EX;
}

void NNSi_G3dAnmObjInitNsBva(NNSG3dAnmObj *pAnmObj, void *pResAnm, NNSG3dResMdl *pResMdl) {
    u32 i;

    pAnmObj->mFuncAnm = NNS_G3dFuncAnmVisNsBvaDefault;
    pAnmObj->mNumMapData = pResMdl->mInfo.mNumNode;
    pAnmObj->mResAnm = pResAnm;
    for (i = 0; i < pAnmObj->mNumMapData; i++) {
        pAnmObj->mMapData[i] = i | 0x100;
    }
}
