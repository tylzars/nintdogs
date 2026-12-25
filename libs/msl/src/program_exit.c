#include "program_exit.h"
#include "stream_write_and_wide_string_conversion.h"
#include "destructors_and_console_read.h"
#include "float_status_getters.h"
#include "mutex_try_lock.h"
#include "reentrant_thread_mutex.h"
#include "thread_creation_and_scheduling.h"
#include "critical_regions.h"

void (*gExitTailCallback)(void);
s32 gAborted;
s32 (*gExitCallback)();
s32 gExitFunctionCount;
void (*gExitFunctions[64])(void);

void exit(s32 status) {
    s32 (*exitCallback)();

    if (gAborted == 0) {
        RunGlobalDestructors();
        exitCallback = gExitCallback;
        if (exitCallback != NULL) {
            exitCallback();
            gExitCallback = NULL;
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
    if (gExitTailCallback != NULL) {
        gExitTailCallback();
        gExitTailCallback = NULL;
    }
    ExitViaSwi(fflush(NULL));
}
