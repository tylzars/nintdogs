#include "code_02087034.h"
#include "code_02065194.h"
#include "code_0207f3ec.h"
#include "code_02088380.h"
#include "sound_archive_open_and_lookup.h"
#include "code_020886b0.h"
#include "code_02087f84.h"
#include "code_020861e0.h"
#include "code_020867a8.h"
#include "code_02086e94.h"
#include "code_02086f2c.h"
#include "file_command_handlers.h"

s32 (*const gFileCommandHandlers[9])(FSFile *file) = {ReadAtFilePosition,    WriteAtFilePosition,   SetFileDirectory,
                                                      ReadNextDirectoryItem, FindEntryByPath,       BuildFullPath,
                                                      OpenFileFastCommand,   OpenFileDirectCommand, NopFileCommand};

void FSi_ReleaseCommand(FSFile *file, FSResult result) {
    u32 enabled;

    enabled = OS_DisableInterrupts();
    RemoveFileLink(file);
    file->mStat &= ~(FILE_STAT_BUSY | FS_FILE_CANCEL_REQUESTED | FILE_STAT_SYNC | FILE_STAT_ASYNC);
    file->mError = result;
    WakeupThread(&file->mQueue);
    OS_RestoreInterrupts(enabled);
}

s32 TranslateCommand(FSFile *file, u32 command) {
    s32 result;
    FSArchive *arc;
    u32 commandBit;
    u32 enabled;

    arc = file->mArc;
    commandBit = 1 << command;
    if (((file->mStat & FILE_STAT_SYNC) ? 1 : 0) != 0) {
        arc->mFlag |= FS_ARCHIVE_SYNC_BUSY;
    } else {
        arc->mFlag |= FS_ARCHIVE_ASYNC_BUSY;
    }
    if (arc->mProcFlag & commandBit) {
        result = arc->mProc(file, command);
        switch (result) {
            case ARCHIVE_RESULT_SUCCESS:
            case ARCHIVE_RESULT_FAILED:
            case 4:
                file->mError = result;
                break;
            case ARCHIVE_RESULT_NOT_HANDLED:
                arc->mProcFlag &= ~commandBit;
                result = ARCHIVE_RESULT_USE_DEFAULT;
                break;
        }
    } else {
        result = ARCHIVE_RESULT_USE_DEFAULT;
    }
    if (result == ARCHIVE_RESULT_USE_DEFAULT) {
        result = gFileCommandHandlers[command](file);
    }
    if (result == ARCHIVE_RESULT_RUNNING_IN_BACKGROUND) {
        if (((file->mStat & FILE_STAT_SYNC) ? 1 : 0) != 0) {
            enabled = OS_DisableInterrupts();
            while (((arc->mFlag & FS_ARCHIVE_SYNC_BUSY) ? 1 : 0) != 0) {
                SleepThread(&arc->mSyncQ);
            }
            result = file->mError;
            OS_RestoreInterrupts(enabled);
        }
    } else if (((file->mStat & FILE_STAT_SYNC) ? 1 : 0) != 0) {
        arc->mFlag &= ~FS_ARCHIVE_SYNC_BUSY;
        file->mError = result;
    } else {
        arc->mFlag &= ~FS_ARCHIVE_ASYNC_BUSY;
        FSi_ReleaseCommand(file, result);
    }
    return result;
}

void CopyArchiveTableBytes(SyncReadParam *param, void *dst, u32 length) {
    FSArchive *arc;
    s32 result;
    u32 enabled;

    arc = param->mArc;
    arc->mFlag |= FS_ARCHIVE_SYNC_BUSY;
    result = arc->mTable(arc, dst, param->mPos, length);
    switch (result) {
        case ARCHIVE_RESULT_SUCCESS:
        case ARCHIVE_RESULT_FAILED:
            arc->mFlag &= ~FS_ARCHIVE_SYNC_BUSY;
            break;
        case ARCHIVE_RESULT_RUNNING_IN_BACKGROUND:
            enabled = OS_DisableInterrupts();
            while (((arc->mFlag & FS_ARCHIVE_SYNC_BUSY) ? 1 : 0) != 0) {
                SleepThread(&arc->mSyncQ);
            }
            OS_RestoreInterrupts(enabled);
            break;
    }
    param->mPos += length;
}
