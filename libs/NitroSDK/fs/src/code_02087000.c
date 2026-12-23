#include "code_02087000.h"

s32 func_020870e4(FSFile *a0, u32 a1);

s32 SetFileDirectoryByNumber(FSFile *file, u32 dirId) {
    file->mStat |= 4;
    file->mArg.h.mArc = file->mArc;
    file->mArg.h.mPos = 0;
    file->mArg.h.mIndex = 0;
    file->mArg.h.mOwnId = dirId;
    return func_020870e4(file, 2);
}
