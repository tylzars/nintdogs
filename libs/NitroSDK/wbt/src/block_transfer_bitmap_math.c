#include "block_transfer_bitmap_math.h"
#include "block_transfer_state_accessors.h"

s32 WBT_AidbitmapToAid(s32 mask) {
    s32 aid;

    for (aid = 0; aid < 16; aid++) {
        if ((mask >> aid) & 1) {
            return aid;
        }
    }
    return -1;
}

s32 WBT_CalcPacketbitmapSize(s32 size) {
    s32 chunkSize;
    s32 chunkCount;
    s32 hasRemainder;
    s32 quotient;

    chunkSize = WBT_GetPeerPacketLength();
    hasRemainder = (size % chunkSize != 0) ? 1 : 0;
    quotient = size / chunkSize;
    chunkCount = quotient + hasRemainder;
    return (((chunkCount & 31) != 0 ? 1 : 0) + (chunkCount >> 5)) * 4;
}
