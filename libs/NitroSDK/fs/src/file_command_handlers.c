#include "file_command_handlers.h"

void func_02087034(SyncReadParam *a0, void *a1, u32 a2);
s32 func_020870e4(FSFile *a0, u32 a1);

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
    func_02087034(&readParam, fatEntry, 8);
    file->mArg.w.mUnk_00 = fatEntry[0];
    file->mArg.w.mUnk_04 = fatEntry[1];
    file->mArg.w.mUnk_08 = fileId;
    return func_020870e4(file, 7);
}

s32 OpenFileDirectCommand(FSFile *file) {
    file->mProp.w.mUnk_04 = file->mArg.w.mUnk_00;
    file->mPosition = file->mArg.w.mUnk_00;
    file->mProp.w.mUnk_08 = file->mArg.w.mUnk_04;
    file->mProp.w.mUnk_00 = file->mArg.w.mUnk_08;
    return 0;
}
