#pragma once

#include "types.h"

struct Unk0200562c;
struct ScreenSwap;

struct ScreenSwap {
    /* 00 */ struct Unk0200562c *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mSwapped;
    /* 08 */ s16 mSwapTimer;
    /* 0a */ u16 mRestorePending;
    /* 0c */ s16 mRestoreMode;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mMainPlaneMask;
};

extern u8 data_02144280[];
extern u8 data_02144288[];
extern u8 data_02144290[];
extern u8 data_02144298[];
extern u8 data_021442a0[];
extern u8 data_021442a8[];
extern u8 data_021442b0[];
extern u8 data_021442b8[];
extern char data_021442c0[];
extern char data_021442d8[];
extern struct ScreenSwap *data_02159e88;

void func_020d5a70(void);
