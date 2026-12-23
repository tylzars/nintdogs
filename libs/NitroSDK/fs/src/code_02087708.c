#include "code_02087708.h"

void MI_CpuFill8(void *dstp, u32 data, u32 size);
u32 FSi_GetPackedName(const u8 *name, s32 nameLen);
u32 OS_RestoreInterrupts(u32 a);
FSArchive *FS_FindArchive(const u8 *name, s32 nameLen);
u32 OS_DisableInterrupts(void);
extern FSArchive *arc_list;
extern FileCommandData gCurrentDirectory;

void InitArchive(FSArchive *arc) {
    MI_CpuFill8(arc, 0, 0x50);
    arc->mSyncQ = 0;
    arc->mStatQ = 0;
}

u32 RegisterArchiveName(FSArchive *arc, const u8 *name, s32 nameLen) {
    u32 result;
    u32 enabled;
    FSArchive *tail;
    FSArchive *next;
    FileCommandData *currentDirectory;

    result = 0;
    enabled = OS_DisableInterrupts();
    if (FS_FindArchive(name, nameLen) == 0) {
        tail = arc_list;
        if (tail == 0) {
            arc_list = arc;
            currentDirectory = &gCurrentDirectory;
            currentDirectory->h.mArc = arc;
            currentDirectory->h.mPos = result;
            currentDirectory->h.mIndex = result;
            currentDirectory->h.mOwnId = result;
        } else {
            next = tail->mNext;
            if (next != 0) {
                do {
                    tail = next;
                    next = next->mNext;
                } while (next != 0);
            }
            tail->mNext = arc;
            arc->mPrev = tail;
        }
        arc->mName = FSi_GetPackedName(name, nameLen);
        arc->mFlag |= 1;
        result = 1;
    }
    OS_RestoreInterrupts(enabled);
    return result;
}
