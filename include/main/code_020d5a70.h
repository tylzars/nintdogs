#pragma once

#include "types.h"

struct DisplaySettings;
struct ScreenSwap;

struct ScreenSwap {
    /* 00 */ struct DisplaySettings *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mSwapped;
    /* 08 */ s16 mSwapTimer;
    /* 0a */ u16 mRestorePending;
    /* 0c */ s16 mRestoreMode;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mMainPlaneMask;
};

extern u8 gFilesysTagName[];
extern u8 gBackupTagName[];
extern u8 gSndcolTagName[];
extern u8 gAudioTagName[];
extern u8 gDbgfontTagName[];
extern u8 gMesgTagName[];
extern u8 gFontTagName[];
extern u8 gMsgwinTagName[];
extern char gDbgfontNcgrPath[];
extern char gDbgfontNclrPath[];
extern struct ScreenSwap *data_02159e88;

void InitGame(void);
