#pragma once

#include "types.h"

#define CARTRIDGE_NO_ID_HALFWORD 0xffff
#define CARTRIDGE_ID_SELECTOR_HEADER_HALFWORD 0x96

typedef struct CTRDGLockByProc {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
} CTRDGLockByProc;

void CTRDG_TerminateForPulledOut(void);
void CTRDGi_InitCommon(void);
s32 CTRDG_IsExisting(void);
void CTRDGi_ChangeLatestAccessCycle(CTRDGLockByProc *savedCycle);
void CTRDGi_RestoreAccessCycle(CTRDGLockByProc *savedCycle);
void CTRDGi_LockByProcessor(u16 lockID, CTRDGLockByProc *info);
void CTRDGi_UnlockByProcessor(u16 lockID, CTRDGLockByProc *info);
void CTRDGi_SendtoPxi(u32 data);
