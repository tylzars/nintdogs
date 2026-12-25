#pragma once

#include "thread_creation_and_scheduling.h"

BOOL OS_TryLockMutex(OSMutex *mutex);
void OSi_EnqueueTail(OSThread *thread, OSMutex *mutex);
