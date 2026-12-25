#include "block_transfer_packet_buffer.h"
#include "block_transfer_state_accessors.h"
#include "card_rom_backup_access.h"
#include "block_transfer_bitmap_math.h"

WBTBlockInfoList *GetBlockListHead(void);
s32 WBT_CalcPacketbitmapSize(s32 size);
void MI_CpuFill8(void *dstp, u32 data, u32 size);

u8 *WBTi_GetPacketBuffer(u32 blockIdOrPosition, s32 chunkIndex) {
    WBTBlockInfoList *block;
    u32 position;
    u8 *data;

    block = GetBlockListHead();
    if (blockIdOrPosition < 1000) {
        position = 0;
        while (TRUE) {
            if (block == NULL) {
                break;
            }
            if (position == blockIdOrPosition) {
                return (u8 *) block + chunkIndex * WBT_GetOwnPacketLength();
            }
            position++;
            block = block->mNext;
        }
        return NULL;
    }
    while (block != NULL) {
        if (block->mId == blockIdOrPosition) {
            data = block->mDataPtr;
            return data + chunkIndex * WBT_GetOwnPacketLength();
        }
        block = block->mNext;
    }
    return NULL;
}

void WBTi_InitBitmap(WBTPacketBitmap *bitmap, s32 size, u32 *chunkBitmap, u8 *buffer) {
    s32 chunkSize;
    s32 hasRemainder;
    s32 chunkCount;

    chunkSize = WBT_GetPeerPacketLength();
    bitmap->mLength = size;
    bitmap->mPickedChunkIndex = 0;
    bitmap->mCurrent = 0;
    bitmap->mCount = 0;
    hasRemainder = (size % chunkSize != 0) ? 1 : 0;
    chunkCount = size / chunkSize;
    bitmap->mTotal = chunkCount + hasRemainder;
    bitmap->mBitmap = chunkBitmap;
    bitmap->mBuffer = buffer;
    MI_CpuFill8(chunkBitmap, 0, WBT_CalcPacketbitmapSize(size));
}
