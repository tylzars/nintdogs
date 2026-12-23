#pragma once

#include "types.h"
#include "code_0206dc00.h"

#ifdef __cplusplus
extern "C" {
#endif

void WBTi_InitBitmap(Unk0206dc00C *bitmap, s32 size, u32 *chunkBitmap, u8 *buffer);
u8 *WBTi_GetPacketBuffer(u32 blockIdOrPosition, s32 chunkIndex);

#ifdef __cplusplus
}
#endif
