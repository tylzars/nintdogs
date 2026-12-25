#pragma once

#include "types.h"

struct Unk020ca6f4;
struct Unk0200562c;
struct Unk02006cb4;
struct Unk0207d42cB;
struct Console;
struct ConsoleTestWork;

struct ConsoleTestWork {
    /* 00 */ struct Unk020ca6f4 *mScene;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mKind;
    /* 0c */ s32 mTouching;
    /* 10 */ s32 mTouchX;
    /* 14 */ s32 mTouchY;
    /* 18 */ struct Console *mConsole;
    /* 1c */ struct Unk02006cb4 *mMainOam;
    /* 20 */ struct Unk02006cb4 *mSubOam;
};

extern u16 gConsoleTestText[16];
extern struct ConsoleTestWork *gConsoleTestWork;

s32 RunConsoleTestScreen(void);
void DrawConsoleTestWhileFading(void);
void UpdateConsoleTestWhileFading(void);
void InitConsoleTestScreen(void);
struct Unk020ca6f4 *CreateConsoleTestScene(struct Unk0207d42cB **heap);
void InitConsoleTestWork(void *heap, s32 archiveKind);
struct Unk0200562c *CreateConsoleTestDisplay(struct Unk0207d42cB **heap);
void NopConsoleTestCallback3(void);
