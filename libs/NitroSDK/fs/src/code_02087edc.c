#include "code_02087edc.h"
#include "code_02065194.h"
#include "code_0207f3ec.h"
#include "code_020879f4.h"

BOOL FS_WaitAsync(FSFile *file) {
    BOOL needsRun;
    u32 enabled;
    BOOL isBusy;
    BOOL isStillBusy;

    needsRun = FALSE;
    enabled = OS_DisableInterrupts();
    isBusy = (file->mStat & 1) != 0;
    if (isBusy) {
        needsRun = file->mArc->mList.mNext != file;
        if (needsRun) {
            file->mStat |= 4;
        }
        do {
            SleepThread(&file->mQueue);
            isStillBusy = (file->mStat & 1) != 0;
        } while (isStillBusy);
    }
    OS_RestoreInterrupts(enabled);
    if (needsRun) {
        return FSi_ExecuteSyncCommand(file);
    }
    return file->mError == 0;
}
