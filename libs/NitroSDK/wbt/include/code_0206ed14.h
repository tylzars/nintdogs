#pragma once

#include "code_0206dc00.h"

u8 *WBTi_GetPacketBuffer(u32 blockIdOrPosition, s32 chunkIndex);
void WBTi_InitBitmap(WBTPacketBitmap *bitmap, s32 size, u32 *chunkBitmap, u8 *buffer);
