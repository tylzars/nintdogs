#include "file_command_dispatch.h"
#include "file_open_read_and_seek.h"

void CopyArchiveTableBytes(SyncReadParam *param, void *dst, u32 length);
s32 TranslateCommand(FSFile *file, u32 command);

s32 OpenFileFastCommand(FSFile *file) {
    u32 fatEntry[2];
    SyncReadParam readParam;
    FSArchive *arc = file->mArc;
    u32 fileId = file->mArg.d.mId.mFileId;
    u32 entryOffset = fileId * sizeof(fatEntry);

    if (entryOffset >= arc->mFatSize) {
        return ARCHIVE_RESULT_FAILED;
    }
    readParam.mArc = arc;
    readParam.mPos = arc->mFat + entryOffset;
    CopyArchiveTableBytes(&readParam, fatEntry, sizeof(fatEntry));
    file->mArg.range.mStart = fatEntry[0];
    file->mArg.range.mEnd = fatEntry[1];
    file->mArg.range.mFileId = fileId;
    return TranslateCommand(file, ARCHIVE_COMMAND_OPEN_BY_RANGE);
}

s32 OpenFileDirectCommand(FSFile *file) {
    file->mProp.file.mStart = file->mArg.range.mStart;
    file->mPosition = file->mArg.range.mStart;
    file->mProp.file.mEnd = file->mArg.range.mEnd;
    file->mProp.file.mFileId = file->mArg.range.mFileId;
    return ARCHIVE_RESULT_SUCCESS;
}
