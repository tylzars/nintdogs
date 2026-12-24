#include "reentrant_thread_mutex.h"

extern ThreadSystem gThreadSystem;
u32 OS_RestoreInterrupts(u32 a);
void SleepThread(u16 *queue);
u32 OS_DisableInterrupts(void);
void OSi_EnqueueTail(OSThread *a0, OSMutex *a1);
void DequeueItem(OSThread *thread, OSMutex *mutex);
void WakeupThread(u16 *queue);
OSMutex *PopThreadMutex(OSThread *thread);

void InitMutex(OSMutex *mutex) {
    mutex->mQueue = 0;
    mutex->mHolder = 0;
    mutex->mLockCount = 0;
}

void LockMutex(OSMutex *mutex) {
    u32 enabled = OS_DisableInterrupts();
    OSThread *currentThread = gThreadSystem.mCurrent;
    OSMutex *z = 0;

    while (1) {
        if (mutex->mHolder == 0) {
            mutex->mHolder = currentThread;
            mutex->mLockCount = mutex->mLockCount + 1;
            OSi_EnqueueTail(currentThread, mutex);
            break;
        }
        if (mutex->mHolder == currentThread) {
            mutex->mLockCount = mutex->mLockCount + 1;
            break;
        }
        currentThread->mQueue = &mutex->mQueue;
        SleepThread(&mutex->mQueue);
        currentThread->mQueue = 0;
    }
    OS_RestoreInterrupts(enabled);
}

void UnlockMutex(OSMutex *mutex) {
    u32 enabled = OS_DisableInterrupts();
    OSThread *currentThread = gThreadSystem.mCurrent;

    if (mutex->mHolder == currentThread) {
        mutex->mLockCount = mutex->mLockCount - 1;
        if (mutex->mLockCount == 0) {
            DequeueItem(currentThread, mutex);
            mutex->mHolder = 0;
            WakeupThread(&mutex->mQueue);
        }
    }
    OS_RestoreInterrupts(enabled);
}

void UnlockAllMutex(OSThread *thread) {
    OSMutex *mutex;

    if (thread->mMutexQueue.mHead == 0) {
        return;
    }
    do {
        mutex = PopThreadMutex(thread);
        mutex->mLockCount = 0;
        mutex->mHolder = 0;
        WakeupThread(&mutex->mQueue);
    } while (thread->mMutexQueue.mHead != 0);
}
