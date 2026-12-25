#include "code_0206ff0c.h"
#include "code_02070054.h"

s32 WBT_GetCurrentDownloadProgress(s32 blockId, s32 entryIndex, s32 *receivedChunkCountOut, s32 *chunkCountOut) {
    BlockTransfer *v1;
    WBTPacketBitmap *v2;

    v1 = GetBlockTransfer();
    v2 = &v1->mEntries[entryIndex].mReceive.mUnk_00;
    if (v1->mCurrentRequest.mCommand == 4 && v1->mCurrentRequest.mData.mPrepareSendData.mBlockId == blockId) {
        *chunkCountOut = v2->mTotal;
        *receivedChunkCountOut = v2->mCount;
        return 1;
    }
    return 0;
}
