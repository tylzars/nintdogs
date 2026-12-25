#pragma once

#include "types.h"

#define CARTRIDGE_NO_ID_HALFWORD 0xffff
#define CARTRIDGE_ID_SELECTOR_HEADER_HALFWORD 0x96

typedef struct CTRDGLockByProc {
    union {
        /* 00 */ u32 mCycle1;
        /* 00 */ u32 mOwnerFlag;
    };
    union {
        /* 04 */ u32 mCycle2;
        /* 04 */ u32 mSavedIrq;
    };
} CTRDGLockByProc;

void CTRDG_TerminateForPulledOut(void);
void CTRDGi_InitCommon(void);
s32 CTRDG_IsExisting(void);
void CTRDGi_ChangeLatestAccessCycle(CTRDGLockByProc *savedCycle);
void CTRDGi_RestoreAccessCycle(CTRDGLockByProc *savedCycle);
void CTRDGi_LockByProcessor(u16 lockID, CTRDGLockByProc *info);
void CTRDGi_UnlockByProcessor(u16 lockID, CTRDGLockByProc *info);
void CTRDGi_SendtoPxi(u32 data);
