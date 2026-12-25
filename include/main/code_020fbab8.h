#pragma once

#include "types.h"
#include "code_0200615c.h"
#include "code_02085d14.h"
#include "code_02085e80.h"

struct Unk02006cb4;
struct DcPointPanel;
struct CellState;
struct Unk0207d42cB;
struct Unk020fbca0;
struct Unk020fbcb0;
struct LayoutCell;
struct CellLayout;
struct ImageSize;
struct Clock3d;
struct KeyboardScene;
struct Unk020ff1b4Y;
struct ClockStyle;
struct Unkov001_0215c540;
struct PanelHandlers;

struct Unk020fbca0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct LayoutCell {
    /* 0 */ LayoutAxis mX;
    /* 2 */ LayoutAxis mY;
    /* 4 */ s32 mImage;
};

struct CellLayout {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mCount;
    /* 8 */ struct LayoutCell mCells[1];
};

struct ImageSize {
    /* 0 */ u8 mWidth;
    /* 1 */ u8 mHeight;
};

struct ClockStyle {
    /* 0 */ s32 mIsA;
    /* 4 */ s16 mNumber;
    /* 6 */ u8 pad_06[0x2];
};

extern struct ClockStyle gClockStyles[];
extern u16 gKeyboardText[];

void LoadDcPointDisplay(s32 archiveId, struct DcPointPanel *dcPoint);
