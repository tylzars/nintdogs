#include "archive_register_load_and_command_queue.h"
#include "code_02065194.h"
#include "code_02087a3c.h"
#include "code_02087f84.h"
#include "code_02087670.h"
#include "code_02087f84.h"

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
