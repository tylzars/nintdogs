#include "mutex_try_lock.h"
#include "card_enable_and_result.h"
#include "thread_creation_and_scheduling.h"

BOOL OS_TryLockMutex(OSMutex *mutex) {
    s32 enabled;
    OSThread *holder;
    OSThread *current;
    BOOL acquired;

    enabled = OS_DisableInterrupts();
    holder = mutex->mHolder;
    current = gThreadSystem.mCurrent;
    if (holder == NULL) {
        mutex->mHolder = current;
        acquired = TRUE;
        mutex->mLockCount++;
    } else if (holder == current) {
        acquired = TRUE;
        mutex->mLockCount++;
    } else {
        acquired = FALSE;
    }
    OS_RestoreInterrupts(enabled);
    return acquired;
}

void OSi_EnqueueTail(OSThread *thread, OSMutex *mutex) {
    OSMutex *tail;

    tail = thread->mMutexQueue.mTail;
    if (tail == NULL) {
        thread->mMutexQueue.mHead = mutex;
    } else {
        thread->mMutexQueue.mHead->mNext = mutex;
    }
    mutex->mPrev = tail;
    mutex->mNext = NULL;
    thread->mMutexQueue.mTail = mutex;
}
