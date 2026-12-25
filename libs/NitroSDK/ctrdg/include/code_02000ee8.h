#pragma once

#include "code_02000b48.h"

extern u32 gModuleInfoInitStarted;
extern u32 gCartridgeInitStarted;
extern CartridgeHeaderBuffer gCartridgeHeaderCopy;
extern u16 CTRDGi_Work[2];
extern s32 (*gCartridgePulledOutCallback)(s32);

void InitCartridge(void);
void CTRDGi_InitModuleInfo(void);
void WaitByLoop(s32 a);
void DC_FlushAll(void);
