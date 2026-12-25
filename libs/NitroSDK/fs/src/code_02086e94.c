#include "code_02086e94.h"
#include "code_02087034.h"
#include "code_02087f84.h"
#include "code_02088a84.h"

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
