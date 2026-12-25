#pragma once

#include "types.h"

extern s32 gLastReplyIndex;
extern u32 gBlockTransferSetupFlag;

s32 WBT_End(void);
void WBT_InitChild(void (*callback)());
void WBT_InitParent(s32 sendSize, s32 receiveSize, void (*callback)());
void BuildChildPacketUnchecked(u8 *a0, s32 a1);
void ReceiveParentPacket(u8 *a0, s32 a1);
void ReceivePacketFromIndex(s32 a0, u8 *a1, s32 a2);
s32 BuildParentPacketUnchecked(u8 *a0, s32 a1);
