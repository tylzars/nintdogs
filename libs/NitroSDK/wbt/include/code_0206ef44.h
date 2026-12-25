#pragma once

#include "types.h"

s32 WriteBlockCountReplyPacket(u8 *buffer, s32 indexMask, u8 requestId, s16 blockCount, s16 sendChunkSize, s16 receiveChunkSize);
s32 WriteBlockDataRequestPacket(u8 *buffer, s32 indexMask, u8 requestId, u32 blockId, u32 chunkIndex);
s32 WriteBlockDataPacket(u8 *buffer, s32 indexMask, u8 requestId, u32 blockId, u32 chunkIndex, const void *data, u32 dataSize);
s32 WriteBlockNodeRequestPacket(u8 *buffer, s32 indexMask, u8 requestId, u32 blockId, u32 chunkIndex);
s32 WriteBlockNodePacket(u8 *buffer, s32 indexMask, u8 requestId, u32 blockId, u32 chunkIndex, const void *data, u32 dataSize);
s32 WriteNoMissingChunkPacket(u8 *buffer, s32 indexMask, u8 requestId, u32 blockId);
s32 WriteNoMissingChunkReplyPacket(u8 *buffer, s32 indexMask, u8 requestId, u32 blockId);
s32 WriteBytesPacket(u8 *buffer, s32 indexMask, u8 requestId, const void *bytes, u8 byteCount);
s32 WriteBytesReplyPacket(u8 *buffer, s32 indexMask, u8 requestId);
