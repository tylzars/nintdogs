#pragma once

#include "types.h"
#include "thread_creation_and_scheduling.h"
#include "wireless_library_init_and_messaging.h"

s32 JamMessage(OSMessageQueue *queue, OSMessage message, s32 flags);
s32 ReceiveMessage(OSMessageQueue *queue, OSMessage *message, s32 flags);
s32 SendMessage(OSMessageQueue *queue, OSMessage message, s32 flags);
void InitMessageQueue(OSMessageQueue *queue, OSMessage *buffer, s32 capacity);
OSMutex *PopThreadMutex(OSThread *thread);
void DequeueItem(OSThread *thread, OSMutex *mutex);
