#include "texture_pattern_anim_lookup.h"
#include "model_texture_bind.h"

NNSG3dResDictTexPatAnmData *NNSi_G3dGetTexPatAnmDataByIdx(const NNSG3dResTexPatAnm *pPatAnm, u32 idx) {
    NNSG3dResDictEntryHeader *entry;

    entry = PTR_AT(NNSG3dResDictEntryHeader, &pPatAnm->mDict, pPatAnm->mDict.mOfsEntry);
    return DICT_ENTRY(NNSG3dResDictTexPatAnmData, entry, idx);
}
