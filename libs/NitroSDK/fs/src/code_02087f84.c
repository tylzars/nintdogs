#include "code_02087f84.h"
#include "code_02087cd8.h"
#include "code_02087670.h"
#include "code_020877f0.h"
#include "code_02087edc.h"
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
    file->mCommand = 14;
    file->mStat = 0;
}

BOOL FindPath(FSFile *file, const u8 *path, void *result, void *dir) {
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
                if (((arc->mFlag & ARCHIVE_FLAG_LOADED) ? 1 : 0) == 0) {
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
    if (dir != NULL) {
        file->mFindDirectory = TRUE;
        file->mResult = dir;
    } else {
        file->mFindDirectory = FALSE;
        file->mResult = result;
    }
    return SendArchiveCommand(file, 4);
}

s32 ReadFileCore(FSFile *file, void *dst, s32 len, BOOL isAsync) {
    s32 requestedLen = len;
    s32 startPos = file->mPosition;
    s32 endPos = file->mProp.p.mEndPos;
    file->mArg.p.mBuffer = dst;
    if (len > endPos - startPos) {
        len = endPos - startPos;
    }
    if (len < 0) {
        len = 0;
    }
    file->mArg.w.mUnk_04 = requestedLen;
    file->mArg.w.mUnk_08 = len;
    if (!isAsync) {
        file->mStat |= 4;
    }
    SendArchiveCommand(file, 0);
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
    file->mArg.w.mUnk_08 = fileId;
    file->mArg.w.mUnk_00 = start;
    file->mArg.w.mUnk_04 = end;
    if (!SendArchiveCommand(file, 7)) {
        return FALSE;
    }
    file->mStat |= 0x10;
    file->mStat &= ~0x20;
    return TRUE;
}

BOOL OpenFileFast(FSFile *file, FSFileID fileId) {
    if (fileId.mArc == NULL) {
        return FALSE;
    }
    file->mArc = fileId.mArc;
    file->mArg.d.mId = fileId;
    if (!SendArchiveCommand(file, 6)) {
        return FALSE;
    }
    file->mStat |= 0x10;
    file->mStat &= ~0x20;
    return TRUE;
}

BOOL FS_OpenFile(FSFile *file, const char *path) {
    FSFileID fileID;

    if (ConvertPathToFileID(&fileID, path)) {
        if (OpenFileFast(file, fileID)) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL FS_CloseFile(FSFile *file) {
    if (!SendArchiveCommand(file, 8)) {
        return FALSE;
    }
    file->mArc = NULL;
    file->mCommand = ARCHIVE_COMMAND_INDEX_UNSET;
    file->mStat &= ~(FILE_STATUS_BIT_IS_FILE | FILE_STATUS_BIT_IS_DIRECTORY);
    return TRUE;
}
