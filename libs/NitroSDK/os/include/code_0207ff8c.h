#pragma once

#include "switch_thread_callback_setter.h"

BOOL OS_TryLockMutex(OSMutex *mutex);
void OSi_EnqueueTail(OSThread *thread, OSMutex *mutex);
