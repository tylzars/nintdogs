#include "file_command_queue.h"
#include "card_enable_and_result.h"
#include "thread_creation_and_scheduling.h"
#include "file_command_dispatch.h"
#include "file_open_read_and_seek.h"
#include "rom_read_callback.h"

FSFile *NextCommand(FSArchive *arc) {
    u32 enabled;
    BOOL isCanceling;
    FSFile *file;
    FSFile *nextFile;
    BOOL isCanceled;
    BOOL isStopRequested;
    BOOL isStopped;
    FSFile *firstFile;
    BOOL isRunning;
    BOOL isFirstRun;
    BOOL isSync;
    BOOL isStillRunning;
    BOOL isStopPending;
    FSFile tempFile;

    enabled = OS_DisableInterrupts();
    isCanceling = (arc->mFlag & ARCHIVE_FLAG_CANCEL_PENDING) != 0;
    if (isCanceling) {
        arc->mFlag &= ~ARCHIVE_FLAG_CANCEL_PENDING;
        file = arc->mList.mNext;
        while (file != NULL) {
            nextFile = file->mLink.mNext;
            isCanceled = (file->mStat & FS_FILE_CANCEL_REQUESTED) != 0;
            if (isCanceled) {
                if (arc->mList.mNext == file) {
                    arc->mList.mNext = nextFile;
                }
                FSi_ReleaseCommand(file, ARCHIVE_RESULT_CANCELED);
                if (nextFile == NULL) {
                    nextFile = arc->mList.mNext;
                }
            }
            file = nextFile;
        }
    }
    isStopRequested = (arc->mFlag & FS_ARCHIVE_STOP_REQUESTED) != 0;
    if (!isStopRequested) {
        isStopped = (arc->mFlag & FS_ARCHIVE_STOPPED) != 0;
        if (!isStopped && (firstFile = arc->mList.mNext) != NULL) {
            isRunning = (arc->mFlag & ARCHIVE_FLAG_RUNNING) != 0;
            isFirstRun = !isRunning;
            if (isFirstRun) {
                arc->mFlag |= ARCHIVE_FLAG_RUNNING;
            }
            OS_RestoreInterrupts(enabled);
            if (isFirstRun && (arc->mProcFlag & (1 << ARCHIVE_COMMAND_START_RUN)) != 0) {
                arc->mProc(firstFile, ARCHIVE_COMMAND_START_RUN);
            }
            isSync = (firstFile->mStat & FILE_STAT_SYNC) != 0;
            if (!isSync) {
                return firstFile;
            }
            WakeupThread(&firstFile->mQueue);
            return NULL;
        }
    }
    isStillRunning = (arc->mFlag & ARCHIVE_FLAG_RUNNING) != 0;
    if (isStillRunning) {
        arc->mFlag &= ~ARCHIVE_FLAG_RUNNING;
        if ((arc->mProcFlag & (1 << ARCHIVE_COMMAND_STOP_RUN)) != 0) {
            InitFile(&tempFile);
            tempFile.mArc = arc;
            arc->mProc(&tempFile, ARCHIVE_COMMAND_STOP_RUN);
        }
    }
    isStopPending = (arc->mFlag & FS_ARCHIVE_STOP_REQUESTED) != 0;
    if (isStopPending) {
        arc->mFlag &= ~FS_ARCHIVE_STOP_REQUESTED;
        arc->mFlag |= FS_ARCHIVE_STOPPED;
        WakeupThread(&arc->mStatQ);
    }
    OS_RestoreInterrupts(enabled);
    return NULL;
}

void FSi_ExecuteAsyncCommand(FSFile *firstFile) {
    FSFile *file;
    FSArchive *arc;
    u32 enabled;
    BOOL isSync;

    file = firstFile;
    arc = file->mArc;
    if (file == NULL) {
        return;
    }
    do {
        enabled = OS_DisableInterrupts();
        isSync = (file->mStat & FILE_STAT_SYNC) != 0;
        if (isSync) {
            WakeupThread(&file->mQueue);
            return;
        }
        file->mStat |= FILE_STAT_ASYNC;
        OS_RestoreInterrupts(enabled);
        if (TranslateCommand(file, file->mCommand) == ARCHIVE_RESULT_RUNNING_IN_BACKGROUND) {
            return;
        }
        file = NextCommand(arc);
    } while (file != NULL);
}
