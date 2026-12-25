#pragma once

#include "types.h"

s32 WriteEmptyPacket(u8 *buffer, s32 indexMask, u8 requestId);
s32 WriteBlockCountRequestPacket(u8 *buffer, s32 indexMask, u8 requestId, u32 sendChunkSize, u32 receiveChunkSize);
