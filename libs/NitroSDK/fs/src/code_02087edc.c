#include "code_02087edc.h"
#include "code_02065194.h"
#include "code_0207f3ec.h"
#include "code_020879f4.h"
#include "sound_archive_open_and_lookup.h"

BOOL FS_WaitAsync(FSFile *file) {
    s32 needsRun;
    u32 enabled;
    s32 isBusy;
    s32 isStillBusy;

    needsRun = 0;
    enabled = OS_DisableInterrupts();
    isBusy = (file->mStat & 1) != 0;
    if (isBusy != 0) {
        needsRun = file->mArc->mList.mNext != file;
        if (needsRun != 0) {
            file->mStat |= 4;
        }
        do {
            SleepThread(&file->mQueue);
            isStillBusy = (file->mStat & 1) != 0;
        } while (isStillBusy != 0);
    }
    OS_RestoreInterrupts(enabled);
    if (needsRun != 0) {
        return FSi_ExecuteSyncCommand(file);
    }
    return file->mError == 0;
}
