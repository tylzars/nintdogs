#include "code_02073968.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "screen_data_unpack.h"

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
