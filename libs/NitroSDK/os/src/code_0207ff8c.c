#include "code_0207ff8c.h"
#include "code_02065194.h"
#include "code_0207f3ec.h"

s32 OS_TryLockMutex(OSMutex *mutex) {
    s32 enabled;
    OSThread *holder;
    OSThread *current;
    s32 acquired;

    enabled = OS_DisableInterrupts();
    holder = mutex->mHolder;
    current = gThreadSystem.mCurrent;
    if (holder == 0) {
        mutex->mHolder = current;
        acquired = 1;
        mutex->mLockCount++;
    } else if (holder == current) {
        acquired = 1;
        mutex->mLockCount++;
    } else {
        acquired = 0;
    }
    OS_RestoreInterrupts(enabled);
    return acquired;
}

void OSi_EnqueueTail(OSThread *thread, OSMutex *mutex) {
    OSMutex *tail;

    tail = thread->mMutexQueue.mTail;
    if (!tail) {
        thread->mMutexQueue.mHead = mutex;
    } else {
        thread->mMutexQueue.mHead->mNext = mutex;
    }
    mutex->mPrev = tail;
    mutex->mNext = 0;
    thread->mMutexQueue.mTail = mutex;
}
