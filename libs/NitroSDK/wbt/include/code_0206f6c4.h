#pragma once

#include "types.h"

struct Unk0206fe14;

struct Unk0206fe14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[0x20];
    /* 28 */ struct Unk0206fe14 *mUnk_28;
    /* 2c */ void *mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
};

extern s32 data_0213caec;
extern u32 gBlockTransferSetupFlag;

s32 func_0206f6c4(void);
void func_0206f788(void (*a0)());
void func_0206f850(s32 a0, s32 a1, void (*a2)());
void BuildChildPacketUnchecked(u8 *a0, s32 a1);
void ReceiveParentPacket(u8 *a0, s32 a1);
void ReceivePacketFromIndex(s32 a0, u8 *a1, s32 a2);
s32 BuildParentPacketUnchecked(u8 *a0, s32 a1);
