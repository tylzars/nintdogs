#include "block_transfer_chunk_pick.h"
#include "block_transfer_state_accessors.h"

extern u32 gLastSentBlockId;
extern s32 gPrevSentChunkIndex;
extern s32 gLastSentChunkIndex;
WBTBlockInfoList *GetBlockListHead(void);

u32 gLastSentBlockId = 0xffffffff;
s32 gLastSentChunkIndex = -1;
s32 gPrevSentChunkIndex = -1;

s32 PickSendChunkIndex(u32 blockId, s32 chunkIndex) {
    s32 skipCount;
    WBTBlockInfoList *block;
    s32 chunkSize;

    block = GetBlockListHead();
    if (blockId < 1000) {
        return chunkIndex;
    }
    while (block != NULL) {
        if (block->mId == blockId) {
            if (blockId == gLastSentBlockId) {
                skipCount = 0;
                while (chunkIndex == gLastSentChunkIndex || chunkIndex == gPrevSentChunkIndex) {
                    chunkIndex++;
                    chunkSize = WBT_GetOwnPacketLength();
                    if (chunkIndex > (block->mBlockSize + chunkSize - 1) / WBT_GetOwnPacketLength() - 1) {
                        chunkIndex = 0;
                    }
                    skipCount++;
                    if (skipCount > 2) {
                        break;
                    }
                }
            }
            gLastSentBlockId = blockId;
            gPrevSentChunkIndex = gLastSentChunkIndex;
            gLastSentChunkIndex = chunkIndex;
            return chunkIndex;
        }
        block = block->mNext;
    }
    return -1;
}
