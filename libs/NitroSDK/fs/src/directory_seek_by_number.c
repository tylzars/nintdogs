#include "directory_seek_by_number.h"
#include "file_command_dispatch.h"
#include "file_open_read_and_seek.h"

s32 TranslateCommand(FSFile *file, u32 command);

s32 SetFileDirectoryByNumber(FSFile *file, u32 dirId) {
    file->mStat |= FILE_STAT_SYNC;
    file->mArg.h.mArc = file->mArc;
    file->mArg.h.mPos = 0;
    file->mArg.h.mIndex = 0;
    file->mArg.h.mOwnId = dirId;
    return TranslateCommand(file, ARCHIVE_COMMAND_MOVE_DIR_CURSOR);
}
