#pragma once

#include "thread_creation_and_scheduling.h"

void UnlockAllMutex(OSThread *thread);
void UnlockMutex(OSMutex *mutex);
void LockMutex(OSMutex *mutex);
void InitMutex(OSMutex *mutex);
