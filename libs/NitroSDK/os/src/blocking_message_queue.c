#include "blocking_message_queue.h"
#include "thread_creation_and_scheduling.h"
#include "card_enable_and_result.h"

u32 OS_RestoreInterrupts(u32 a);
u32 OS_DisableInterrupts(void);

void DequeueItem(OSThread *thread, OSMutex *mutex) {
    OSMutex *next = mutex->mNext;
    OSMutex *prev = mutex->mPrev;

    if (next == NULL) {
        thread->mMutexQueue.mTail = prev;
    } else {
        next->mPrev = prev;
    }
    if (prev == NULL) {
        thread->mMutexQueue.mHead = next;
    } else {
        prev->mNext = next;
    }
}

OSMutex *PopThreadMutex(OSThread *thread) {
    OSMutex *head = thread->mMutexQueue.mHead;
    OSMutex *next = head->mNext;

    if (next == NULL) {
        thread->mMutexQueue.mTail = NULL;
    } else {
        next->mPrev = NULL;
    }
    thread->mMutexQueue.mHead = next;
    return head;
}

void InitMessageQueue(OSMessageQueue *queue, OSMessage *buffer, s32 capacity) {
    queue->mFullWaiters = 0;
    queue->mEmptyWaiters = 0;
    queue->mBuffer = buffer;
    queue->mCapacity = capacity;
    queue->mHeadIndex = 0;
    queue->mCount = 0;
}

BOOL SendMessage(OSMessageQueue *queue, OSMessage message, s32 flags) {
    u32 enabled = OS_DisableInterrupts();

    while (queue->mCapacity <= queue->mCount) {
        if ((flags & 1) == 0) {
            OS_RestoreInterrupts(enabled);
            return FALSE;
        }
        SleepThread(&queue->mFullWaiters);
    }
    queue->mBuffer[(queue->mHeadIndex + queue->mCount) % queue->mCapacity] = message;
    queue->mCount++;
    WakeupThread(&queue->mEmptyWaiters);
    OS_RestoreInterrupts(enabled);
    return TRUE;
}

BOOL ReceiveMessage(OSMessageQueue *queue, OSMessage *message, s32 flags) {
    u32 enabled = OS_DisableInterrupts();

    while (queue->mCount == 0) {
        if ((flags & 1) == 0) {
            OS_RestoreInterrupts(enabled);
            return FALSE;
        }
        SleepThread(&queue->mEmptyWaiters);
    }
    if (message != NULL) {
        *message = queue->mBuffer[queue->mHeadIndex];
    }
    queue->mHeadIndex = (queue->mHeadIndex + 1) % queue->mCapacity;
    queue->mCount--;
    WakeupThread(&queue->mFullWaiters);
    OS_RestoreInterrupts(enabled);
    return TRUE;
}

BOOL JamMessage(OSMessageQueue *queue, OSMessage message, s32 flags) {
    u32 enabled = OS_DisableInterrupts();

    while (queue->mCapacity <= queue->mCount) {
        if ((flags & 1) == 0) {
            OS_RestoreInterrupts(enabled);
            return FALSE;
        }
        SleepThread(&queue->mFullWaiters);
    }
    queue->mHeadIndex = (queue->mHeadIndex + queue->mCapacity - 1) % queue->mCapacity;
    queue->mBuffer[queue->mHeadIndex] = message;
    queue->mCount++;
    WakeupThread(&queue->mEmptyWaiters);
    OS_RestoreInterrupts(enabled);
    return TRUE;
}
