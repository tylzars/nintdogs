#include "code_02061db0.h"
#include "code_0205e39c.h"
#include "mutex_try_lock.h"
#include "reentrant_thread_mutex.h"
#include "thread_creation_and_scheduling.h"
#include "critical_regions.h"
#include "microphone_result_store_callback.h"

void (*gRaiseHandlers[7])(s32);

static inline u32 GetRaiseThreadId(void) {
    return gThreadSystem.mCurrent->mId;
}

static inline void LockRaiseMutex(s32 lockIndex) {
    if (OS_TryLockMutex(&gLockMutexes[lockIndex]) == 0) {
        gLockOwnerThreadIds[lockIndex] = gThreadSystem.mCurrent->mId;
        gLockHoldCounts[lockIndex] = 1;
    } else if (gLockOwnerThreadIds[lockIndex] == GetRaiseThreadId()) {
        gLockHoldCounts[lockIndex]++;
    } else {
        LockMutex(&gLockMutexes[lockIndex]);
        gLockOwnerThreadIds[lockIndex] = gThreadSystem.mCurrent->mId;
        gLockHoldCounts[lockIndex] = 1;
    }
}

static inline void UnlockRaiseMutex(s32 lockIndex) {
    if (--gLockHoldCounts[lockIndex] == 0) {
        UnlockMutex(&gLockMutexes[lockIndex]);
    }
}

s32 raise(s32 signalNumber) {
    void (*handler)(s32);

    if (signalNumber < 1 || signalNumber > 7) {
        return -1;
    }
    LockRaiseMutex(7);
    handler = gRaiseHandlers[signalNumber - 1];
    if (handler != RAISE_HANDLER_IGNORE) {
        gRaiseHandlers[signalNumber - 1] = NULL;
    }
    UnlockRaiseMutex(7);
    if (handler == RAISE_HANDLER_IGNORE || (handler == NULL && signalNumber == 1)) {
        return 0;
    }
    if (handler == NULL) {
        exit(0);
    }
    handler(signalNumber);
    return 0;
}
