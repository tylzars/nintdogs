#include "archive_register_load_and_command_queue.h"
#include "code_02065194.h"
#include "code_02087a3c.h"

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);
FSFile *NextCommand(FSArchive *a0);
void FSi_ExecuteAsyncCommand(FSFile *a0);

u32 ResumeArchive(FSArchive *arc) {
    FSFile *nextFile;
    u32 enabled;
    u32 wasRunning;

    nextFile = 0;
    enabled = OS_DisableInterrupts();
    wasRunning = ((arc->mFlag & 8) ? 1 : 0) == 0;
    if (wasRunning == 0) {
        arc->mFlag &= ~8;
        nextFile = NextCommand(arc);
    }
    OS_RestoreInterrupts(enabled);
    if (nextFile != 0) {
        FSi_ExecuteAsyncCommand(nextFile);
    }
    return wasRunning;
}

void SetArchiveProc(FSArchive *arc, FS_ARCHIVE_PROC_FUNC proc, u32 flags) {
    if (flags == 0) {
        proc = 0;
    } else if (proc == 0) {
        flags = 0;
    }
    arc->mProc = proc;
    arc->mProcFlag = flags;
}
