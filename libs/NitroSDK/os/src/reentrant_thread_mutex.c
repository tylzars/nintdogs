#include "reentrant_thread_mutex.h"
#include "code_02065194.h"
#include "code_0207f3ec.h"
#include "code_0207fd18.h"
#include "code_0207ff8c.h"

u32 OS_RestoreInterrupts(u32 a);
void SleepThread(u16 *queue);
u32 OS_DisableInterrupts(void);
void OSi_EnqueueTail(OSThread *thread, OSMutex *mutex);
void DequeueItem(OSThread *thread, OSMutex *mutex);
void WakeupThread(u16 *queue);
OSMutex *PopThreadMutex(OSThread *thread);

void InitMutex(OSMutex *mutex) {
    mutex->mQueue = 0;
    mutex->mHolder = NULL;
    mutex->mLockCount = 0;
}

void LockMutex(OSMutex *mutex) {
    u32 enabled = OS_DisableInterrupts();
    OSThread *currentThread = gThreadSystem.mCurrent;

    while (1) {
        if (mutex->mHolder == NULL) {
            mutex->mHolder = currentThread;
            mutex->mLockCount++;
            OSi_EnqueueTail(currentThread, mutex);
            break;
        }
        if (mutex->mHolder == currentThread) {
            mutex->mLockCount++;
            break;
        }
        currentThread->mQueue = &mutex->mQueue;
        SleepThread(&mutex->mQueue);
        currentThread->mQueue = NULL;
    }
    OS_RestoreInterrupts(enabled);
}

void UnlockMutex(OSMutex *mutex) {
    u32 enabled = OS_DisableInterrupts();
    OSThread *currentThread = gThreadSystem.mCurrent;

    if (mutex->mHolder == currentThread) {
        mutex->mLockCount--;
        if (mutex->mLockCount == 0) {
            DequeueItem(currentThread, mutex);
            mutex->mHolder = NULL;
            WakeupThread(&mutex->mQueue);
        }
    }
    OS_RestoreInterrupts(enabled);
}

void UnlockAllMutex(OSThread *thread) {
    OSMutex *mutex;

    if (thread->mMutexQueue.mHead == NULL) {
        return;
    }
    do {
        mutex = PopThreadMutex(thread);
        mutex->mLockCount = 0;
        mutex->mHolder = NULL;
        WakeupThread(&mutex->mQueue);
    } while (thread->mMutexQueue.mHead != NULL);
}
