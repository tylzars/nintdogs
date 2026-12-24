#include "code_02087034.h"
#include "code_02065194.h"
#include "code_0207353c.h"
#include "code_0207f59c.h"
#include "code_02088380.h"
#include "sound_archive_open_and_lookup.h"
#include "code_020886b0.h"
#include "code_02087f84.h"
#include "code_020861e0.h"
#include "code_020867a8.h"
#include "code_02086e94.h"
#include "code_02086f2c.h"
#include "file_command_handlers.h"

s32 (*const data_02129310[9])(FSFile *file) = {ReadAtFilePosition,  WriteAtFilePosition,   SetFileDirectory,
                                               func_02086d84,       func_02086b68,         func_020867a8,
                                               OpenFileFastCommand, OpenFileDirectCommand, func_020866fc};

void func_02087274(FSFile *a0, FSResult a1) {
    u32 v1;

    v1 = OS_DisableInterrupts();
    func_020883c8((struct Unk02087e90 *) a0);
    a0->mStat = a0->mStat & ~0xf;
    a0->mError = a1;
    WakeupThread(&a0->mQueue);
    OS_RestoreInterrupts(v1);
}

s32 func_020870e4(FSFile *v1, u32 v2) {
    s32 v3;
    FSArchive *v4;
    u32 v5;
    u32 v6;

    v4 = v1->mArc;
    v5 = 1 << v2;
    if (((v1->mStat & FILE_STAT_SYNC) ? 1 : 0) != 0) {
        v4->mFlag |= FS_ARCHIVE_SYNC_BUSY;
    } else {
        v4->mFlag |= FS_ARCHIVE_ASYNC_BUSY;
    }
    if (v4->mProcFlag & v5) {
        v3 = v4->mProc(v1, v2);
        switch (v3) {
            case 0:
            case 1:
            case 4:
                v1->mError = v3;
                break;
            case 8:
                v4->mProcFlag = v4->mProcFlag & ~v5;
                v3 = 7;
                break;
        }
    } else {
        v3 = 7;
    }
    if (v3 == 7) {
        v3 = data_02129310[v2](v1);
    }
    if (v3 == ARCHIVE_RESULT_RUNNING_IN_BACKGROUND) {
        if (((v1->mStat & FILE_STAT_SYNC) ? 1 : 0) != 0) {
            v6 = OS_DisableInterrupts();
            while (((v4->mFlag & FS_ARCHIVE_SYNC_BUSY) ? 1 : 0) != 0) {
                SleepThread((u16 *) &v4->mSyncQ);
            }
            v3 = v1->mError;
            OS_RestoreInterrupts(v6);
        }
    } else if (((v1->mStat & FILE_STAT_SYNC) ? 1 : 0) != 0) {
        v4->mFlag &= ~FS_ARCHIVE_SYNC_BUSY;
        v1->mError = v3;
    } else {
        v4->mFlag &= ~FS_ARCHIVE_ASYNC_BUSY;
        func_02087274(v1, v3);
    }
    return v3;
}

void func_02087034(SyncReadParam *v1, void *v2, u32 v3) {
    FSArchive *v4;
    s32 v5;
    u32 v6;

    v4 = v1->mArc;
    v4->mFlag |= FS_ARCHIVE_SYNC_BUSY;
    v5 = v4->mTable(v4, v2, v1->mPos, v3);
    switch (v5) {
        case 0:
        case 1:
            v4->mFlag &= ~FS_ARCHIVE_SYNC_BUSY;
            break;
        case ARCHIVE_RESULT_RUNNING_IN_BACKGROUND:
            v6 = OS_DisableInterrupts();
            while (((v4->mFlag & FS_ARCHIVE_SYNC_BUSY) ? 1 : 0) != 0) {
                SleepThread((u16 *) &v4->mSyncQ);
            }
            OS_RestoreInterrupts(v6);
            break;
    }
    v1->mPos += v3;
}
