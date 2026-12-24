#include "code_020877f0.h"
#include "code_02065194.h"
#include "code_0207f59c.h"
#include "code_02087034.h"
#include "code_020879f4.h"
#include "code_02087a3c.h"
#include "code_02088380.h"
#include "sound_archive_open_and_lookup.h"

// non-matching: frame, regs, order: 81 words differ (first +0x0)
u32 func_02087880(FSFile *a0, u32 a1) {
    FSArchive *v1;
    s32 v2;
    u32 v3;
    s32 v4;
    FSFileLink *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    FSFile *v10;

    v10 = a0;
    v1 = v10->mArc;
    v10->mCommand = a1;
    v10->mError = 2;
    v2 = 1 << a1;
    v10->mStat = v10->mStat | 1;
    v3 = OS_DisableInterrupts();
    if ((v1->mFlag & 0x80) == 0) {
        if ((v2 & 0x1fc) != 0) {
            v4 = v10->mStat;
        }
        v5 = &v1->mList;
        if ((v2 & 0x1fc) != 0) {
            v10->mStat = v4 | 4;
        }
        func_02088380((struct Unk02087e90 *) v10, (struct Unk02087e90 *) v5);
        v6 = (v1->mFlag & 8) != 0;
        if (v6 == 0) {
            v7 = (v1->mFlag & 0x10) != 0;
            if (v7 == 0) {
                v1->mFlag = v1->mFlag | 0x10;
                OS_RestoreInterrupts(v3);
                if ((v1->mProcFlag & 0x200) != 0) {
                    v1->mProc(v10, 9);
                }
                v8 = (v10->mStat & 4) != 0;
                if (v8 == 0) {
                    func_02087a3c(a0);
                    return 1;
                }
                return FSi_ExecuteSyncCommand(a0);
            }
        }
        v9 = (v10->mStat & 4) != 0;
        if (v9 == 0) {
            OS_RestoreInterrupts(v3);
            return 1;
        }
        do {
            SleepThread(&v10->mQueue);
        } while (v10 != v1->mList.mNext);
        OS_RestoreInterrupts(v3);
        return FSi_ExecuteSyncCommand(a0);
    }
    func_02087274(a0, 3);
    OS_RestoreInterrupts(v3);
    return 0;
}

// non-matching: regs, order: 20 words differ (first +0x20)
void func_020877f0(FSArchive *a0, s32 a1) {
    s32 v1;
    FSFile *v2;
    u32 v3;
    FSFile *v4;
    FSFile *v5;

    v1 = (a0->mFlag & 0x100) != 0;
    if (v1 == 0) {
        v2 = a0->mList.mNext;
        v3 = OS_DisableInterrupts();
        v2->mError = a1;
        a0->mFlag = a0->mFlag & ~0x200;
        WakeupThread(&a0->mSyncQ);
        OS_RestoreInterrupts(v3);
        return;
    }
    v4 = a0->mList.mNext;
    a0->mFlag = a0->mFlag & ~0x100;
    func_02087274(v4, a1);
    v5 = func_02087ad8(a0);
    if (!v5) {
        return;
    }
    func_02087a3c(v5);
}
