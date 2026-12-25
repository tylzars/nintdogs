#include "material_color_anim_init.h"
#include "resource_name_lookup.h"
#include "cpu_halfword_copy_clear.h"
#include "linked_list_add_remove_and_walk.h"
#include "render_object_init.h"
#include "model_texture_bind.h"

void NNSi_G3dAnmObjInitNsBma(NNSG3dAnmObj *pAnmObj, NNSG3dResMatCAnm *pResAnm, const NNSG3dResMdl *pResMdl) {
    u32 entryIndex;
    const NNSG3dResMat *resMat;
    s32 matIdx;
    const NNSG3dResDictEntryHeader *dictEntries;
    vu16 zero;

    resMat = OFFSET_PTR(NNSG3dResMat, pResMdl, pResMdl->mOfsMat);
    pAnmObj->mFuncAnm = NNS_G3dFuncAnmMatNsBmaDefault;
    pAnmObj->mNumMapData = pResMdl->mInfo.mNumMat;
    zero = 0;
    MIi_CpuClear16(zero, pAnmObj->mMapData, pAnmObj->mNumMapData * sizeof(u16));
    for (entryIndex = 0; entryIndex < pResAnm->mDict.mNumEntry; entryIndex++) {
        dictEntries = OFFSET_PTR(NNSG3dResDictEntryHeader, &pResAnm->mDict, pResAnm->mDict.mOfsEntry);
        matIdx = NNS_G3dGetResDictIdxByName(&resMat->mDict, DICT_ENTRY_NAME(dictEntries, entryIndex));
        if (matIdx >= 0) {
            pAnmObj->mMapData[matIdx] = entryIndex | ANIM_MAP_DATA_PRESENT;
        }
    }
}
