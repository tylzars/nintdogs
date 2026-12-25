#include "block_transfer_download_progress.h"
#include "block_transfer_state_accessors.h"

BOOL WBT_GetCurrentDownloadProgress(s32 blockId, s32 entryIndex, s32 *receivedChunkCountOut, s32 *chunkCountOut) {
    BlockTransfer *transfer;
    WBTPacketBitmap *receiveBitmap;

    transfer = GetBlockTransfer();
    receiveBitmap = &transfer->mEntries[entryIndex].mReceive.mPacketBitmap;
    if (transfer->mCurrentRequest.mCommand == 4 &&
        transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId == blockId) {
        *chunkCountOut = receiveBitmap->mTotal;
        *receivedChunkCountOut = receiveBitmap->mCount;
        return TRUE;
    }
    return FALSE;
}
