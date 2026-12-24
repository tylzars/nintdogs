#pragma once

#include "types.h"
#include "card_rom_read_and_dma.h"
#include "code_020653c8.h"
#include "thread_creation_and_scheduling.h"

s32 DC_WaitWriteBufferEmpty(void);
void MI_CpuFill8(void *a0, u32 a1, u32 a2);
extern RomStat gCardRomStat;

void CARDi_SetTask(void (*task)(CARDiCommon *a));
void CARDi_TaskThread(void *arg);
void CARDi_OnFifoRecv(s32 tag, s32 data, s32 err);
void CARDi_IdentifyBackupCore(s32 type);
s32 CARD_TryWaitBackupAsync(void);
s32 CARD_WaitBackupAsync(void);
s32 CARD_IdentifyBackup(s32 type);
s32 func_02065914(s32 a0, s32 a1, s32 a2, void (*a3)(void *), void *a4, s32 a5);
s32 func_020659e4(s32 a0, void *a1, s32 a2, void (*a3)(void *), void *a4, s32 a5);
void func_02065ab4(CARDiCommon *a0);
void func_02065b94(CARDiCommon *a0);
void func_02065c50(CARDiCommon *a0);
void CARD_Init(void);
void CARD_WaitRomAsync(void);
void CARDi_ReadRom(u32 dma, u32 src, u8 *dst, u32 len, void (*callback)(void *), void *callbackArg, s32 isAsync);
void CARDi_ReadRomSyncCore(CARDiCommon *taskCommon);

extern s32 data_0214f200;
