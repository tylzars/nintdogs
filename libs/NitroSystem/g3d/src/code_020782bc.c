#include "code_020782bc.h"
#include "code_02073dc4.h"
#include "code_020742bc.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02077618.h"
#include "linked_list_add_remove_and_walk.h"
#include "texture_pattern_anim_lookup.h"
#include "code_020742bc.h"

void func_020782bc(NNSG3dResMdl *a0, s32 a1, s32 a2) {
    u32 v0;
    u32 v1;
    NNSG3dResMat *v2;
    NNSG3dResDictEntryHeader *v3;
    NNSG3dResMatData *v4;

    v0 = a0->mInfo.mNumMat;
    v2 = OFFSET_PTR(NNSG3dResMat, a0, a0->mOfsMat);
    for (v1 = 0; v1 < v0; v1++) {
        v3 = OFFSET_PTR(NNSG3dResDictEntryHeader, &v2->mDict, v2->mDict.mOfsEntry);
        v4 = OFFSET_PTR(NNSG3dResMatData, v2, *DICT_ENTRY(u32, v3, v1));
        if (a1 != 0) {
            v4->mPolyAttrMask |= a2;
        } else {
            v4->mPolyAttrMask &= ~a2;
        }
    }
}
