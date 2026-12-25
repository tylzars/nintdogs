#pragma once

#include "types.h"

extern void (*gExitTailCallback)(void);
extern s32 (*gExitCallback)();
extern s32 gExitFunctionCount;
extern s32 gAborted;
extern void (*gExitFunctions[])(void);

void exit(s32 status);
void ExitTail();
