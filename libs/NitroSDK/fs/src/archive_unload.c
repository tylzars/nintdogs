#include "archive_unload.h"
#include "archive_resume_and_proc.h"
#include "card_enable_and_result.h"
#include "file_command_dispatch.h"
#include "archive_suspend.h"
#include "file_open_read_and_seek.h"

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
