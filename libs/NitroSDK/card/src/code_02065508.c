#include "code_02065508.h"
#include "card_request_thread_and_cache.h"
#include "card_rom_read_and_dma.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0205e39c.h"
#include "wireless_library_init_and_messaging.h"
#include "code_02065194.h"
#include "code_02065278.h"
#include "code_020652a4.h"
#include "code_02066270.h"
#include "code_020653c8.h"
#include "code_02066388.h"
#include "code_02065eb0.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "code_02065fb0.h"
#include "code_02066588.h"
#include "code_0207f3ec.h"
#include "thread_creation_and_scheduling.h"
#include "thread_scheduler_2.h"

void CARDi_ReadRomSyncCore(CARDiCommon *taskCommon) {
    RomStat *v1;

    v1 = &gCardRomStat;
    if (ReadFromCache(v1) != 0) {
        v1->mReadFunc(v1);
    }
    FinishCardRomRead();
}

void CARDi_ReadRom(u32 dma, u32 src, u8 *dst, u32 len, void (*callback)(void *), void *callbackArg, s32 isAsync) {
    CARDiCommon *const v1 = &gAccessState;
    RomStat *const v2 = &gCardRomStat;
    u32 v3;
    u16 *v4;

    CARD_CheckEnabled();
    v3 = OS_DisableInterrupts();
    if ((v1->mFlag & ACCESS_FLAG_BUSY) != 0) {
        v4 = &v1->mBusyQ;
        do {
            SleepThread(v4);
        } while ((v1->mFlag & ACCESS_FLAG_BUSY) != 0);
    }
    v1->mFlag |= ACCESS_FLAG_BUSY;
    OS_RestoreInterrupts(v3);
    v1->mDma = dma;
    v1->mSrc = src + gRomBaseOffset;
    v1->mDst = dst;
    v1->mLen = len;
    v1->mCallback = callback;
    v1->mCallbackArg = callbackArg;
    if (dma <= ROM_CARD_LAST_DMA_CHANNEL) {
        MI_StopDma(dma);
    }
    if (CARDi_TryReadCardDma(v2) != 0) {
        if (isAsync != 0) {
            return;
        }
        CARD_WaitRomAsync();
        return;
    }
    if (isAsync != 0) {
        CARDi_SetTask(CARDi_ReadRomSyncCore);
        return;
    }
    v1->mCurTh = gThreadSystem.mCurrent;
    CARDi_ReadRomSyncCore(v1);
}

void CARD_WaitRomAsync(void) {
    CARDi_WaitAsync();
}

void CARD_Init(void) {
    CARDiCommon *const v1 = &gAccessState;

    if (v1->mFlag != 0) {
        return;
    }
    v1->mFlag = 1;
    v1->mLen = 0;
    v1->mDst = (u8 *) v1->mLen;
    v1->mSrc = (u32) v1->mDst;
    v1->mDma = -1;
    v1->mCallback = NULL;
    v1->mCallbackArg = NULL;
    gRomBaseOffset = 0;
    CARDi_InitCommon();
    gCardRomStat.mReadFunc = ReadCard;
    CARD_InitPulledOutCallback();
}

void FinishCardTask(CARDiCommon *common) {
    void (*callback)(void *a);
    void *callbackArg;
    s32 enabled;

    callback = common->mCallback;
    callbackArg = common->mCallbackArg;
    enabled = OS_DisableInterrupts();
    common->mFlag &= ~(ACCESS_FLAG_BUSY | ACCESS_FLAG_TASK_PENDING);
    WakeupThread(&common->mBusyQ);
    if ((common->mFlag & ACCESS_FLAG_WAKE_WORKER) != 0) {
        OS_WakeupThreadDirect(&common->mThread);
    }
    OS_RestoreInterrupts(enabled);
    if (callback == NULL) {
        return;
    }
    callback(callbackArg);
}

