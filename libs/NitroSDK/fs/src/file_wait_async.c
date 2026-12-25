#include "file_wait_async.h"
#include "card_enable_and_result.h"
#include "thread_creation_and_scheduling.h"
#include "sync_command_execution.h"
#include "file_open_read_and_seek.h"

BOOL FS_WaitAsync(FSFile *file) {
    BOOL needsRun;
    u32 enabled;
    BOOL isBusy;
    BOOL isStillBusy;

    needsRun = FALSE;
    enabled = OS_DisableInterrupts();
    isBusy = (file->mStat & FILE_STAT_BUSY) != 0;
    if (isBusy) {
        needsRun = file->mArc->mList.mNext != file;
        if (needsRun) {
            file->mStat |= FILE_STAT_SYNC;
        }
        do {
            SleepThread(&file->mQueue);
            isStillBusy = (file->mStat & FILE_STAT_BUSY) != 0;
        } while (isStillBusy);
    }
    OS_RestoreInterrupts(enabled);
    if (needsRun) {
        return FSi_ExecuteSyncCommand(file);
    }
    return file->mError == ARCHIVE_RESULT_SUCCESS;
}
