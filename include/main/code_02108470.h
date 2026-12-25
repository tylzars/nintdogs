#pragma once

#include "main/code_020ec1ec.h"
#include "main/code_021081f0.h"

struct DsPointScreen {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mStateFrames;
    /* 008 */ struct NumberDisplay mSecondsDigits;
    /* 030 */ s32 mSeconds;
    /* 034 */ s32 mTextBox;
    /* 038 */ s32 mNextBg;
    /* 03c */ s32 mBgTimer;
    /* 040 */ struct CellSlide mLeftSlide;
    /* 060 */ struct CellSlide mTopSlide;
    /* 080 */ u8 pad_80[0xd0];
    /* 150 */ struct DsPointText mText;
};

extern struct PanelHandlers gDsPointHandlers;
extern u16 gDsPointTopSlideCells[];
extern u16 gDsPointLeftSlideCells[];

void LoadNextDsPointBg(s32 archive, struct DsPointScreen *screen);
void InitDsPoint(struct DsPointScreen *screen);
void FinishDsHoldRound(void);
void AdvanceDsPoint(struct DsPointScreen *screen);
void NopSetupDsPointMain(void);
void NopAdvanceDsPointMain(void);
void NopSetupDsPointOpen(void);
void AdvanceDsPointOpen(void);
void SetupDsPointClose(struct DsPointScreen *screen);
void AdvanceDsPointClose(struct DsPointScreen *screen);
