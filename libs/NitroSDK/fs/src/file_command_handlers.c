#include "code_020867a8.h"
#include "code_02087034.h"

void CopyArchiveTableBytes(SyncReadParam *a0, void *a1, u32 a2);
s32 TranslateCommand(FSFile *a0, u32 a1);

s32 OpenFileFastCommand(FSFile *file) {
    u32 fatEntry[2];
    SyncReadParam readParam;
    FSArchive *arc = file->mArc;
    u32 fileId = file->mArg.w.mUnk_04;
    u32 entryOffset = fileId << 3;

    if (entryOffset >= arc->mFatSize) {
        return 1;
    }
    readParam.mArc = arc;
    readParam.mPos = arc->mFat + entryOffset;
    CopyArchiveTableBytes(&readParam, fatEntry, 8);
    file->mArg.w.mUnk_00 = fatEntry[0];
    file->mArg.w.mUnk_04 = fatEntry[1];
    file->mArg.w.mUnk_08 = fileId;
    return TranslateCommand(file, 7);
}

s32 OpenFileDirectCommand(FSFile *file) {
    file->mProp.w.mUnk_04 = file->mArg.w.mUnk_00;
    file->mPosition = file->mArg.w.mUnk_00;
    file->mProp.w.mUnk_08 = file->mArg.w.mUnk_04;
    file->mProp.w.mUnk_00 = file->mArg.w.mUnk_08;
    return 0;
}
