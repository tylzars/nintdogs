#include "code_020887bc.h"
#include "overlay_load_start_and_unload.h"
#include "code_020637b4.h"
#include "code_02065194.h"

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
        removedHead = 0;
        removedTail = 0;
        enabled = OS_DisableInterrupts();
        keptPrev = 0;
        head = gGlobalDestructorChain;
        entry = head;
        while (entry != 0) {
            destructor = (u32) entry->mDtor;
            next = entry->mNext;
            object = entry->mObj;
            if ((destructor >= start && destructor < end) || (object >= end && object < bssEnd)) {
                if (removedTail != 0) {
                    removedTail->mNext = entry;
                } else {
                    removedHead = entry;
                }
                if (head == entry) {
                    gGlobalDestructorChain = next;
                    head = next;
                }
                entry->mNext = 0;
                removedTail = entry;
                if (keptPrev != 0) {
                    keptPrev->mNext = next;
                }
            } else {
                keptPrev = entry;
            }
            entry = next;
        }
        OS_RestoreInterrupts(enabled);
        if (removedHead == 0) {
            return;
        }
        do {
            next = removedHead->mNext;
            if (removedHead->mDtor != 0) {
                removedHead->mDtor(removedHead->mObj);
            }
            removedHead = next;
        } while (removedHead != 0);
    }
}

u32 FS_UnloadOverlayImage(FSOverlayInfo *info) {
    FS_EndOverlay(info);
    return (u32) 1;
}
