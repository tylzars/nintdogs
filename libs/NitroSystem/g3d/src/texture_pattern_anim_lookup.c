#include "texture_pattern_anim_lookup.h"
#include "sound_archive_open_and_lookup.h"
#include "code_02073dc4.h"

NNSG3dResDictTexPatAnmData *NNSi_G3dGetTexPatAnmDataByIdx(const NNSG3dResTexPatAnm *pPatAnm, u32 idx) {
    NNSG3dResDictEntryHeader *entry;

    entry = PTR_AT(NNSG3dResDictEntryHeader, &pPatAnm->mDict, pPatAnm->mDict.mOfsEntry);
    return DICT_ENTRY(NNSG3dResDictTexPatAnmData, entry, idx);
}
