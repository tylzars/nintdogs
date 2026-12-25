#pragma once

#include "types.h"
#include "thread_creation_and_scheduling.h"

#define BACKUP_DEVICE_LARGE_SECTOR_SIZE 0x10000
#define ACCESS_TASK_THREAD_PRIORITY 4
#define ROM_CARD_LAST_DMA_CHANNEL 3
#define CARD_ROMCNT_BUSY 0x80000000
#define CARD_ROMCNT_DATA_READY 0x800000
#define CARD_ROMDATA_ADDR 0x4100010

typedef struct CardCommandArg {
    /* 00 */ s32 mResult;
    /* 04 */ s32 mType;
    /* 08 */ u8 mUnk_08[4];
    /* 0c */ u8 *mUnk_0c;
    /* 10 */ u8 *mUnk_10;
    /* 14 */ s32 mLength;
    /* 18 */ u32 mTotalSize;
    /* 1c */ u32 mSectSize;
    /* 20 */ u32 mPageSize;
    /* 24 */ u32 mAddrWidth;
    /* 28 */ u32 mProgramPage;
    /* 2c */ u32 mWritePage;
    /* 30 */ u32 mWritePageTotal;
    /* 34 */ u32 mUnk_34;
    /* 38 */ u32 mUnk_38;
    /* 3c */ u32 mUnk_3c;
} CardCommandArg;

typedef struct CARDiCommon CARDiCommon;

struct CARDiCommon {
    /* 000 */ CardCommandArg *mCmd;
    /* 004 */ s32 mCommand;
    /* 008 */ volatile s32 mLockOwner;
    /* 00c */ volatile s32 mLockRef;
    /* 010 */ u16 mLockQueue;
    /* 012 */ u8 mUnk_012[2];
    /* 014 */ u32 mLockTarget;
    /* 018 */ u32 mSrc;
    /* 01c */ u8 *mDst;
    /* 020 */ u32 mLen;
    /* 024 */ u32 mDma;
    /* 028 */ void (*mCallback)(void *a);
    /* 02c */ void *mCallbackArg;
    /* 030 */ void (*mTaskFunc)(CARDiCommon *a);
    /* 034 */ volatile u32 mFlag;
    /* 038 */ s32 mPriority;
    /* 03c */ OSThread mThread;
    /* 0d0 */ OSThread *mCurTh;
    /* 0d4 */ u16 mBusyQ;
    /* 0d6 */ u8 mUnk_0d6[0xa];
    /* 0e0 */ u8 mBackupCachePageBuf[0x100];
    /* 1e0 */ u8 mThreadStack[0x400];
};

extern CARDiCommon gAccessState;

void UnlockResource(u32 lockId, u32 target);
