#include "code_020786f4.h"
#include "sound_archive_open_and_lookup.h"

void *GetFileEntryByIndex(NNSG3dResFileHeader *file, u32 index) {
    NNSG3dResAnmSet *animSet = PTR_AT(NNSG3dResAnmSet, file, *PTR_AT(s32, file, file->mHeaderSize));
    NNSG3dResDictEntryHeader *entries = PTR_AT(NNSG3dResDictEntryHeader, &animSet->mDict, animSet->mDict.mOfsEntry);
    s32 *offset = PTR_AT(s32, entries->mData, entries->mSizeUnit * index);

    if (offset != NULL) {
        return OFFSET_PTR(void, animSet, *offset);
    }
    return NULL;
}

const u32 *NNSi_G3dGetTexPatAnmTexNameByIdx(const NNSG3dResTexPatAnm *pPatAnm, u8 texIdx) {
    return (const u32 *) ((const u8 *) pPatAnm + pPatAnm->mOfsTexName + (texIdx << 4));
}

const u32 *NNSi_G3dGetTexPatAnmPlttNameByIdx(const NNSG3dResTexPatAnm *pPatAnm, u8 plttIdx) {
    return (const u32 *) ((const u8 *) pPatAnm + pPatAnm->mOfsPlttName + (plttIdx << 4));
}
