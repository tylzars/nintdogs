#include "critical_regions.h"
#include "thread_creation_and_scheduling.h"

s32 gLockHoldCounts[9];

u32 gLockOwnerThreadIds[9];

OSMutex gLockMutexes[9];
