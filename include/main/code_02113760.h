#pragma once

#include "screen_data_unpack.h"
#include "main/code_02102570.h"
#include "graphic_resource_unpack.h"

struct ItemObject;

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

void InitPianoItem(struct ItemObject *item, s32 *heap);
void NopRemovePianoItem(struct ItemObject *item);
void EnterPianoState(struct ItemObject *item);
void UpdatePianoControls(struct ItemObject *item);
void UpdatePianoState(struct ItemObject *item);
void DrawPiano(struct ItemObject *item);
void UpdatePianoDisplay(struct ItemObject *item);
