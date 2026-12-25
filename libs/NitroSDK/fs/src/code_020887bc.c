#include "code_020887bc.h"
#include "overlay_load_start_and_unload.h"
#include "code_020637b4.h"
#include "code_02065194.h"

void FS_EndOverlay(FSOverlayInfo *info) {
    struct Unk0214dfb0B *keptPrev;
    struct Unk0214dfb0B *head;
    struct Unk0214dfb0B *entry;
    struct Unk0214dfb0B *next;
    struct Unk0214dfb0B *removedHead;
    struct Unk0214dfb0B *removedTail;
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
        head = data_0214dfb0;
        entry = head;
        if (head != 0) {
            do {
                destructor = (u32) entry->mUnk_04;
                next = entry->mUnk_00;
                object = entry->mUnk_08;
                if ((destructor >= start && destructor < end) || (object >= end && object < bssEnd)) {
                    if (removedTail != 0) {
                        removedTail->mUnk_00 = entry;
                    } else {
                        removedHead = entry;
                    }
                    if (head == entry) {
                        data_0214dfb0 = next;
                        head = next;
                    }
                    entry->mUnk_00 = 0;
                    removedTail = entry;
                    if (keptPrev != 0) {
                        keptPrev->mUnk_00 = next;
                    }
                } else {
                    keptPrev = entry;
                }
                entry = next;
            } while (entry != 0);
        }
        OS_RestoreInterrupts(enabled);
        if (removedHead == 0) {
            return;
        }
        do {
            next = removedHead->mUnk_00;
            if (removedHead->mUnk_04 != 0) {
                removedHead->mUnk_04(removedHead->mUnk_08);
            }
            removedHead = next;
        } while (removedHead != 0);
    }
}

u32 FS_UnloadOverlayImage(FSOverlayInfo *info) {
    FS_EndOverlay(info);
    return (u32) (1);
}
