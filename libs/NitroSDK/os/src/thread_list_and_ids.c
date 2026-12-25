#include "thread_list_and_ids.h"
#include "thread_creation_and_scheduling.h"

s32 FindFreeThreadId(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        if (gThreadSystem.mThreadTable[i] == NULL) {
            return i;
        }
    }
    return -1;
}

void InsertThreadToList(OSThread *thread) {
    OSThread *entry;
    OSThread *prev = NULL;
    OSThread *head = gThreadSystem.mList;

    entry = head;
    while (entry != NULL && entry->mPriority < thread->mPriority) {
        prev = entry;
        entry = entry->mNext;
    }

    if (prev == NULL) {
        thread->mNext = head;
        gThreadSystem.mList = thread;
    } else {
        thread->mNext = prev->mNext;
        prev->mNext = thread;
    }
}

void RemoveThreadFromList(OSThread *thread) {
    OSThread *entry = gThreadSystem.mList;
    OSThread *prev = NULL;

    while (entry != NULL && entry != thread) {
        prev = entry;
        entry = entry->mNext;
    }
    if (prev == NULL) {
        gThreadSystem.mList = thread->mNext;
    } else {
        prev->mNext = thread->mNext;
    }
}
