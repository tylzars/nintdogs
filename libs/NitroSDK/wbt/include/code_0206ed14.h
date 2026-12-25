#pragma once

#include "types.h"
#include "code_0206dc00.h"

void WBTi_InitBitmap(WBTPacketBitmap *bitmap, s32 size, u32 *chunkBitmap, u8 *buffer);
u8 *WBTi_GetPacketBuffer(u32 blockIdOrPosition, s32 chunkIndex);
