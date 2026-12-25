#include "block_transfer_count_request.h"
#include "card_common_init.h"

s32 WriteEmptyPacket(u8 *buffer, s32 indexMask, u8 requestId) {
    u8 *indexMaskCursor;
    u8 *requestIdCursor;
    u8 kindByte;
    u16 indexMaskHalf;

    indexMaskHalf = indexMask;
    kindByte = 1;
    MI_CpuCopy8(&kindByte, buffer, 1);
    indexMaskCursor = buffer + 1;
    MI_CpuCopy8(&indexMaskHalf, indexMaskCursor, 2);
    requestIdCursor = indexMaskCursor + 2;
    MI_CpuCopy8(&requestId, requestIdCursor, 1);
    return requestIdCursor + 1 - buffer;
}

s32 WriteBlockCountRequestPacket(u8 *buffer, s32 indexMask, u8 requestId, u32 sendChunkSize, u32 receiveChunkSize) {
    u8 *indexMaskCursor;
    u8 *requestIdCursor;
    u8 *sendSizeCursor;
    u8 *receiveSizeCursor;
    u8 kindByte;
    u16 indexMaskHalf;

    indexMaskHalf = indexMask;
    kindByte = 2;
    MI_CpuCopy8(&kindByte, buffer, 1);
    indexMaskCursor = buffer + 1;
    MI_CpuCopy8(&indexMaskHalf, indexMaskCursor, 2);
    requestIdCursor = indexMaskCursor + 2;
    MI_CpuCopy8(&requestId, requestIdCursor, 1);
    sendSizeCursor = requestIdCursor + 1;
    MI_CpuCopy8(&sendChunkSize, sendSizeCursor, 2);
    receiveSizeCursor = sendSizeCursor + 2;
    MI_CpuCopy8(&receiveChunkSize, receiveSizeCursor, 2);
    return receiveSizeCursor + 2 - buffer;
}
