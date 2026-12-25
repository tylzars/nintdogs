#include "code_02087000.h"
#include "code_02087034.h"

s32 TranslateCommand(FSFile *file, u32 command);

s32 SetFileDirectoryByNumber(FSFile *file, u32 dirId) {
    file->mStat |= 4;
    file->mArg.h.mArc = file->mArc;
    file->mArg.h.mPos = 0;
    file->mArg.h.mIndex = 0;
    file->mArg.h.mOwnId = dirId;
    return TranslateCommand(file, 2);
}
