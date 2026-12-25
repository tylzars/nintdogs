#pragma once

#include "types.h"

extern u16 OSi_IsInitReset;
extern vu16 OSi_IsResetOccurred;

void OS_InitReset(void);
void OSi_CommonCallback(u32 tag, u32 data);
