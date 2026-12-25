#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020ec1ec.h"
#include "code_0209b160.h"

struct NumberDisplay;
struct CellSlide;
struct AgPointScreen;
struct ScriptNextScreen;
struct PanelHandlers;

struct AgPointScreen {
    /* 000 */ s32 mStateFrames;
    /* 004 */ s32 mOpeningTimeLimitOutTimer;
    /* 008 */ s32 mTimeLimitShowTimer;
    /* 00c */ s32 mNextBg;
    /* 010 */ s32 mBgTimer;
    /* 014 */ s32 mBgShowTimer;
    /* 018 */ struct NumberDisplay mFaultDigits;
    /* 040 */ struct NumberDisplay mTimeDigits;
    /* 068 */ struct NumberDisplay mTimeLimitDigits;
    /* 090 */ struct NumberDisplay mOpeningTimeLimitDigits;
    /* 0b8 */ s32 mFaultPoints;
    /* 0bc */ s32 mTimeHundredths;
    /* 0c0 */ s32 mTimeLimitHundredths;
    /* 0c4 */ struct CellSlide mTopSlide;
    /* 0e4 */ struct CellSlide mLeftSlide;
    /* 104 */ struct CellSlide mOpeningTimeLimitInSlide;
    /* 124 */ struct CellSlide mOpeningTimeLimitOutSlide;
    /* 144 */ u8 pad_144[0x40];
    /* 184 */ s32 mUnk_184;
};

struct ScriptNextScreen {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mBlinkFrames;
    /* 08 */ struct TouchButton mNextButton;
    /* 44 */ s32 mNextPressed;
    /* 48 */ s32 mNextRequested;
};

extern struct PanelHandlers gAgPointHandlers;
extern u16 gAgPointLeftSlideCells[];
extern u16 gAgPointTimeLimitCells[];
extern u16 gAgPointOpeningTimeLimitCells[];
extern u16 gAgPointTopSlideCells[];

void SetupAgPointClose(struct AgPointScreen *screen);
void AdvanceAgPointOpen(struct AgPointScreen *frames);
void SetupAgPointOpen(struct AgPointScreen *screen);
void AdvanceAgPointMain(struct AgPointScreen *screen);
void SetupAgPointMain(struct AgPointScreen *screen);
void AdvanceAgPoint(struct AgPointScreen *screen);
void InitAgPoint(struct AgPointScreen *screen);
void UpdateAgPointBg(s32 archive, struct AgPointScreen *screen);
