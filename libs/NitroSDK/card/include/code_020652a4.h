#pragma once

#include "thread_creation_and_scheduling.h"

typedef struct CardCommandArg {
    /* 00 */ s32 mResult;
    /* 04 */ s32 mType;
    /* 08 */ u8 mUnk_08[4];
    /* 0c */ u8 *mSrc;
    /* 10 */ u8 *mDst;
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

// CARDiCommon.mPriority values that place the task thread next to the priority of the thread that starts a task.
#define THREAD_PRIORITY_CALLER_MINUS_ONE 0x20
#define THREAD_PRIORITY_CALLER_PLUS_ONE 0x21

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

extern CardCommandArg gRequestBlock;
extern u8 gRomHeaderCopy[0x160];
extern s32 gCardEnabled;
extern CARDiCommon gAccessState;

void CARDi_InitCommon(void);
s32 CARD_IsEnabled(void);
void MI_CpuCopy8(const void *srcp, void *dstp, u32 size);
s32 OS_SetProtectionRegion2(s32 value);
void DC_FlushRange(const void *startAddr, u32 nBytes);
s32 GetProtectionRegion2(void);
