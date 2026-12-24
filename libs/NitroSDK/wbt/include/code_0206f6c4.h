#pragma once

#include "types.h"

extern s32 data_0213caec;
extern u32 gBlockTransferSetupFlag;

s32 func_0206f6c4(void);
void func_0206f788(void (*a0)());
void func_0206f850(s32 a0, s32 a1, void (*a2)());
void BuildChildPacketUnchecked(u8 *a0, s32 a1);
void ReceiveParentPacket(u8 *a0, s32 a1);
void ReceivePacketFromIndex(s32 a0, u8 *a1, s32 a2);
s32 BuildParentPacketUnchecked(u8 *a0, s32 a1);
