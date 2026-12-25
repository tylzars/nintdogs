#pragma once

#include "thread_creation_and_scheduling.h"

extern OSThread gIdleThread;
extern s32 OSi_RescheduleCount;
extern SwitchThreadCallback OSi_SystemCallbackInSwitchThread;
extern OSThread **gCurrentThreadRef;

extern ThreadSystem gThreadSystem;

extern u32 OSi_IsThreadInitialized;
extern OSThread OSi_LauncherThread;
extern u32 OSi_IdleThreadStack[200 / 4];

void OS_InitThread(void);
void CreateThread(OSThread *thread, void (*proc)(void *), void *arg, void *stackTop, u32 stackSize, u32 priority);
void OS_ExitThread(void);
void SleepThread(u16 *queue);
void WakeupThread(u16 *queue);
void OS_WakeupThreadDirect(OSThread *thread);
OSThread *SelectThread(void);
void OSi_RescheduleThread(void);
void OS_SetThreadStackWarningOffset(OSThread *thread, s32 offset);
BOOL SetThreadPriority(OSThread *thread, u32 priority);
s32 OS_GetProcMode(void);
void OS_LoadContext(OSThread *context);
OSThread *OS_SaveContext(OSThread *context);
