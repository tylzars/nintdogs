#include "code_02073968.h"
#include "code_0200615c.h"

void NNS_G2dUnpackBGNCG(struct NNSG2dCharacterData *data) {
    data->mRawData = (void *) (data->mRawData + (s32) data);
}

BOOL GetUnpackedCharData(NNSG2dBinaryFileHeader *file, struct NNSG2dCharacterData **data) {
    struct TaggedPart *block;

    block = (struct TaggedPart *) FindPartByTag(file, 0x43484152);
    if (!block) {
        *data = NULL;
        return FALSE;
    }
    NNS_G2dUnpackNCG(&block->mData);
    *data = &block->mData;
    return TRUE;
}

void NNS_G2dUnpackNCG(struct NNSG2dCharacterData *data) {
    data->mRawData = (void *) (data->mRawData + (s32) data);
}
