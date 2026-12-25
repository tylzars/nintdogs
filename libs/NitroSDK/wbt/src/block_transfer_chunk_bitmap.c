#include "block_transfer_chunk_bitmap.h"
#include "block_transfer_state_accessors.h"
#include "card_common_init.h"

void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);

BOOL IsChunkReceived(WBTPacketBitmap *bitmap, s32 chunkIndex) {
    u32 *words;
    u32 word;

    words = bitmap->mBitmap;
    word = words[chunkIndex >> 5];
    if (word & (1 << (chunkIndex & 31))) {
        return TRUE;
    }
    return FALSE;
}

void MarkChunkReceived(WBTPacketBitmap *bitmap, s32 chunkIndex) {
    bitmap->mCount++;
    bitmap->mCurrent = chunkIndex;
    bitmap->mBitmap[chunkIndex >> 5] |= 1 << (chunkIndex & 31);
}

s32 WBTi_FindBitmapIndex(WBTPacketBitmap *bitmap) {
    s32 index;
    s32 startIndex;
    s32 bitPosition;
    u32 *wordPtr;
    s32 total;
    u32 *bitmapBase;

    index = bitmap->mCurrent + 1;
    total = bitmap->mTotal;
    if (index >= total) {
        index = 0;
    }
    bitmapBase = bitmap->mBitmap;
    wordPtr = bitmapBase + (index >> 5);
    startIndex = index;
    bitPosition = index & 31;
    for (;;) {
        if (*wordPtr & (1 << bitPosition)) {
            index++;
            if (index < total) {
                bitPosition++;
                if (bitPosition > 31) {
                    bitPosition = 0;
                    wordPtr++;
                }
            } else {
                index = 0;
                bitPosition = 0;
                wordPtr = bitmapBase;
            }
            if (index == startIndex) {
                break;
            }
        } else {
            bitmap->mPickedChunkIndex = index;
            return index;
        }
    }
    return -1;
}

BOOL StoreReceivedChunk(WBTPacketBitmap *bitmap, s32 chunkIndex, void *chunkData) {
    s32 chunkSize;
    u8 *buffer;
    s32 remainder;
    chunkSize = WBT_GetPeerPacketLength();
    buffer = bitmap->mBuffer;
    if (chunkIndex < bitmap->mTotal) {
        if (chunkIndex == bitmap->mTotal - 1) {
            remainder = bitmap->mLength % chunkSize;
            if (remainder != 0) {
                MI_CpuCopy8(chunkData, buffer + chunkIndex * chunkSize, remainder);
            } else {
                MI_CpuCopy8(chunkData, buffer + chunkIndex * chunkSize, chunkSize);
            }
        } else {
            MI_CpuCopy8(chunkData, buffer + chunkIndex * chunkSize, chunkSize);
        }
    } else {
        return FALSE;
    }
    return TRUE;
}
