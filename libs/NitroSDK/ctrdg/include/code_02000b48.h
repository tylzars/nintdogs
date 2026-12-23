#pragma once

#include "registers.h"

#define CARTRIDGE_NO_ID_HALFWORD 0xffff
#define CARTRIDGE_ID_SELECTOR_HEADER_HALFWORD 0x96

typedef struct CTRDGLockByProc {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
} CTRDGLockByProc;

typedef union CartridgeHeaderBuffer {
    struct {
        /* 00 */ u8 mUnk_00[4];
        /* 04 */ u8 mUnk_04[0x9c];
    };
    struct {
        /* 00 */ u8 mUnk_00_b[0x80];
        /* 80 */ u8 mUnk_80[0x2c];
        /* ac */ u32 mIdWord;
        /* b0 */ u16 mMakerCode;
        /* b2 */ u8 mUnk_b2[3];
        /* b5 */ u8 mExLsiId[3];
        /* b8 */ u8 mUnk_b8[6];
        /* be */ u16 mIdHalfword;
    };
} CartridgeHeaderBuffer;

#ifdef __cplusplus
extern "C" {
#endif

void CTRDGi_SendtoPxi(u32 data);
void CTRDGi_UnlockByProcessor(u16 lockID, CTRDGLockByProc *info);
void CTRDGi_LockByProcessor(u16 lockID, CTRDGLockByProc *info);
void CTRDGi_RestoreAccessCycle(CTRDGLockByProc *savedCycle);
void CTRDGi_ChangeLatestAccessCycle(CTRDGLockByProc *savedCycle);
s32 CTRDG_IsExisting(void);
void CTRDGi_InitCommon(void);
void CTRDG_TerminateForPulledOut(void);

#ifdef __cplusplus
}
#endif
