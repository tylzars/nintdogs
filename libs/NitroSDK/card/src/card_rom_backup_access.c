#include "card_rom_backup_access.h"
#include "card_page_cache_read.h"
#include "wireless_library_init_and_messaging.h"
#include "card_enable_and_result.h"
#include "card_enabled_check.h"
#include "card_rom_read_finish.h"
#include "card_resource_unlock.h"
#include "card_arm7_request_send.h"
#include "card_rom_cpu_read.h"
#include "dma_async_copy_control.h"
#include "card_dma_read_start.h"
#include "card_pulled_out_notify.h"
#include "thread_creation_and_scheduling.h"
#include "thread_priority_getter.h"

void CARDi_ReadRomSyncCore(CARDiCommon *taskCommon) {
    RomStat *romStat = &gCardRomStat;

    if (ReadFromCache(romStat)) {
        romStat->mReadFunc(romStat);
    }
    FinishCardRomRead();
}

void CARDi_ReadRom(u32 dma, u32 src, u8 *dst, u32 len, void (*callback)(void *), void *callbackArg, BOOL isAsync) {
    CARDiCommon *const common = &gAccessState;
    RomStat *const romStat = &gCardRomStat;
    u32 enabled;
    u16 *busyQueue;

    CARD_CheckEnabled();
    enabled = OS_DisableInterrupts();
    if ((common->mFlag & ACCESS_FLAG_BUSY) != 0) {
        busyQueue = &common->mBusyQ;
        do {
            SleepThread(busyQueue);
        } while ((common->mFlag & ACCESS_FLAG_BUSY) != 0);
    }
    common->mFlag |= ACCESS_FLAG_BUSY;
    OS_RestoreInterrupts(enabled);
    common->mDma = dma;
    common->mSrc = src + gRomBaseOffset;
    common->mDst = dst;
    common->mLen = len;
    common->mCallback = callback;
    common->mCallbackArg = callbackArg;
    if (dma <= ROM_CARD_LAST_DMA_CHANNEL) {
        MI_StopDma(dma);
    }
    if (CARDi_TryReadCardDma(romStat)) {
        if (isAsync) {
            return;
        }
        CARD_WaitRomAsync();
        return;
    }
    if (isAsync) {
        CARDi_SetTask(CARDi_ReadRomSyncCore);
        return;
    }
    common->mCurTh = gThreadSystem.mCurrent;
    CARDi_ReadRomSyncCore(common);
}

void CARD_WaitRomAsync(void) {
    CARDi_WaitAsync();
}

void CARD_Init(void) {
    CARDiCommon *const common = &gAccessState;

    if (common->mFlag != 0) {
        return;
    }
    common->mFlag = ACCESS_FLAG_INITIALIZED;
    common->mLen = 0;
    common->mDst = (u8 *) common->mLen;
    common->mSrc = (u32) common->mDst;
    common->mDma = -1;
    common->mCallback = NULL;
    common->mCallbackArg = NULL;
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
    if (callback != NULL) {
        callback(callbackArg);
    }
}

