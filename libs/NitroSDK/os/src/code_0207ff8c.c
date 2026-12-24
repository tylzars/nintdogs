#include "code_0207ff8c.h"
#include "code_0205e39c.h"
#include "code_02065194.h"
#include "thread_creation_and_scheduling.h"
#include "code_0207f3ec.h"

s32 OS_TryLockMutex(OSMutex *mutex) {
    s32 v1;
    OSThread *v2;
    OSThread *v3;
    s32 v4;

    v1 = OS_DisableInterrupts();
    v2 = mutex->mHolder;
    v3 = gThreadSystem.mCurrent;
    if (v2 == 0) {
        mutex->mHolder = v3;
        v4 = 1;
        mutex->mLockCount = mutex->mLockCount + 1;
    } else if (v2 == v3) {
        v4 = 1;
        mutex->mLockCount = mutex->mLockCount + 1;
    } else {
        v4 = 0;
    }
    OS_RestoreInterrupts(v1);
    return v4;
}

void OSi_EnqueueTail(OSThread *thread, OSMutex *mutex) {
    OSMutex *v1;

    v1 = thread->mMutexQueue.mTail;
    if (!v1) {
        thread->mMutexQueue.mHead = mutex;
    } else {
        thread->mMutexQueue.mHead->mNext = mutex;
    }
    mutex->mPrev = v1;
    mutex->mNext = 0;
    thread->mMutexQueue.mTail = mutex;
}