// Reads the backup memory into the destination, 0x100 bytes at a time.
void ReadBackupTask(CARDiCommon *common) {
    u32 len;
    u8 *buf;
    volatile CARDiCommon *volCommon = common;

    buf = common->mBackupCachePageBuf;
    do {
        len = volCommon->mLen;
        if (len > 0x100) {
            len = 0x100;
        }
        DC_InvalidateRange(buf, 0x100);
        common->mCmd->mUnk_0c = (u8 *) volCommon->mSrc;
        common->mCmd->mUnk_10 = buf;
        common->mCmd->mLength = len;
        if (CARDi_Request(common, 6, 1) == 0) {
            break;
        }
        MI_CpuCopy8(buf, volCommon->mDst, len);
        volCommon->mSrc = volCommon->mSrc + len;
        volCommon->mDst = volCommon->mDst + len;
        volCommon->mLen = volCommon->mLen - len;
    } while (volCommon->mLen != 0);
    FinishCardTask(common);
}

// Writes the backup memory, 0x100 bytes at a time.
void WriteBackupTask(CARDiCommon *common) {
    u32 len;
    u8 *buf;
    volatile CARDiCommon *volCommon = common;

    buf = common->mBackupCachePageBuf;
    do {
        len = volCommon->mLen;
        if (len > 0x100) {
            len = 0x100;
        }
        MI_CpuCopy8((u8 *) volCommon->mSrc, buf, len);
        DC_FlushRange(buf, len);
        DC_WaitWriteBufferEmpty();
        common->mCmd->mUnk_0c = buf;
        common->mCmd->mUnk_10 = volCommon->mDst;
        common->mCmd->mLength = len;
        if (CARDi_Request(common, 7, 0xa) == 0 || CARDi_Request(common, 9, 1) == 0) {
            break;
        }
        volCommon->mSrc += len;
        volCommon->mDst += len;
        volCommon->mLen -= len;
    } while (volCommon->mLen != 0);
    FinishCardTask(common);
}

BOOL ReadBackup(s32 src, void *dst, s32 len, void (*callback)(void *), void *callbackArg, s32 isAsync) {
    CARDiCommon *const common = &gAccessState;
    u32 enabled;

    enabled = OS_DisableInterrupts();
    while ((common->mFlag & ACCESS_FLAG_BUSY) != 0) {
        SleepThread(&common->mBusyQ);
    }
    common->mFlag |= ACCESS_FLAG_BUSY;
    OS_RestoreInterrupts(enabled);
    common->mSrc = src;
    common->mDst = dst;
    common->mLen = len;
    common->mCallback = callback;
    common->mCallbackArg = callbackArg;
    if (isAsync != 0) {
        CARDi_SetTask(ReadBackupTask);
        return TRUE;
    }
    gAccessState.mCurTh = gThreadSystem.mCurrent;
    ReadBackupTask(common);
    return common->mCmd->mResult == 0;
}

BOOL WriteBackup(s32 dst, s32 src, s32 len, void (*callback)(void *), void *callbackArg, s32 isAsync) {
    CARDiCommon *const common = &gAccessState;
    u32 enabled;

    enabled = OS_DisableInterrupts();
    while ((common->mFlag & ACCESS_FLAG_BUSY) != 0) {
        SleepThread(&common->mBusyQ);
    }
    common->mFlag |= ACCESS_FLAG_BUSY;
    OS_RestoreInterrupts(enabled);
    common->mSrc = src;
    common->mDst = (u8 *) dst;
    common->mLen = len;
    common->mCallback = callback;
    common->mCallbackArg = callbackArg;
    if (isAsync != 0) {
        CARDi_SetTask(WriteBackupTask);
        return TRUE;
    }
    gAccessState.mCurTh = gThreadSystem.mCurrent;
    WriteBackupTask(common);
    return common->mCmd->mResult == 0;
}

s32 CARD_IdentifyBackup(s32 type) {
    CARDiCommon *const v1 = &gAccessState;
    u32 v2;

    CARD_CheckEnabled();
    v2 = OS_DisableInterrupts();
    while ((v1->mFlag & ACCESS_FLAG_BUSY) != 0) {
        SleepThread(&v1->mBusyQ);
    }
    v1->mFlag |= ACCESS_FLAG_BUSY;
    OS_RestoreInterrupts(v2);
    CARDi_IdentifyBackupCore(type);
    v1->mCallback = NULL;
    v1->mCallbackArg = NULL;
    gAccessState.mCurTh = gThreadSystem.mCurrent;
    CARDi_Request(v1, 2, 1);
    v1->mCmd->mUnk_0c = NULL;
    v1->mCmd->mUnk_10 = v1->mBackupCachePageBuf;
    v1->mCmd->mLength = 1;
    CARDi_Request(v1, 6, 1);
    FinishCardTask(v1);
    return v1->mCmd->mResult == 0;
}

