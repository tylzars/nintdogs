#include "code_020877f0.h"
#include "code_02065194.h"
#include "code_0207f3ec.h"
#include "code_02087034.h"
#include "code_020879f4.h"
#include "code_02087a3c.h"
#include "code_02087cd8.h"
#include "code_02087f84.h"
#include "code_02088380.h"
#include "sound_archive_open_and_lookup.h"
#include "code_02087670.h"

static inline s32 HasFileStat_inline(FSFile *file, u32 mask) {
    return (file->mStat & mask) ? 1 : 0;
}

u32 SendArchiveCommand(FSFile *file, u32 command) {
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
        return 0;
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
            return 1;
        }
    } else {
        if (!HasFileStat_inline(file, FILE_STAT_SYNC)) {
            OS_RestoreInterrupts(enabled);
            return 1;
        }
        do {
            SleepThread(&file->mQueue);
        } while (file != arc->mList.mNext);
        OS_RestoreInterrupts(enabled);
    }
    return FSi_ExecuteSyncCommand(file);
}

void NotifyArchiveAsyncEnd(FSArchive *arc, s32 result) {
    s32 isAsync;
    FSFile *waitingFile;
    u32 enabled;
    FSFile *file;
    FSFile *nextFile;

    isAsync = (arc->mFlag & FS_ARCHIVE_ASYNC_BUSY) != 0;
    if (isAsync != 0) {
        file = arc->mList.mNext;
        arc->mFlag &= ~FS_ARCHIVE_ASYNC_BUSY;
        FSi_ReleaseCommand(file, result);
        nextFile = NextCommand(arc);
        if (!nextFile) {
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
