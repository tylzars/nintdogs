#pragma once

#include "code_02071e20.h"

struct View3d;

struct ConsoleTestWork {
    /* 00 */ struct View3d *mView3d;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mKind;
    /* 0c */ BOOL mTouching;
    /* 10 */ s32 mTouchX;
    /* 14 */ s32 mTouchY;
    /* 18 */ struct Console *mConsole;
    /* 1c */ struct OamBuffer *mMainOam;
    /* 20 */ struct OamBuffer *mSubOam;
};

extern u16 gConsoleTestText[16];
extern struct ConsoleTestWork *gConsoleTestWork;

void NopConsoleTestCallback3(void);
struct DisplaySettings *CreateConsoleTestDisplay(NNSFndHeapHandle heap);
void InitConsoleTestWork(void *heap, s32 archiveKind);
struct View3d *CreateConsoleTestView3d(NNSFndHeapHandle heap);
void InitConsoleTestScreen(void);
void UpdateConsoleTestWhileFading(void);
void DrawConsoleTestWhileFading(void);
s32 RunConsoleTestScreen(void);
