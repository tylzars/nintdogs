#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020ec1ec.h"

struct NumberDisplay;
struct Unk020ff1b4Y;
struct CellSlide;
struct DsPointText;
struct DsPointScreen;
struct DsJudgeScreen;
struct Unk02108a98B;
struct AgCountScreen;
struct PanelHandlers;

struct DsPointText {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x18];
    /* 1c */ void *mText;
    /* 20 */ s32 mTextRequested;
};

struct DsPointScreen {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mStateFrames;
    /* 008 */ struct NumberDisplay mSecondsDigits;
    /* 030 */ s32 mSeconds;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mNextBg;
    /* 03c */ s32 mBgTimer;
    /* 040 */ struct CellSlide mLeftSlide;
    /* 060 */ struct CellSlide mTopSlide;
    /* 080 */ u8 pad_80[0xd0];
    /* 150 */ struct DsPointText mText;
};

struct Unk02108a98B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct DsJudgeScreen {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mStateFrames;
    /* 008 */ struct NumberDisplay mUnk_08;
    /* 030 */ struct NumberDisplay mUnk_30;
    /* 058 */ struct NumberDisplay mUnk_58;
    /* 080 */ struct NumberDisplay mUnk_80;
    /* 0a8 */ struct CellSlide mUnk_a8;
    /* 0c8 */ struct CellSlide mUnk_c8;
    /* 0e8 */ struct CellSlide mUnk_e8;
    /* 108 */ struct CellSlide mUnk_108;
    /* 128 */ u8 pad_128[0x4c];
    /* 174 */ struct Unk02108a98B mUnk_174;
};

struct AgCountScreen {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mStateFrames;
};

extern u16 gDsPointTopSlideCells[];
extern u16 gDsPointLeftSlideCells[];
extern u16 data_02147260[];
extern u16 data_0214726c[];
extern u16 data_02147278[];
extern u16 data_02147284[];

void StartSlideOut(struct CellSlide *slide);
void StartSlideIn(struct CellSlide *slide);
void InitSlideByOffset(struct CellSlide *slide, s32 layer, u16 *cells, s32 anchor, s16 offsetX, s16 offsetY,
                       u16 frameCount);
void InitSlide(struct CellSlide *slide, s32 layer, u16 *cells, s32 anchor, s16 startX, s16 startY, u16 frameCount);