// Reads the backup memory into the destination, one page buffer at a time.
void ReadBackupTask(CARDiCommon *common) {
    u32 len;
    u8 *buf;
    volatile CARDiCommon *volCommon = common;

    buf = common->mBackupCachePageBuf;
    do {
        len = volCommon->mLen;
        if (len > sizeof(common->mBackupCachePageBuf)) {
            len = sizeof(common->mBackupCachePageBuf);
        }
        DC_InvalidateRange(buf, sizeof(common->mBackupCachePageBuf));
        common->mCmd->mSrc = (u8 *) volCommon->mSrc;
        common->mCmd->mDst = buf;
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

// Writes the backup memory, one page buffer at a time.
void WriteBackupTask(CARDiCommon *common) {
    u32 len;
    u8 *buf;
    volatile CARDiCommon *volCommon = common;

    buf = common->mBackupCachePageBuf;
    do {
        len = volCommon->mLen;
        if (len > sizeof(common->mBackupCachePageBuf)) {
            len = sizeof(common->mBackupCachePageBuf);
        }
        MI_CpuCopy8((u8 *) volCommon->mSrc, buf, len);
        DC_FlushRange(buf, len);
        DC_WaitWriteBufferEmpty();
        common->mCmd->mSrc = buf;
        common->mCmd->mDst = volCommon->mDst;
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
    if (isAsync) {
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
    if (isAsync) {
        CARDi_SetTask(WriteBackupTask);
        return TRUE;
    }
    gAccessState.mCurTh = gThreadSystem.mCurrent;
    WriteBackupTask(common);
    return common->mCmd->mResult == 0;
}

s32 CARD_IdentifyBackup(s32 type) {
    CARDiCommon *const common = &gAccessState;
    u32 enabled;

    CARD_CheckEnabled();
    enabled = OS_DisableInterrupts();
    while ((common->mFlag & ACCESS_FLAG_BUSY) != 0) {
        SleepThread(&common->mBusyQ);
    }
    common->mFlag |= ACCESS_FLAG_BUSY;
    OS_RestoreInterrupts(enabled);
    CARDi_IdentifyBackupCore(type);
    common->mCallback = NULL;
    common->mCallbackArg = NULL;
    gAccessState.mCurTh = gThreadSystem.mCurrent;
    CARDi_Request(common, 2, 1);
    common->mCmd->mSrc = NULL;
    common->mCmd->mDst = common->mBackupCachePageBuf;
    common->mCmd->mLength = 1;
    CARDi_Request(common, 6, 1);
    FinishCardTask(common);
    return common->mCmd->mResult == 0;
}

s32 CARD_WaitBackupAsync(void) {
    return CARDi_WaitAsync();
}

s32 CARD_TryWaitBackupAsync(void) {
    return CARDi_TryWaitAsync();
}

void CARDi_IdentifyBackupCore(s32 type) {
    CardCommandArg *commandArg;
    u32 size;

    commandArg = gAccessState.mCmd;
    MI_CpuFill8(&commandArg->mTotalSize, 0, 0x28);
    commandArg->mType = type;
    if (type != 0) {
        size = 1 << ((type >> 8) & 0xff);
        commandArg->mTotalSize = size;
        if ((type & 0xff) == 1) {
            switch (size) {
                case 0x200:
                    commandArg->mPageSize = 0x10;
                    commandArg->mAddrWidth = 1;
                    commandArg->mProgramPage = 0x4f;
                    return;
                case 0x2000:
                    commandArg->mPageSize = 0x20;
                    commandArg->mAddrWidth = 2;
                    commandArg->mProgramPage = 0x4f;
                    return;
                case 0x10000:
                    commandArg->mPageSize = 0x80;
                    commandArg->mAddrWidth = 2;
                    commandArg->mProgramPage = 0x9e;
                    return;
                default:
                    break;
            }
        } else if ((type & 0xff) == 2) {
            switch (size) {
                case 0x40000:
                    commandArg->mWritePage = 0x18b;
                    commandArg->mWritePageTotal = 0x127f;
                    commandArg->mUnk_3c = 0x127f;
                    commandArg->mUnk_38 = 0x13435;
                    commandArg->mUnk_34 = 0x13435;
                    break;
                case 0x80000:
                case 0x100000:
                    commandArg->mWritePage = 0x18b;
                    commandArg->mWritePageTotal = 0;
                    commandArg->mUnk_3c = 0x127f;
                    commandArg->mUnk_38 = 0x13435;
                    break;
                default:
                    goto invalidType;
            }
            commandArg->mSectSize = BACKUP_DEVICE_LARGE_SECTOR_SIZE;
            commandArg->mPageSize = 0x100;
            commandArg->mAddrWidth = 3;
            commandArg->mProgramPage = 0x4f;
            return;
        } else if ((type & 0xff) == 3) {
            if (size == 0x2000 || size == 0x8000) {
                commandArg->mPageSize = size;
                commandArg->mAddrWidth = 2;
                return;
            }
        }
    invalidType:
        commandArg->mType = 0;
        commandArg->mTotalSize = 0;
        gAccessState.mCmd->mResult = 3;
        return;
    }
}

void CARDi_OnFifoRecv(s32 tag, s32 data, s32 err) {
    if (tag == CARD_PXI_TAG && err) {
        CARDiCommon *const common = &gAccessState;

        common->mFlag &= ~ACCESS_FLAG_REQUEST_PENDING;
        OS_WakeupThreadDirect(common->mCurTh);
    }
}

void CARDi_TaskThread(void *arg) {
    CARDiCommon *const common = &gAccessState;
    u32 enabled;

    for (;;) {
        enabled = OS_DisableInterrupts();
        while (1) {
            if ((common->mFlag & ACCESS_FLAG_TASK_PENDING) != 0) {
                break;
            }
            common->mCurTh = &common->mThread;
            SleepThread(NULL);
        }
        OS_RestoreInterrupts(enabled);
        common->mTaskFunc(common);
    }
}

void CARDi_SetTask(void (*task)(CARDiCommon *a)) {
    CARDiCommon *common;
    u32 priority;
    OSThread *thread;

    common = &gAccessState;
    priority = common->mPriority;
    switch (priority) {
        case THREAD_PRIORITY_CALLER_MINUS_ONE:
            priority = OS_GetThreadPriority(gThreadSystem.mCurrent);
            if (priority != 0) {
                priority--;
            }
            break;
        case THREAD_PRIORITY_CALLER_PLUS_ONE:
            priority = OS_GetThreadPriority(gThreadSystem.mCurrent);
            if (priority < 0x1f) {
                priority++;
            }
            break;
    }
    SetThreadPriority(&common->mThread, priority);
    thread = &common->mThread;
    common->mCurTh = thread;
    common->mTaskFunc = task;
    common->mFlag |= ACCESS_FLAG_TASK_PENDING;
    OS_WakeupThreadDirect(thread);
}
