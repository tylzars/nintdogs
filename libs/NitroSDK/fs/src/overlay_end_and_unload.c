#include "overlay_end_and_unload.h"
#include "destructors_and_console_read.h"
#include "card_enable_and_result.h"

void FS_EndOverlay(FSOverlayInfo *info) {
    struct MWiDestructorChain *keptPrev;
    struct MWiDestructorChain *head;
    struct MWiDestructorChain *entry;
    struct MWiDestructorChain *next;
    struct MWiDestructorChain *removedHead;
    struct MWiDestructorChain *removedTail;
    u32 start;
    u32 end;
    u32 bssEnd;
    u32 totalSize;
    u32 enabled;
    u32 destructor;
    u32 object;

    for (;;) {
        start = (u32) info->mRamAddress;
        totalSize = info->mRamSize + info->mBssSize;
        end = start + info->mRamSize;
        bssEnd = end + (totalSize - info->mRamSize);
        removedHead = NULL;
        removedTail = NULL;
        enabled = OS_DisableInterrupts();
        keptPrev = NULL;
        head = gGlobalDestructorChain;
        entry = head;
        while (entry != NULL) {
            destructor = (u32) entry->mDtor;
            next = entry->mNext;
            object = entry->mObj;
            if ((destructor >= start && destructor < end) || (object >= end && object < bssEnd)) {
                if (removedTail != NULL) {
                    removedTail->mNext = entry;
                } else {
                    removedHead = entry;
                }
                if (head == entry) {
                    gGlobalDestructorChain = next;
                    head = next;
                }
                entry->mNext = NULL;
                removedTail = entry;
                if (keptPrev != NULL) {
                    keptPrev->mNext = next;
                }
            } else {
                keptPrev = entry;
            }
            entry = next;
        }
        OS_RestoreInterrupts(enabled);
        if (removedHead == NULL) {
            return;
        }
        do {
            next = removedHead->mNext;
            if (removedHead->mDtor != NULL) {
                removedHead->mDtor(removedHead->mObj);
            }
            removedHead = next;
        } while (removedHead != NULL);
    }
}

BOOL FS_UnloadOverlayImage(FSOverlayInfo *info) {
    FS_EndOverlay(info);
    return TRUE;
}
