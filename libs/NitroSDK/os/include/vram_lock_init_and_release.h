#pragma once

#include "types.h"

void OSi_InitVramExclusive(void);
void OSi_UnlockVram(u16 bank, u16 lockId);
