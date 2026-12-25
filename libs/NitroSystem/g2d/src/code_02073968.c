#include "code_02073968.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "screen_data_unpack.h"

void NNS_G2dUnpackBGNCG(struct Unk0214cf5cB *data) {
    data->mUnk_14 = (void *) (data->mUnk_14 + (s32) data);
}

BOOL GetUnpackedCharData(NNSG2dBinaryFileHeader *file, struct Unk0214cf5cB **data) {
    struct Unk02073a6cB *block;

    block = (struct Unk02073a6cB *) FindPartByTag(file, 0x43484152);
    if (!block) {
        *data = NULL;
        return FALSE;
    }
    NNS_G2dUnpackNCG(&block->mUnk_08);
    *data = &block->mUnk_08;
    return TRUE;
}

void NNS_G2dUnpackNCG(struct Unk0214cf5cB *data) {
    data->mUnk_14 = (void *) (data->mUnk_14 + (s32) data);
}
