#include "directory_seek_command.h"
#include "file_command_dispatch.h"
#include "file_open_read_and_seek.h"
#include "overlay_info_image_load.h"

void CopyArchiveTableBytes(SyncReadParam *param, void *dst, u32 length);

s32 SetFileDirectory(FSFile *file) {
    FSArchive *arc;
    FileCommandData *arg;
    struct {
        u32 mEntryOffset;
        u16 mFirstFileId;
        u16 mParentId;
    } dirInfo;
    SyncReadParam readParam;

    arc = file->mArc;
    arg = &file->mArg;
    readParam.mArc = arc;
    readParam.mPos = arc->mFnt + arg->h.mOwnId * sizeof(dirInfo);
    CopyArchiveTableBytes(&readParam, &dirInfo, sizeof(dirInfo));
    file->mProp = *arg;
    if (arg->h.mIndex == 0 && arg->h.mPos == 0) {
        file->mProp.h.mIndex = dirInfo.mFirstFileId;
        file->mProp.h.mPos = arc->mFnt + dirInfo.mEntryOffset;
    }
    file->mParentId = dirInfo.mParentId & FILE_DIR_ID_MASK;
    return ARCHIVE_RESULT_SUCCESS;
}