s32 CARD_WaitBackupAsync(void) {
    return CARDi_WaitAsync();
}

s32 CARD_TryWaitBackupAsync(void) {
    return CARDi_TryWaitAsync();
}

void CARDi_IdentifyBackupCore(s32 type) {
    CardCommandArg *v1;
    u32 v2;

    v1 = gAccessState.mCmd;
    MI_CpuFill8(&v1->mTotalSize, 0, 0x28);
    v1->mType = type;
    if (type != 0) {
        v2 = 1 << ((type >> 8) & 0xff);
        v1->mTotalSize = v2;
        if ((type & 0xff) == 1) {
            switch (v2) {
                case 0x200:
                    v1->mPageSize = 0x10;
                    v1->mAddrWidth = 1;
                    v1->mProgramPage = 0x4f;
                    return;
                case 0x2000:
                    v1->mPageSize = 0x20;
                    v1->mAddrWidth = 2;
                    v1->mProgramPage = 0x4f;
                    return;
                case 0x10000:
                    v1->mPageSize = 0x80;
                    v1->mAddrWidth = 2;
                    v1->mProgramPage = 0x9e;
                    return;
                default:
                    break;
            }
        } else if ((type & 0xff) == 2) {
            switch (v2) {
                case 0x40000:
                    v1->mWritePage = 0x18b;
                    v1->mWritePageTotal = 0x127f;
                    v1->mUnk_3c = 0x127f;
                    v1->mUnk_38 = 0x13435;
                    v1->mUnk_34 = 0x13435;
                    break;
                case 0x80000:
                case 0x100000:
                    v1->mWritePage = 0x18b;
                    v1->mWritePageTotal = 0;
                    v1->mUnk_3c = 0x127f;
                    v1->mUnk_38 = 0x13435;
                    break;
                default:
                    goto l1;
            }
            v1->mSectSize = BACKUP_DEVICE_LARGE_SECTOR_SIZE;
            v1->mPageSize = 0x100;
            v1->mAddrWidth = 3;
            v1->mProgramPage = 0x4f;
            return;
        } else if ((type & 0xff) == 3) {
            if (v2 == 0x2000 || v2 == 0x8000) {
                v1->mPageSize = v2;
                v1->mAddrWidth = 2;
                return;
            }
        }
    l1:
        v1->mType = 0;
        v1->mTotalSize = 0;
        gAccessState.mCmd->mResult = 3;
        return;
    }
}

void CARDi_OnFifoRecv(s32 tag, s32 data, s32 err) {
    if (tag == CARD_PXI_TAG && err != 0) {
        CARDiCommon *const v1 = &gAccessState;

        v1->mFlag &= ~ACCESS_FLAG_REQUEST_PENDING;
        OS_WakeupThreadDirect(v1->mCurTh);
    }
}

void CARDi_TaskThread(void *arg) {
    CARDiCommon *const v1 = &gAccessState;
    u32 v2;

    for (;;) {
        v2 = OS_DisableInterrupts();
        while (1) {
            if ((v1->mFlag & ACCESS_FLAG_TASK_PENDING) != 0) {
                break;
            }
            v1->mCurTh = &v1->mThread;
            SleepThread(NULL);
        }
        OS_RestoreInterrupts(v2);
        v1->mTaskFunc(v1);
    }
}

void CARDi_SetTask(void (*task)(CARDiCommon *a)) {
    CARDiCommon *v1;
    u32 v2;
    OSThread *v3;

    v1 = &gAccessState;
    v2 = v1->mPriority;
    switch (v2) {
        case 0x20:
            v2 = OS_GetThreadPriority(gThreadSystem.mCurrent);
            if (v2 != 0) {
                v2--;
            }
            break;
        case 0x21:
            v2 = OS_GetThreadPriority(gThreadSystem.mCurrent);
            if (v2 < 0x1f) {
                v2++;
            }
            break;
    }
    SetThreadPriority(&v1->mThread, v2);
    v3 = &v1->mThread;
    v1->mCurTh = v3;
    v1->mTaskFunc = task;
    v1->mFlag |= ACCESS_FLAG_TASK_PENDING;
    OS_WakeupThreadDirect(v3);
}
