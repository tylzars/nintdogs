#pragma once

#include "types.h"
#include "code_020653c8.h"
#include "thread_creation_and_scheduling.h"

struct Unk0207ff40;

struct Unk0207ff40 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ volatile s32 mUnk_08;
    /* 0c */ volatile s32 mUnk_0c;
    /* 10 */ struct Unk0207ff40 *mUnk_10;
};

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a0);
extern s32 data_0214ea60;

s32 SetCardThreadPriority(s32 priority);
s32 CARD_GetResultCode(void);
s32 CARDi_TryWaitAsync(void);
s32 CARDi_WaitAsync(void);
void CARD_Enable(s32 enable);
