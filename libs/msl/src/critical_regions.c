#include "critical_regions.h"

s32 gLockHoldCounts[9];

u32 gLockOwnerThreadIds[9];

OSMutex gLockMutexes[9];
