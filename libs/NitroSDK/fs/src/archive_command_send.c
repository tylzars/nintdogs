#include "archive_command_send.h"
#include "card_enable_and_result.h"
#include "thread_creation_and_scheduling.h"
#include "file_command_dispatch.h"
#include "sync_command_execution.h"
#include "file_command_queue.h"
#include "archive_find_memory_read.h"
#include "file_open_read_and_seek.h"
#include "file_link_list.h"
#include "archive_name_release.h"

static inline BOOL HasFileStat_inline(FSFile *file, u32 mask) {
    return (file->mStat & mask) ? TRUE : FALSE;
}

BOOL SendArchiveCommand(FSFile *file, u32 command) {
    FSArchive *arc;
    u32 commandBit;
    u32 enabled;

    arc = file->mArc;
    file->mCommand = command;
    file->mError = ARCHIVE_RESULT_PENDING;
    commandBit = 1 << command;
    file->mStat |= FILE_STAT_BUSY;
    enabled = OS_DisableInterrupts();
    if (arc->mFlag & ARCHIVE_FLAG_UNLOADING) {
        FSi_ReleaseCommand(file, ARCHIVE_RESULT_CANCELED);
        OS_RestoreInterrupts(enabled);
        return FALSE;
    }
    if (commandBit & ARCHIVE_SYNC_COMMAND_BITS_MASK) {
        file->mStat |= FILE_STAT_SYNC;
    }
    AppendFileLink(file, (FSFile *) &arc->mList);
    if (!HasArchiveFlag_inline(arc, FS_ARCHIVE_STOPPED) && !HasArchiveFlag_inline(arc, ARCHIVE_FLAG_RUNNING)) {
        arc->mFlag |= ARCHIVE_FLAG_RUNNING;
        OS_RestoreInterrupts(enabled);
        if (arc->mProcFlag & (1 << ARCHIVE_COMMAND_START_RUN)) {
            arc->mProc(file, ARCHIVE_COMMAND_START_RUN);
        }
        if (!HasFileStat_inline(file, FILE_STAT_SYNC)) {
            FSi_ExecuteAsyncCommand(file);
            return TRUE;
        }
    } else {
        if (!HasFileStat_inline(file, FILE_STAT_SYNC)) {
            OS_RestoreInterrupts(enabled);
            return TRUE;
        }
        do {
            SleepThread(&file->mQueue);
        } while (file != arc->mList.mNext);
        OS_RestoreInterrupts(enabled);
    }
    return FSi_ExecuteSyncCommand(file);
}

void NotifyArchiveAsyncEnd(FSArchive *arc, s32 result) {
    BOOL isAsync;
    FSFile *waitingFile;
    u32 enabled;
    FSFile *file;
    FSFile *nextFile;

    isAsync = (arc->mFlag & FS_ARCHIVE_ASYNC_BUSY) != 0;
    if (isAsync) {
        file = arc->mList.mNext;
        arc->mFlag &= ~FS_ARCHIVE_ASYNC_BUSY;
        FSi_ReleaseCommand(file, result);
        nextFile = NextCommand(arc);
        if (nextFile == NULL) {
            return;
        }
        FSi_ExecuteAsyncCommand(nextFile);
        return;
    }
    waitingFile = arc->mList.mNext;
    enabled = OS_DisableInterrupts();
    waitingFile->mError = result;
    arc->mFlag &= ~FS_ARCHIVE_SYNC_BUSY;
    WakeupThread(&arc->mSyncQ);
    OS_RestoreInterrupts(enabled);
}
