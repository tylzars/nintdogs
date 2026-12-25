#include "code_0206ff0c.h"
#include "code_02070054.h"

s32 WBT_GetCurrentDownloadProgress(s32 blockId, s32 entryIndex, s32 *receivedChunkCountOut, s32 *chunkCountOut) {
    Unk0206dc00F *v1;
    Unk0206dc00C *v2;

    v1 = GetBlockTransfer();
    v2 = &v1->mUnk_1d4[entryIndex].mUnk_24.mUnk_00;
    if (v1->mUnk_00.mUnk_00 == 4 && v1->mUnk_00.mUnk_14.a.mUnk_14 == blockId) {
        *chunkCountOut = v2->mUnk_04;
        *receivedChunkCountOut = v2->mUnk_10;
        return 1;
    }
    return 0;
}
