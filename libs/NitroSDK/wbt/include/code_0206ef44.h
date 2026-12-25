#pragma once

#include "types.h"

s32 WriteBlockCountReplyPacket(u8 *a0, s32 a1, u8 a2, s16 a3, s16 a4, s16 a5);
s32 WriteBlockDataRequestPacket(u8 *a0, s32 a1, u8 a2, u32 a3, u32 a4);
s32 WriteBlockDataPacket(u8 *a0, s32 a1, u8 a2, u32 a3, u32 a4, const void *a5, u32 a6);
s32 WriteBlockNodeRequestPacket(u8 *a0, s32 a1, u8 a2, u32 a3, u32 a4);
s32 WriteBlockNodePacket(u8 *a0, s32 a1, u8 a2, u32 a3, u32 a4, const void *a5, u32 a6);
s32 WriteNoMissingChunkPacket(u8 *a0, s32 a1, u8 a2, u32 a3);
s32 WriteNoMissingChunkReplyPacket(u8 *a0, s32 a1, u8 a2, u32 a3);
s32 WriteBytesPacket(u8 *a0, s32 a1, u8 a2, const void *a3, u8 a4);
s32 WriteBytesReplyPacket(u8 *a0, s32 a1, u8 a2);
