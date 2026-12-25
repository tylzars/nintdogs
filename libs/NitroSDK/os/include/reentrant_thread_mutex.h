#pragma once

#include "switch_thread_callback_setter.h"

void InitMutex(OSMutex *mutex);
void LockMutex(OSMutex *mutex);
void UnlockMutex(OSMutex *mutex);
void UnlockAllMutex(OSThread *thread);
