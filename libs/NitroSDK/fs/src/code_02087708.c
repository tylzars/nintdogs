#include "code_02087708.h"
#include "code_02087cd8.h"
#include "code_02065194.h"
#include "code_02065508.h"
#include "code_02087670.h"
#include "code_02087f84.h"

void MI_CpuFill8(void *dstp, u32 data, u32 size);
u32 FSi_GetPackedName(const u8 *name, s32 nameLen);
u32 OS_RestoreInterrupts(u32 a);
u32 OS_DisableInterrupts(void);

void InitArchive(FSArchive *arc) {
    MI_CpuFill8(arc, 0, 0x50);
    arc->mSyncQ = 0;
    arc->mStatQ = 0;
}

u32 RegisterArchiveName(FSArchive *arc, const char *name, s32 nameLen) {
    u32 result;
    u32 enabled;
    FSArchive *tail;
    FSArchive *next;
    FileCommandData *currentDirectory;

    result = 0;
    enabled = OS_DisableInterrupts();
    if (FS_FindArchive(name, nameLen) == NULL) {
        tail = arc_list;
        if (tail == NULL) {
            arc_list = arc;
            currentDirectory = &gCurrentDirectory;
            currentDirectory->h.mArc = arc;
            currentDirectory->h.mPos = result;
            currentDirectory->h.mIndex = result;
            currentDirectory->h.mOwnId = result;
        } else {
            next = tail->mNext;
            while (next != NULL) {
                tail = next;
                next = next->mNext;
            }
            tail->mNext = arc;
            arc->mPrev = tail;
        }
        arc->mName = FSi_GetPackedName((const u8 *) name, nameLen);
        arc->mFlag |= FS_ARCHIVE_REGISTERED;
        result = 1;
    }
    OS_RestoreInterrupts(enabled);
    return result;
}
