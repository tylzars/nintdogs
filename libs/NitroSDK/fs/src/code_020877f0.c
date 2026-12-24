#include "code_020877f0.h"
#include "code_02065194.h"
#include "code_0207f59c.h"
#include "code_02087034.h"
#include "code_020879f4.h"
#include "code_02087a3c.h"
#include "code_02087cd8.h"
#include "code_02087f84.h"
#include "code_02088380.h"
#include "sound_archive_open_and_lookup.h"

static inline s32 func_02087880_inline(FSArchive *a0, u32 a1) {
    return (a0->mFlag & a1) ? 1 : 0;
}

static inline s32 func_02087880_inline2(FSFile *a0, u32 a1) {
    return (a0->mStat & a1) ? 1 : 0;
}

u32 func_02087880(FSFile *a0, u32 a1) {
    FSArchive *v1;
    u32 v2;
    u32 v3;

    v1 = a0->mArc;
    a0->mCommand = a1;
    a0->mError = 2;
    v2 = 1 << a1;
    a0->mStat |= FILE_STAT_BUSY;
    v3 = OS_DisableInterrupts();
    if (v1->mFlag & ARCHIVE_FLAG_UNLOADING) {
        func_02087274(a0, ARCHIVE_RESULT_CANCELED);
        OS_RestoreInterrupts(v3);
        return 0;
    }
    if (v2 & ARCHIVE_SYNC_COMMAND_BITS_MASK) {
        a0->mStat |= FILE_STAT_SYNC;
    }
    func_02088380((struct Unk02087e90 *) a0, (struct Unk02087e90 *) &v1->mList);
    if (!func_02087880_inline(v1, FS_ARCHIVE_STOPPED) && !func_02087880_inline(v1, ARCHIVE_FLAG_RUNNING)) {
        v1->mFlag |= ARCHIVE_FLAG_RUNNING;
        OS_RestoreInterrupts(v3);
        if (v1->mProcFlag & (1 << ARCHIVE_COMMAND_START_RUN)) {
            v1->mProc(a0, ARCHIVE_COMMAND_START_RUN);
        }
        if (!func_02087880_inline2(a0, FILE_STAT_SYNC)) {
            func_02087a3c(a0);
            return 1;
        }
    } else {
        if (!func_02087880_inline2(a0, FILE_STAT_SYNC)) {
            OS_RestoreInterrupts(v3);
            return 1;
        }
        do {
            SleepThread(&a0->mQueue);
        } while (a0 != v1->mList.mNext);
        OS_RestoreInterrupts(v3);
    }
    return FSi_ExecuteSyncCommand(a0);
}

void func_020877f0(FSArchive *a0, s32 a1) {
    s32 v1;
    FSFile *v2;
    u32 v3;
    FSFile *v4;
    FSFile *v5;

    v1 = (a0->mFlag & FS_ARCHIVE_ASYNC_BUSY) != 0;
    if (v1 != 0) {
        v4 = a0->mList.mNext;
        a0->mFlag = a0->mFlag & ~FS_ARCHIVE_ASYNC_BUSY;
        func_02087274(v4, a1);
        v5 = func_02087ad8(a0);
        if (!v5) {
            return;
        }
        func_02087a3c(v5);
        return;
    }
    v2 = a0->mList.mNext;
    v3 = OS_DisableInterrupts();
    v2->mError = a1;
    a0->mFlag = a0->mFlag & ~FS_ARCHIVE_SYNC_BUSY;
    WakeupThread(&a0->mSyncQ);
    OS_RestoreInterrupts(v3);
}
