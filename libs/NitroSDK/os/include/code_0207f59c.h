#pragma once

#include "types.h"
#include "thread_creation_and_scheduling.h"

#ifdef __cplusplus
extern "C" {
#endif

OSThread *SelectThread(void);
void OS_WakeupThreadDirect(OSThread *thread);
void WakeupThread(u16 *queue);
void SleepThread(u16 *queue);

#ifdef __cplusplus
}
#endif
