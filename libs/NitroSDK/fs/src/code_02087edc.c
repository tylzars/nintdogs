#include "code_02087edc.h"
#include "code_02065194.h"
#include "code_0207f3ec.h"
#include "code_020879f4.h"
#include "sound_archive_open_and_lookup.h"

BOOL func_02087edc(FSFile *a0) {
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    v2 = OS_DisableInterrupts();
    v3 = (a0->mStat & 1) != 0;
    if (v3 != 0) {
        v1 = a0->mArc->mList.mNext != a0;
        if (v1 != 0) {
            a0->mStat = a0->mStat | 4;
        }
        do {
            SleepThread(&a0->mQueue);
            v4 = (a0->mStat & 1) != 0;
        } while (v4 != 0);
    }
    OS_RestoreInterrupts(v2);
    if (v1 != 0) {
        return FSi_ExecuteSyncCommand(a0);
    }
    return a0->mError == 0;
}
