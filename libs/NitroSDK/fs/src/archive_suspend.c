#include "archive_suspend.h"
#include "card_enable_and_result.h"
#include "thread_creation_and_scheduling.h"
#include "archive_name_release.h"
#include "file_open_read_and_seek.h"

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
