#pragma once

#include "types.h"

void CARD_Enable(s32 enable);
s32 CARDi_WaitAsync(void);
s32 CARDi_TryWaitAsync(void);
s32 CARD_GetResultCode(void);
s32 SetCardThreadPriority(s32 priority);
u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 state);
