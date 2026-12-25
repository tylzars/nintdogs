#pragma once

#include "types.h"

extern s32 gLastReplyIndex;

s32 BuildParentPacketUnchecked(u8 *buffer, s32 bufferSize);
void ReceivePacketFromIndex(s32 index, u8 *packet, s32 size);
void ReceiveParentPacket(u8 *packet, s32 size);
void BuildChildPacketUnchecked(u8 *buffer, s32 bufferSize);
void WBT_InitParent(s32 sendSize, s32 receiveSize, void (*callback)());
void WBT_InitChild(void (*callback)());
s32 WBT_End(void);
