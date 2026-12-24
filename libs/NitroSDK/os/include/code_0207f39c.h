#pragma once

#include "types.h"

s32 OS_EnableInterrupts();
s32 OS_Halt(void);

void OSi_IdleThreadProc(void *arg);
