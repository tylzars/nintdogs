#pragma once

#include "types.h"

void WBT_MpParentRecvHook(u8 *packet, s32 size, s32 fromIndex);
u32 WBT_MpChildSendHook(u8 *buffer, s32 bufferSize);
