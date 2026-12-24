#pragma once

#include "types.h"
#include "thread_creation_and_scheduling.h"

s32 OS_GetProcMode(void);
void OS_LoadContext(OSThread *a0);
OSThread *OS_SaveContext(OSThread *a0);
extern s32 data_02153e68;
extern SwitchThreadCallback data_02153e74;
extern OSThread **gCurrentThreadRef;

void func_0207f4a0(OSThread *a0, s32 a1);
void func_0207f4bc(void);
