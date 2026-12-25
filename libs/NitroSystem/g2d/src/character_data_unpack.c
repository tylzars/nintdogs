#include "character_data_unpack.h"

void NNS_G2dUnpackBGNCG(struct NNSG2dCharacterData *data) {
    data->mRawData = data->mRawData + (s32) data;
}

BOOL GetUnpackedCharData(NNSG2dBinaryFileHeader *file, struct NNSG2dCharacterData **data) {
    struct TaggedPart *block;

    block = (struct TaggedPart *) FindPartByTag(file, BLOCK_TAG_CHAR);
    if (!block) {
        *data = NULL;
        return FALSE;
    }
    NNS_G2dUnpackNCG(&block->mData);
    *data = &block->mData;
    return TRUE;
}

void NNS_G2dUnpackNCG(struct NNSG2dCharacterData *data) {
    data->mRawData = data->mRawData + (s32) data;
}
