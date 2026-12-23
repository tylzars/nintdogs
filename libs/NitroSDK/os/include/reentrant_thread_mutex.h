#pragma once

#include "thread_creation_and_scheduling.h"

#ifdef __cplusplus
extern "C" {
#endif

void UnlockAllMutex(OSThread *thread);
void UnlockMutex(OSMutex *mutex);
void LockMutex(OSMutex *mutex);
void InitMutex(OSMutex *mutex);

#ifdef __cplusplus
}
#endif
