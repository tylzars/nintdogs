#include "code_02086e94.h"
#include "code_020867a8.h"
#include "code_02087034.h"

void CopyArchiveTableBytes(SyncReadParam *a0, void *a1, u32 a2);

s32 SetFileDirectory(FSFile *file) {
    FSArchive *arc;
    FileCommandData *arg;
    struct {
        u32 mUnk_00;
        u16 mUnk_04;
        u16 mUnk_06;
    } dirInfo;
    SyncReadParam readParam;

    arc = file->mArc;
    arg = &file->mArg;
    readParam.mArc = arc;
    readParam.mPos = arc->mFnt + arg->h.mOwnId * 8;
    CopyArchiveTableBytes(&readParam, &dirInfo, 8);
    file->mProp = *arg;
    if (arg->h.mIndex == 0 && arg->h.mPos == 0) {
        file->mProp.h.mIndex = dirInfo.mUnk_04;
        file->mProp.h.mPos = arc->mFnt + dirInfo.mUnk_00;
    }
    file->mPosition = dirInfo.mUnk_06 & 0xfff;
    return 0;
}
