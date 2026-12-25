#pragma once

#include "thread_creation_and_scheduling.h"

extern u32 gLockOwnerThreadIds[9];
extern s32 gLockHoldCounts[9];
extern OSMutex gLockMutexes[9];
