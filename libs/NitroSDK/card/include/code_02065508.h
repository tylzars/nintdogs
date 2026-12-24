#pragma once

#include "types.h"
#include "card_rom_read_and_dma.h"
#include "code_020653c8.h"
#include "thread_creation_and_scheduling.h"

s32 DC_WaitWriteBufferEmpty(void);
void MI_CpuFill8(void *a0, u32 a1, u32 a2);
extern RomStat gCardRomStat;

void func_02065508(void (*a0)(CARDiCommon *a));
void func_02065598(void *a0);
void func_020655ec(s32 a0, s32 a1, s32 a2);
void func_0206563c(s32 a0);
s32 func_02065814(void);
s32 func_02065820(void);
s32 func_0206582c(s32 a0);
s32 func_02065914(s32 a0, s32 a1, s32 a2, void (*a3)(void *), void *a4, s32 a5);
s32 func_020659e4(s32 a0, void *a1, s32 a2, void (*a3)(void *), void *a4, s32 a5);
void func_02065ab4(CARDiCommon *a0);
void func_02065b94(CARDiCommon *a0);
void func_02065c50(CARDiCommon *a0);
void func_02065cc0(void);
void func_02065d48(void);
void func_02065d54(u32 a0, u32 a1, u8 *a2, u32 a3, void (*a4)(void *), void *a5, s32 a6);
void func_02065e7c(CARDiCommon *a0);

extern s32 data_0214f200;
