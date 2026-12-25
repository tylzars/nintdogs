#include "archive_resume_and_proc.h"
#include "card_enable_and_result.h"
#include "file_command_queue.h"
#include "file_open_read_and_seek.h"
#include "archive_name_release.h"

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);
FSFile *NextCommand(FSArchive *arc);
void FSi_ExecuteAsyncCommand(FSFile *firstFile);

BOOL ResumeArchive(FSArchive *arc) {
    FSFile *nextFile;
    u32 enabled;
    BOOL wasRunning;

    nextFile = NULL;
    enabled = OS_DisableInterrupts();
    wasRunning = !HasArchiveFlag_inline(arc, FS_ARCHIVE_STOPPED);
    if (!wasRunning) {
        arc->mFlag &= ~FS_ARCHIVE_STOPPED;
        nextFile = NextCommand(arc);
    }
    OS_RestoreInterrupts(enabled);
    if (nextFile != NULL) {
        FSi_ExecuteAsyncCommand(nextFile);
    }
    return wasRunning;
}

void SetArchiveProc(FSArchive *arc, FS_ARCHIVE_PROC_FUNC proc, u32 flags) {
    if (flags == 0) {
        proc = NULL;
    } else if (proc == NULL) {
        flags = 0;
    }
    arc->mProc = proc;
    arc->mProcFlag = flags;
}
