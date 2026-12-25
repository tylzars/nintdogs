#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02085d14.h"
#include "code_020aa218.h"
#include "screen_data_unpack.h"

struct NNSG2dCharacterData;
struct CellLayout;
struct ItemObject;
struct CellState;
struct PianoWork;
struct PianoScreenData;
struct ItemHeldParams;
struct BallHeldParams;

struct PianoWork {
    /* 000 */ s32 mInstrument;
    /* 004 */ s32 mLastKeyRect;
    /* 008 */ s8 mCameraDogIndex;
    /* 009 */ u8 mTouchDelayTimer;
    /* 00a */ u8 pad_0a[0x2];
    /* 00c */ void *mRects;
    /* 010 */ struct CellLayout *mCellLayout;
    /* 014 */ void *mCells;
    /* 018 */ NNSG2dBinaryFileHeader *mPaletteFile;
    /* 01c */ NNSG2dBinaryFileHeader *mBgCharsFile;
    /* 020 */ NNSG2dBinaryFileHeader *mBgPaletteFile;
    /* 024 */ NNSG2dBinaryFileHeader *mBgScreenMapFile;
    /* 028 */ NNSG2dPaletteData *mPalette;
    /* 02c */ struct NNSG2dCharacterData *mBgChars;
    /* 030 */ NNSG2dPaletteData *mBgPalette;
    /* 034 */ struct PianoScreenData *mBgScreenMap;
    /* 038 */ struct CellState mCellStates[40];
    /* 2b8 */ s32 mDisplaySetupPending;
};

struct PianoScreenData {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mSize;
    /* c */ u8 mData[0x4];
};

struct BallHeldParams {
    /* 0 */ struct ItemHeldParams mParams;
};

extern struct BallHeldParams gBallHeldParams;

void UpdatePianoDisplay(struct ItemObject *item);
void DrawPiano(struct ItemObject *item);
void UpdatePianoState(struct ItemObject *item);
void UpdatePianoControls(struct ItemObject *item);
void EnterPianoState(struct ItemObject *item);
void NopRemovePianoItem(struct ItemObject *item);
void InitPianoItem(struct ItemObject *item, s32 *heap);
