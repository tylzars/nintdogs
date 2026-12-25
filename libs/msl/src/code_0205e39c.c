#include "code_0205e39c.h"
#include "code_0205e340.h"
#include "code_0205e954.h"
#include "code_02061db0.h"
#include "code_020637b4.h"
#include "code_020638d0.h"
#include "code_0207ff8c.h"
#include "reentrant_thread_mutex.h"
#include "thread_creation_and_scheduling.h"
#include "code_0207f3ec.h"
#include "critical_regions.h"

void (*gExitTailCallback)(void);
s32 gAborted;
s32 (*gExitCallback)();
s32 gExitFunctionCount;
void (*gExitFunctions[64])(void);

void exit(s32 status) {
    s32 (*v1)();

    if (gAborted == 0) {
        RunGlobalDestructors();
        v1 = gExitCallback;
        if (v1 != 0) {
            v1();
            gExitCallback = 0;
        }
    }
    ExitTail(status);
}

static inline u32 GetExitThreadId(void) {
    return gThreadSystem.mCurrent->mId;
}

static inline void LockExitMutex(s32 lockIndex) {
    if (OS_TryLockMutex(&gLockMutexes[lockIndex]) == 0) {
        gLockOwnerThreadIds[lockIndex] = gThreadSystem.mCurrent->mId;
        gLockHoldCounts[lockIndex] = 1;
    } else if (gLockOwnerThreadIds[lockIndex] == GetExitThreadId()) {
        gLockHoldCounts[lockIndex]++;
    } else {
        LockMutex(&gLockMutexes[lockIndex]);
        gLockOwnerThreadIds[lockIndex] = gThreadSystem.mCurrent->mId;
        gLockHoldCounts[lockIndex] = 1;
    }
}

static inline void UnlockExitMutex(s32 lockIndex) {
    if (--gLockHoldCounts[lockIndex] == 0) {
        UnlockMutex(&gLockMutexes[lockIndex]);
    }
}

void ExitTail(void) {
    LockExitMutex(0);
    while (gExitFunctionCount > 0) {
        gExitFunctions[--gExitFunctionCount]();
    }
    UnlockExitMutex(0);
    if (gExitTailCallback != 0) {
        gExitTailCallback();
        gExitTailCallback = 0;
    }
    ExitViaSwi(fflush(0));
}
