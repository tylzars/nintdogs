#pragma once

#include "types.h"
#include "code_020653c8.h"
#include "code_02065194.h"

struct FileManager;

void MI_CpuCopy8(const void *a0, void *a1, u32 a2);
s32 OS_SetProtectionRegion2(s32 a0);
extern CardCommandArg gRequestBlock;
extern u8 gRomHeaderCopy[];
void DC_FlushRange(const void *a0, u32 a1);
s32 GetProtectionRegion2(void);

s32 CARD_IsEnabled(void);
void CARDi_InitCommon(void);
