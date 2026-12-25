#pragma once

#include "types.h"
#include "code_02000b48.h"

extern u32 gModuleInfoInitStarted;
extern u32 gCartridgeInitStarted;
extern CartridgeHeaderBuffer gCartridgeHeaderCopy;

void WaitByLoop(s32 a);
void DC_FlushAll(void);

void CTRDGi_InitModuleInfo(void);
void InitCartridge(void);
