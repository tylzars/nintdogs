#include "code_02087354.h"
#include "code_02065194.h"
#include "code_0207f3ec.h"
#include "code_02087670.h"
#include "code_02087f84.h"

BOOL SuspendArchive(FSArchive *arc) {
    s32 enabled;
    BOOL wasRunning;

    enabled = OS_DisableInterrupts();
    wasRunning = !HasArchiveFlag_inline(arc, FS_ARCHIVE_STOPPED);
    if (wasRunning) {
        if (HasArchiveFlag_inline(arc, ARCHIVE_FLAG_RUNNING)) {
            arc->mFlag |= FS_ARCHIVE_STOP_REQUESTED;
            do {
                SleepThread(&arc->mStatQ);
            } while (HasArchiveFlag_inline(arc, FS_ARCHIVE_STOP_REQUESTED));
        } else {
            arc->mFlag |= FS_ARCHIVE_STOPPED;
        }
    }
    OS_RestoreInterrupts(enabled);
    return wasRunning;
}
