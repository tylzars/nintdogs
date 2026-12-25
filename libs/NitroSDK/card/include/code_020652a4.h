#pragma once

#include "code_020653c8.h"

extern CardCommandArg gRequestBlock;
extern u8 gRomHeaderCopy[];
extern s32 gCardEnabled;
extern CARDiCommon gAccessState;

void CARDi_InitCommon(void);
s32 CARD_IsEnabled(void);
void MI_CpuCopy8(const void *a0, void *a1, u32 a2);
s32 OS_SetProtectionRegion2(s32 a0);
void DC_FlushRange(const void *a0, u32 a1);
s32 GetProtectionRegion2(void);
