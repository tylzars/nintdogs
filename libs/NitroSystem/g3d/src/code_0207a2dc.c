#include "code_0207a2dc.h"
#include "code_0207a0dc.h"
#include "animation_lookup.h"
#include "texture_pattern_anim_lookup.h"
#include "code_0206cbc4.h"
#include "linked_list_add_remove_and_walk.h"
#include "code_020745a8.h"

void NNSi_G3dAnmObjInitNsBta(NNSG3dAnmObj *pAnmObj, NNSG3dResTexSRTAnm *pResAnm, const NNSG3dResMdl *pResMdl) {
    u32 v0;
    const NNSG3dResMat *v1;
    s32 v2;
    const NNSG3dResDictEntryHeader *v3;
    vu16 v4;

    v1 = OFFSET_PTR(NNSG3dResMat, pResMdl, pResMdl->mOfsMat);
    pAnmObj->mFuncAnm = NNS_G3dFuncAnmMatNsBtaDefault;
    pAnmObj->mNumMapData = pResMdl->mInfo.mNumMat;
    v4 = 0;
    MIi_CpuClear16(v4, pAnmObj->mMapData, pAnmObj->mNumMapData * sizeof(u16));
    for (v0 = 0; v0 < pResAnm->mDict.mNumEntry; v0++) {
        v3 = OFFSET_PTR(NNSG3dResDictEntryHeader, &pResAnm->mDict, pResAnm->mDict.mOfsEntry);
        v2 = NNS_G3dGetResDictIdxByName(&v1->mDict, DICT_ENTRY_NAME(v3, v0));
        if (v2 >= 0) {
            pAnmObj->mMapData[v2] = v0 | 0x100;
        }
    }
}
