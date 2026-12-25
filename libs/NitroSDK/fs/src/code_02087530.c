#include "code_02087530.h"
#include "archive_register_load_and_command_queue.h"
#include "code_02065194.h"
#include "code_0207353c.h"
#include "code_02087034.h"
#include "code_02087354.h"

static inline s32 IsArchiveLoaded_inline(FSArchive *arc) {
    return (arc->mFlag & 2) ? 1 : 0;
}

BOOL FS_UnloadArchive(FSArchive *arc) {
    u32 enabled;
    FSFile *file;
    FSFile *nextFile;
    s32 suspendedHere;

    enabled = OS_DisableInterrupts();
    if (IsArchiveLoaded_inline(arc)) {
        arc->mFlag;
        suspendedHere = SuspendArchive(arc);
        arc->mFlag |= 0x80;
        file = arc->mList.mNext;
        if (file) {
            do {
                nextFile = file->mLink.mNext;
                FSi_ReleaseCommand(file, 3);
                file = nextFile;
            } while (nextFile != NULL);
        }
        arc->mList.mNext = NULL;
        if (suspendedHere != 0) {
            ResumeArchive(arc);
        }
        arc->mBase = NULL;
        arc->mFat = 0;
        arc->mFatSize = 0;
        arc->mFnt = 0;
        arc->mFntSize = 0;
        arc->mFntBak = 0;
        arc->mFatBak = arc->mFntBak;
        arc->mFlag &= ~0xa2;
    }
    OS_RestoreInterrupts(enabled);
    return TRUE;
}
