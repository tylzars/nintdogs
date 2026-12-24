#pragma once

#include "types.h"
#include "code_02000b48.h"

extern u32 data_0214cbc4;
extern u32 data_0214cbc8;
extern CartridgeHeaderBuffer data_0214cbe0;

void WaitByLoop(s32 a);
void func_020801ac(void);

void CTRDGi_InitModuleInfo(void);
void InitCartridge(void);
