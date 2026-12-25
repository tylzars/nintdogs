#include "block_transfer_packet_writers.h"
#include "card_rom_backup_access.h"

static inline u8 *WritePacketHeader(u8 *buf, s32 peerBitmap, u8 kind) {
    u8 *cursor;
    u8 kindByte;
    u16 bitmapHalf;

    bitmapHalf = peerBitmap;
    kindByte = kind;
    MI_CpuCopy8(&kindByte, buf, 1);
    cursor = buf + 1;
    MI_CpuCopy8(&bitmapHalf, cursor, 2);
    return cursor + 2;
}

s32 WriteBlockCountReplyPacket(u8 *buffer, s32 indexMask, u8 requestId, s16 blockCount, s16 sendChunkSize, s16 receiveChunkSize) {
    u8 *requestIdCursor;
    u8 *blockCountCursor;
    u8 *sendSizeCursor;
    u8 *receiveSizeCursor;

    requestIdCursor = WritePacketHeader(buffer, indexMask, 3);
    MI_CpuCopy8(&requestId, requestIdCursor, 1);
    blockCountCursor = requestIdCursor + 1;
    MI_CpuCopy8(&blockCount, blockCountCursor, 2);
    sendSizeCursor = blockCountCursor + 2;
    MI_CpuCopy8(&sendChunkSize, sendSizeCursor, 2);
    receiveSizeCursor = sendSizeCursor + 2;
    MI_CpuCopy8(&receiveChunkSize, receiveSizeCursor, 2);
    return receiveSizeCursor + 2 - buffer;
}

s32 WriteBlockDataRequestPacket(u8 *buffer, s32 indexMask, u8 requestId, u32 blockId, u32 chunkIndex) {
    u8 *requestIdCursor;
    u8 *blockIdCursor;
    u8 *chunkIndexCursor;

    requestIdCursor = WritePacketHeader(buffer, indexMask, 4);
    MI_CpuCopy8(&requestId, requestIdCursor, 1);
    blockIdCursor = requestIdCursor + 1;
    MI_CpuCopy8(&blockId, blockIdCursor, 4);
    chunkIndexCursor = blockIdCursor + 4;
    MI_CpuCopy8(&chunkIndex, chunkIndexCursor, 4);
    return chunkIndexCursor + 4 - buffer;
}

s32 WriteBlockDataPacket(u8 *buffer, s32 indexMask, u8 requestId, u32 blockId, u32 chunkIndex, const void *data, u32 dataSize) {
    u8 *requestIdCursor;
    u8 *blockIdCursor;
    u8 *chunkIndexCursor;
    const void *source;
    u8 *dataCursor;

    requestIdCursor = WritePacketHeader(buffer, indexMask, 5);
    MI_CpuCopy8(&requestId, requestIdCursor, 1);
    blockIdCursor = requestIdCursor + 1;
    MI_CpuCopy8(&blockId, blockIdCursor, 4);
    chunkIndexCursor = blockIdCursor + 4;
    MI_CpuCopy8(&chunkIndex, chunkIndexCursor, 4);
    source = data;
    dataCursor = chunkIndexCursor + 4;
    if (source == NULL) {
        MI_CpuFill8(dataCursor, 0, dataSize);
    } else {
        MI_CpuCopy8(source, dataCursor, dataSize);
    }
    return dataCursor + dataSize - buffer;
}

s32 WriteBlockNodeRequestPacket(u8 *buffer, s32 indexMask, u8 requestId, u32 blockId, u32 chunkIndex) {
    u8 *requestIdCursor;
    u8 *blockIdCursor;
    u8 *chunkIndexCursor;

    requestIdCursor = WritePacketHeader(buffer, indexMask, 6);
    MI_CpuCopy8(&requestId, requestIdCursor, 1);
    blockIdCursor = requestIdCursor + 1;
    MI_CpuCopy8(&blockId, blockIdCursor, 4);
    chunkIndexCursor = blockIdCursor + 4;
    MI_CpuCopy8(&chunkIndex, chunkIndexCursor, 4);
    return chunkIndexCursor + 4 - buffer;
}

s32 WriteBlockNodePacket(u8 *buffer, s32 indexMask, u8 requestId, u32 blockId, u32 chunkIndex, const void *data, u32 dataSize) {
    u8 *requestIdCursor;
    u8 *blockIdCursor;
    u8 *chunkIndexCursor;
    const void *source;
    u8 *dataCursor;

    requestIdCursor = WritePacketHeader(buffer, indexMask, 7);
    MI_CpuCopy8(&requestId, requestIdCursor, 1);
    blockIdCursor = requestIdCursor + 1;
    MI_CpuCopy8(&blockId, blockIdCursor, 4);
    chunkIndexCursor = blockIdCursor + 4;
    MI_CpuCopy8(&chunkIndex, chunkIndexCursor, 4);
    source = data;
    dataCursor = chunkIndexCursor + 4;
    if (source == NULL) {
        MI_CpuFill8(dataCursor, 0, dataSize);
    } else {
        MI_CpuCopy8(source, dataCursor, dataSize);
    }
    return dataCursor + dataSize - buffer;
}

s32 WriteNoMissingChunkPacket(u8 *buffer, s32 indexMask, u8 requestId, u32 blockId) {
    u8 *requestIdCursor;
    u8 *blockIdCursor;

    requestIdCursor = WritePacketHeader(buffer, indexMask, 8);
    MI_CpuCopy8(&requestId, requestIdCursor, 1);
    blockIdCursor = requestIdCursor + 1;
    MI_CpuCopy8(&blockId, blockIdCursor, 4);
    return blockIdCursor + 4 - buffer;
}

s32 WriteNoMissingChunkReplyPacket(u8 *buffer, s32 indexMask, u8 requestId, u32 blockId) {
    u8 *requestIdCursor;
    u8 *blockIdCursor;

    requestIdCursor = WritePacketHeader(buffer, indexMask, 9);
    MI_CpuCopy8(&requestId, requestIdCursor, 1);
    blockIdCursor = requestIdCursor + 1;
    MI_CpuCopy8(&blockId, blockIdCursor, 4);
    return blockIdCursor + 4 - buffer;
}

s32 WriteBytesPacket(u8 *buffer, s32 indexMask, u8 requestId, const void *bytes, u8 byteCount) {
    u8 *requestIdCursor;
    u8 *byteCountCursor;
    u8 *bytesCursor;

    requestIdCursor = WritePacketHeader(buffer, indexMask, 0xa);
    MI_CpuCopy8(&requestId, requestIdCursor, 1);
    byteCountCursor = requestIdCursor + 1;
    MI_CpuCopy8(&byteCount, byteCountCursor, 1);
    bytesCursor = byteCountCursor + 1;
    MI_CpuCopy8(bytes, bytesCursor, 9);
    return bytesCursor + 9 - buffer;
}

s32 WriteBytesReplyPacket(u8 *buffer, s32 indexMask, u8 requestId) {
    u8 *requestIdCursor;

    requestIdCursor = WritePacketHeader(buffer, indexMask, 0xb);
    MI_CpuCopy8(&requestId, requestIdCursor, 1);
    return requestIdCursor + 1 - buffer;
}
