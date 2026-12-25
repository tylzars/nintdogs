#include "code_02087a3c.h"
#include "code_02065194.h"
#include "code_0207353c.h"
#include "code_0207f3ec.h"
#include "code_02087034.h"
#include "code_02087f84.h"
#include "sound_archive_open_and_lookup.h"

FSFile *NextCommand(FSArchive *arc) {
    u32 enabled;
    s32 isCanceling;
    FSFile *file;
    FSFile *nextFile;
    s32 isCanceled;
    s32 isStopRequested;
    s32 isStopped;
    FSFile *firstFile;
    s32 isRunning;
    s32 isFirstRun;
    s32 v11;
    s32 isSync;
    s32 isStillRunning;
    s32 v14;
    s32 isStopPending;
    FSFile tempFile;

    enabled = OS_DisableInterrupts();
    isCanceling = (arc->mFlag & ARCHIVE_FLAG_CANCEL_PENDING) != 0;
    if (isCanceling != 0) {
        arc->mFlag &= ~ARCHIVE_FLAG_CANCEL_PENDING;
        file = arc->mList.mNext;
        switch ((s32) file) {
            case 0:
                break;
            default:
                do {
                    nextFile = file->mLink.mNext;
                    isCanceled = (file->mStat & FS_FILE_CANCEL_REQUESTED) != 0;
                    if (isCanceled != 0) {
                        if (arc->mList.mNext == file) {
                            arc->mList.mNext = nextFile;
                        }
                        FSi_ReleaseCommand(file, ARCHIVE_RESULT_CANCELED);
                        if (nextFile == NULL) {
                            nextFile = arc->mList.mNext;
                        }
                    }
                    file = nextFile;
                } while (nextFile != NULL);
                break;
        }
    }
    isStopRequested = (arc->mFlag & FS_ARCHIVE_STOP_REQUESTED) != 0;
    if (isStopRequested == 0) {
        isStopped = (arc->mFlag & FS_ARCHIVE_STOPPED) != 0;
        if (isStopped == 0 && (firstFile = arc->mList.mNext) != NULL) {
            isRunning = (arc->mFlag & ARCHIVE_FLAG_RUNNING) != 0;
            isFirstRun = isRunning == 0;
            if (isFirstRun != 0) {
                arc->mFlag |= ARCHIVE_FLAG_RUNNING;
            }
            OS_RestoreInterrupts(enabled);
            if (isFirstRun != 0 && (arc->mProcFlag & (1 << ARCHIVE_COMMAND_START_RUN)) != 0) {
                arc->mProc(firstFile, ARCHIVE_COMMAND_START_RUN);
            }
            isSync = (firstFile->mStat & FILE_STAT_SYNC) != 0;
            if (isSync == 0) {
                return firstFile;
            }
            WakeupThread(&firstFile->mQueue);
            return NULL;
        }
    }
    isStillRunning = (arc->mFlag & ARCHIVE_FLAG_RUNNING) != 0;
    if (isStillRunning != 0) {
        arc->mFlag &= ~ARCHIVE_FLAG_RUNNING;
        if ((arc->mProcFlag & (1 << ARCHIVE_COMMAND_STOP_RUN)) != 0) {
            InitFile(&tempFile);
            tempFile.mArc = arc;
            arc->mProc(&tempFile, 0xa);
        }
    }
    isStopPending = (arc->mFlag & FS_ARCHIVE_STOP_REQUESTED) != 0;
    if (isStopPending != 0) {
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
    s32 isSync;

    file = firstFile;
    arc = file->mArc;
    if (!file) {
        return;
    }
    do {
        enabled = OS_DisableInterrupts();
        isSync = (file->mStat & FILE_STAT_SYNC) != 0;
        if (isSync != 0) {
            WakeupThread(&file->mQueue);
            return;
        }
        file->mStat |= 8;
        OS_RestoreInterrupts(enabled);
        if (TranslateCommand(file, file->mCommand) == 6) {
            return;
        }
        file = NextCommand(arc);
    } while (file);
}
