#pragma once

#include "types.h"

extern s32 gLastReplyIndex;

s32 BuildParentPacketUnchecked(u8 *a0, s32 a1);
void ReceivePacketFromIndex(s32 a0, u8 *a1, s32 a2);
void ReceiveParentPacket(u8 *a0, s32 a1);
void BuildChildPacketUnchecked(u8 *a0, s32 a1);
void WBT_InitParent(s32 sendSize, s32 receiveSize, void (*callback)());
void WBT_InitChild(void (*callback)());
s32 WBT_End(void);
