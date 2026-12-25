#include "code_020782bc.h"
#include "code_02073dc4.h"
#include "code_020742bc.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02077618.h"
#include "linked_list_add_remove_and_walk.h"
#include "texture_pattern_anim_lookup.h"
#include "code_020742bc.h"

void SetAllMaterialPolyAttrMaskBits(NNSG3dResMdl *mdl, s32 enable, s32 bits) {
    u32 matCount;
    u32 i;
    NNSG3dResMat *mat;
    NNSG3dResDictEntryHeader *entry;
    NNSG3dResMatData *matData;

    matCount = mdl->mInfo.mNumMat;
    mat = OFFSET_PTR(NNSG3dResMat, mdl, mdl->mOfsMat);
    for (i = 0; i < matCount; i++) {
        entry = OFFSET_PTR(NNSG3dResDictEntryHeader, &mat->mDict, mat->mDict.mOfsEntry);
        matData = OFFSET_PTR(NNSG3dResMatData, mat, *DICT_ENTRY(u32, entry, i));
        if (enable != 0) {
            matData->mPolyAttrMask |= bits;
        } else {
            matData->mPolyAttrMask &= ~bits;
        }
    }
}
