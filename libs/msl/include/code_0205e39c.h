#pragma once

#include "types.h"
#include "code_0205e340.h"
#include "thread_creation_and_scheduling.h"

extern void (*gExitTailCallback)(void);
extern s32 (*gExitCallback)();
extern s32 gExitFunctionCount;
extern s32 gAborted;
extern void (*gExitFunctions[])(void);

void ExitTail();
void exit(s32 status);
