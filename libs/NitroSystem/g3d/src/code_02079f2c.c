#include "code_02079f2c.h"
#include "code_02079e5c.h"
#include "animation_lookup.h"
#include "texture_pattern_anim_lookup.h"
#include "code_0206cbc4.h"
#include "linked_list_add_remove_and_walk.h"

NNSG3dFuncAnm data_0213cb08 = (NNSG3dFuncAnm) NNSi_G3dAnmCalcNsBma;

void func_02079f2c(NNSG3dAnmObj *a0, NNSG3dResMatCAnm *a1, const NNSG3dResMdl *a2) {
    u32 v0;
    const NNSG3dResMat *v1;
    s32 v2;
    const NNSG3dResDictEntryHeader *v3;
    vu16 v4;

    v1 = OFFSET_PTR(NNSG3dResMat, a2, a2->mOfsMat);
    a0->mFuncAnm = data_0213cb08;
    a0->mNumMapData = a2->mInfo.mNumMat;
    v4 = 0;
    MIi_CpuClear16(v4, a0->mMapData, a0->mNumMapData * sizeof(u16));
    for (v0 = 0; v0 < a1->mDict.mNumEntry; v0++) {
        v3 = OFFSET_PTR(NNSG3dResDictEntryHeader, &a1->mDict, a1->mDict.mOfsEntry);
        v2 = NNS_G3dGetResDictIdxByName(&v1->mDict, DICT_ENTRY_NAME(v3, v0));
        if (v2 >= 0) {
            a0->mMapData[v2] = v0 | 0x100;
        }
    }
}
