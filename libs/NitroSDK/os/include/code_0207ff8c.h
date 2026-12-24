#pragma once

#include "types.h"
#include "thread_creation_and_scheduling.h"

void OSi_EnqueueTail(OSThread *thread, OSMutex *mutex);
s32 OS_TryLockMutex(OSMutex *mutex);
