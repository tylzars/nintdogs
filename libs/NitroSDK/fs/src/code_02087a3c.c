#include "code_02087a3c.h"
#include "code_02065194.h"
#include "code_0207353c.h"
#include "code_0207f59c.h"
#include "code_02087034.h"
#include "code_02087f84.h"
#include "sound_archive_open_and_lookup.h"

FSFile *func_02087ad8(FSArchive *a0) {
    u32 v1;
    s32 v2;
    FSFile *v3;
    FSFile *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    FSFile *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    FSFile b0;

    v1 = OS_DisableInterrupts();
    v2 = (a0->mFlag & 0x20) != 0;
    if (v2 != 0) {
        a0->mFlag &= ~0x20;
        v3 = a0->mList.mNext;
        switch ((s32) v3) {
            case 0:
                break;
            default:
                do {
                    v4 = v3->mLink.mNext;
                    v5 = (v3->mStat & 2) != 0;
                    if (v5 != 0) {
                        if (a0->mList.mNext == v3) {
                            a0->mList.mNext = v4;
                        }
                        func_02087274(v3, 3);
                        if (v4 == 0) {
                            v4 = a0->mList.mNext;
                        }
                    }
                    v3 = v4;
                } while (v4 != 0);
                break;
        }
    }
    v6 = (a0->mFlag & 0x40) != 0;
    if (v6 == 0) {
        v7 = (a0->mFlag & 8) != 0;
        if (v7 == 0 && (v8 = a0->mList.mNext) != 0) {
            v9 = (a0->mFlag & 0x10) != 0;
            v10 = v9 == 0;
            if (v10 != 0) {
                a0->mFlag |= 0x10;
            }
            OS_RestoreInterrupts(v1);
            if (v10 != 0 && (a0->mProcFlag & 0x200) != 0) {
                a0->mProc(v8, 9);
            }
            v12 = (v8->mStat & 4) != 0;
            if (v12 == 0) {
                return v8;
            }
            WakeupThread(&v8->mQueue);
            return 0;
        }
    }
    v13 = (a0->mFlag & 0x10) != 0;
    if (v13 != 0) {
        a0->mFlag &= ~0x10;
        if ((a0->mProcFlag & 0x400) != 0) {
            InitFile(&b0);
            b0.mArc = a0;
            a0->mProc(&b0, 0xa);
        }
    }
    v15 = (a0->mFlag & 0x40) != 0;
    if (v15 != 0) {
        a0->mFlag &= ~0x40;
        a0->mFlag |= 8;
        WakeupThread(&a0->mStatQ);
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

void func_02087a3c(FSFile *a0) {
    FSFile *v1;
    FSArchive *v2;
    u32 v3;
    s32 v4;

    v1 = a0;
    v2 = v1->mArc;
    if (!v1) {
        return;
    }
    do {
        v3 = OS_DisableInterrupts();
        v4 = (v1->mStat & 4) != 0;
        if (v4 != 0) {
            WakeupThread(&v1->mQueue);
            return;
        }
        v1->mStat = v1->mStat | 8;
        OS_RestoreInterrupts(v3);
        if (func_020870e4(v1, v1->mCommand) == 6) {
            return;
        }
        v1 = func_02087ad8(v2);
    } while (v1);
}
