#include "material_poly_attr_mask.h"
#include "model_texture_bind.h"
#include "linked_list_add_remove_and_walk.h"

void SetAllMaterialPolyAttrMaskBits(NNSG3dResMdl *mdl, BOOL enable, s32 bits) {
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
        if (enable) {
            matData->mPolyAttrMask |= bits;
        } else {
            matData->mPolyAttrMask &= ~bits;
        }
    }
}
