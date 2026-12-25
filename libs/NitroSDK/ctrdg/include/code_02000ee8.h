#pragma once

#include "types.h"

typedef union CartridgeHeaderBuffer {
    struct {
        /* 00 */ u8 mUnk_00[4];
        /* 04 */ u8 mBiosBytes[0x9c];
    };
    struct {
        /* 00 */ u8 mUnk_00_b[0x80];
        /* 80 */ u8 mCartridgeBytes[0x2c];
        /* ac */ u32 mIdWord;
        /* b0 */ u16 mMakerCode;
        /* b2 */ u8 mIdSelector[3];
        /* b5 */ u8 mExLsiId[3];
        /* b8 */ u8 mUnk_b8[6];
        /* be */ u16 mIdHalfword;
    };
} CartridgeHeaderBuffer;

extern u32 gModuleInfoInitStarted;
extern u32 gCartridgeInitStarted;
extern CartridgeHeaderBuffer gCartridgeHeaderCopy;
extern u16 CTRDGi_Work[2];
extern s32 (*gCartridgePulledOutCallback)(s32);

void InitCartridge(void);
void CTRDGi_InitModuleInfo(void);
void WaitByLoop(s32 a);
void DC_FlushAll(void);
