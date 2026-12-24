#pragma once

#include "types.h"
#include "thread_creation_and_scheduling.h"

extern OSThread gIdleThread;

s32 SetThreadPriority(OSThread *thread, u32 priority);

s32 OS_GetProcMode(void);
void OS_LoadContext(OSThread *a0);
OSThread *OS_SaveContext(OSThread *a0);
extern s32 data_02153e68;
extern SwitchThreadCallback data_02153e74;
extern OSThread **gCurrentThreadRef;

void func_0207f4a0(OSThread *a0, s32 a1);
void func_0207f4bc(void);

OSThread *SelectThread(void);
void OS_WakeupThreadDirect(OSThread *thread);
void WakeupThread(u16 *queue);
void SleepThread(u16 *queue);

extern ThreadSystem gThreadSystem;

void func_0207f6d8(void);

void CreateThread(OSThread *thread, void (*proc)(void *), void *arg, void *stackTop, u32 stackSize, u32 priority);

extern u32 data_02153e70;
extern ThreadSystem gThreadSystem;
extern OSThread data_02153f60;
extern u32 data_02153ff4[200 / 4];
extern u32 OSi_Initialized;

void func_0207f83c(void);
