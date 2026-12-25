#include "code_020786f4.h"
#include "sound_archive_open_and_lookup.h"
#include "linked_list_add_remove_and_walk.h"

void *GetFileEntryByIndex(NNSG3dResFileHeader *a, u32 b) {
    NNSG3dResAnmSet *p = PTR_AT(NNSG3dResAnmSet, a, *PTR_AT(s32, a, a->mHeaderSize));
    NNSG3dResDictEntryHeader *d = PTR_AT(NNSG3dResDictEntryHeader, &p->mDict, p->mDict.mOfsEntry);
    s32 *e = PTR_AT(s32, d->mData, d->mSizeUnit * b);

    if (e != 0) {
        return OFFSET_PTR(void, p, *e);
    }
    return 0;
}

const u32 *NNSi_G3dGetTexPatAnmTexNameByIdx(const NNSG3dResTexPatAnm *pPatAnm, u8 texIdx) {
    return (const u32 *) ((const u8 *) pPatAnm + pPatAnm->mOfsTexName + (texIdx << 4));
}

const u32 *NNSi_G3dGetTexPatAnmPlttNameByIdx(const NNSG3dResTexPatAnm *pPatAnm, u8 plttIdx) {
    return (const u32 *) ((const u8 *) pPatAnm + pPatAnm->mOfsPlttName + (plttIdx << 4));
}
