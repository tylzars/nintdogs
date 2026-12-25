#pragma once

#include "types.h"

s32 WriteEmptyPacket(u8 *buffer, s32 indexMask, u8 requestId);
s32 WriteBlockCountRequestPacket(u8 *a0, s32 a1, u8 a2, u32 a3, u32 a4);
