#include "screen_data_unpack.h"
#include "linked_list_add_remove_and_walk.h"

NNSG2dBinaryBlockHeader *FindPartByTag(NNSG2dBinaryFileHeader *file, u32 tag) {
    u16 blockIndex;
    NNSG2dBinaryBlockHeader *part;

    part = OFFSET_PTR(NNSG2dBinaryBlockHeader, file, file->mHeaderSize);
    for (blockIndex = 0; blockIndex < file->mDataBlocks; blockIndex++) {
        if (part->mKind == tag) {
            return part;
        }
        part = OFFSET_PTR(NNSG2dBinaryBlockHeader, part, part->mSize);
    }
    return NULL;
}

u32 NNS_G2dGetUnpackedScreenData(NNSG2dBinaryFileHeader *pNscrFile, void *ppScrData) {
    NNSG2dBinaryBlockHeader **ppBlock = ppScrData;
    NNSG2dBinaryBlockHeader *part;

    part = FindPartByTag(pNscrFile, GRAPHICS_BLOCK_SCRN);
    if (part != NULL) {
        *ppBlock = part + 1;
        return TRUE;
    }
    *ppBlock = NULL;
    return FALSE;
}
