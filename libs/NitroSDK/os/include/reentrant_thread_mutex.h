#pragma once

#include "thread_creation_and_scheduling.h"

void InitMutex(OSMutex *mutex);
void LockMutex(OSMutex *mutex);
void UnlockMutex(OSMutex *mutex);
void UnlockAllMutex(OSThread *thread);
