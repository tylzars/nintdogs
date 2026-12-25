#include "file_open_read_and_seek.h"
#include "archive_find_memory_read.h"
#include "archive_name_release.h"
#include "archive_command_send.h"
#include "file_wait_async.h"
#include "rom_archive_init_and_callbacks.h"

extern BOOL is_init;
void FSi_InitRom(u32 dmaNo);
BOOL SendArchiveCommand(FSFile *file, u32 command);
BOOL FS_WaitAsync(FSFile *file);

BOOL is_init;

void FS_Init(u32 dmaNo) {
    if (is_init) {
        return;
    }
    is_init = TRUE;
    FSi_InitRom(dmaNo);
}

void InitFile(FSFile *file) {
    file->mLink.mPrev = NULL;
    file->mLink.mNext = file->mLink.mPrev;
    file->mQueue = 0;
    file->mArc = NULL;
    file->mCommand = ARCHIVE_COMMAND_UNSET;
    file->mStat = 0;
}

BOOL FindPath(FSFile *file, const u8 *path, void *fileResult, void *dirResult) {
    FileCommandData startDir;
    FSArchive *arc;
    s32 nameLen;

    if (path[0] == '/' || path[0] == '\\') {
        startDir.h.mArc = gCurrentDirectory.h.mArc;
        startDir.h.mOwnId = 0;
        startDir.h.mPos = 0;
        startDir.h.mIndex = 0;
        path++;
    } else {
        startDir = gCurrentDirectory;
        for (nameLen = 0; nameLen <= 3; nameLen++) {
            if (path[nameLen] == 0 || path[nameLen] == '/' || path[nameLen] == '\\') {
                break;
            }
            if (path[nameLen] == ':') {
                arc = FS_FindArchive((const char *) path, nameLen);
                if (arc == NULL) {
                    return FALSE;
                }
                if (!HasArchiveFlag_inline(arc, ARCHIVE_FLAG_LOADED)) {
                    return FALSE;
                }
                startDir.h.mArc = arc;
                startDir.h.mPos = 0;
                startDir.h.mIndex = 0;
                startDir.h.mOwnId = 0;
                path += nameLen + 1;
                if (path[0] == '/' || path[0] == '\\') {
                    path++;
                }
                break;
            }
        }
    }
    file->mArc = startDir.h.mArc;
    file->mPath = path;
    file->mArg = startDir;
    if (dirResult != NULL) {
        file->mFindDirectory = TRUE;
        file->mResult = dirResult;
    } else {
        file->mFindDirectory = FALSE;
        file->mResult = fileResult;
    }
    return SendArchiveCommand(file, FS_COMMAND_FIND_PATH);
}

s32 ReadFileCore(FSFile *file, void *dst, s32 len, BOOL isAsync) {
    s32 requestedLen = len;
    s32 startPos = file->mPosition;
    s32 endPos = file->mProp.p.mEndPos;
    file->mArg.transfer.mBuffer = dst;
    if (len > endPos - startPos) {
        len = endPos - startPos;
    }
    if (len < 0) {
        len = 0;
    }
    file->mArg.transfer.mRequestedLength = requestedLen;
    file->mArg.transfer.mLength = len;
    if (!isAsync) {
        file->mStat |= FILE_STAT_SYNC;
    }
    SendArchiveCommand(file, FS_COMMAND_READ);
    if (!isAsync) {
        if (FS_WaitAsync(file)) {
            len = file->mPosition - startPos;
        } else {
            len = -1;
        }
    }
    return len;
}

BOOL ConvertPathToFileID(FSFileID *fileId, const char *path) {
    FSFile file;

    InitFile(&file);
    return FindPath(&file, (const u8 *) path, fileId, NULL) != 0;
}

BOOL OpenFileDirect(FSFile *file, FSArchive *arc, u32 start, u32 end, u32 fileId) {
    file->mArc = arc;
    file->mArg.range.mFileId = fileId;
    file->mArg.range.mStart = start;
    file->mArg.range.mEnd = end;
    if (!SendArchiveCommand(file, ARCHIVE_COMMAND_OPEN_BY_RANGE)) {
        return FALSE;
    }
    file->mStat |= FILE_STAT_IS_FILE;
    file->mStat &= ~FILE_STAT_IS_DIRECTORY;
    return TRUE;
}

BOOL OpenFileFast(FSFile *file, FSFileID fileId) {
    if (fileId.mArc == NULL) {
        return FALSE;
    }
    file->mArc = fileId.mArc;
    file->mArg.d.mId = fileId;
    if (!SendArchiveCommand(file, FS_COMMAND_OPEN_BY_ID)) {
        return FALSE;
    }
    file->mStat |= FILE_STAT_IS_FILE;
    file->mStat &= ~FILE_STAT_IS_DIRECTORY;
    return TRUE;
}

BOOL FS_OpenFile(FSFile *file, const char *path) {
    FSFileID fileID;

    if (ConvertPathToFileID(&fileID, path) && OpenFileFast(file, fileID)) {
        return TRUE;
    }
    return FALSE;
}

BOOL FS_CloseFile(FSFile *file) {
    if (!SendArchiveCommand(file, FS_COMMAND_CLOSE)) {
        return FALSE;
    }
    file->mArc = NULL;
    file->mCommand = ARCHIVE_COMMAND_UNSET;
    file->mStat &= ~(FILE_STAT_IS_FILE | FILE_STAT_IS_DIRECTORY);
    return TRUE;
}
