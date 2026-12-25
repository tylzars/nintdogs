#include "code_02087530.h"
#include "archive_register_load_and_command_queue.h"
#include "code_02065194.h"
#include "code_02087034.h"
#include "code_02087354.h"
#include "code_02087f84.h"

static inline BOOL IsArchiveLoaded_inline(FSArchive *arc) {
    return (arc->mFlag & ARCHIVE_FLAG_LOADED) ? TRUE : FALSE;
}

BOOL FS_UnloadArchive(FSArchive *arc) {
    u32 enabled;
    FSFile *file;
    FSFile *nextFile;
    BOOL suspendedHere;

    enabled = OS_DisableInterrupts();
    if (IsArchiveLoaded_inline(arc)) {
        arc->mFlag;
        suspendedHere = SuspendArchive(arc);
        arc->mFlag |= ARCHIVE_FLAG_UNLOADING;
        for (file = arc->mList.mNext; file != NULL; file = nextFile) {
            nextFile = file->mLink.mNext;
            FSi_ReleaseCommand(file, ARCHIVE_RESULT_CANCELED);
        }
        arc->mList.mNext = NULL;
        if (suspendedHere) {
            ResumeArchive(arc);
        }
        arc->mBase = NULL;
        arc->mFat = 0;
        arc->mFatSize = 0;
        arc->mFnt = 0;
        arc->mFntSize = 0;
        arc->mFntBak = 0;
        arc->mFatBak = arc->mFntBak;
        arc->mFlag &= ~(ARCHIVE_FLAG_LOADED | ARCHIVE_FLAG_CANCEL_PENDING | ARCHIVE_FLAG_UNLOADING);
    }
    OS_RestoreInterrupts(enabled);
    return TRUE;
}
