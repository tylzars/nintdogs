#include "archive_register_load_and_command_queue.h"
#include "code_02065194.h"
#include "code_02087a3c.h"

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
    wasRunning = ((arc->mFlag & 8) ? 1 : 0) == 0;
    if (!wasRunning) {
        arc->mFlag &= ~8;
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
