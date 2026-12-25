#pragma once

#include "thread_creation_and_scheduling.h"

typedef void *OSMessage;

typedef struct OSMessageQueue {
    /* 00 */ u16 mFullWaiters;
    /* 02 */ u16 mEmptyWaiters;
    /* 04 */ OSMessage *mBuffer;
    /* 08 */ s32 mCapacity;
    /* 0c */ s32 mHeadIndex;
    /* 10 */ s32 mCount;
} OSMessageQueue;

void DequeueItem(OSThread *thread, OSMutex *mutex);
OSMutex *PopThreadMutex(OSThread *thread);
void InitMessageQueue(OSMessageQueue *queue, OSMessage *buffer, s32 capacity);
BOOL SendMessage(OSMessageQueue *queue, OSMessage message, s32 flags);
BOOL ReceiveMessage(OSMessageQueue *queue, OSMessage *message, s32 flags);
BOOL JamMessage(OSMessageQueue *queue, OSMessage message, s32 flags);
