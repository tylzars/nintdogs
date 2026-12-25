#pragma once

#include "sound_archive_setup.h"
#include "Graphics/cell_state_and_picking.h"
#include "palette_data_unpack.h"
#include "screen_data_unpack.h"
#include "layout_entry_getters.h"

struct ItemObject;

struct RecordPlayer {
    /* 000 */ s16 mState;
    /* 002 */ s16 mPrevState;
    /* 004 */ u8 mDiscKind;
    /* 005 */ u8 pad_05[0x1];
    /* 006 */ s16 mSoundPosCount;
    /* 008 */ s32 mSoundLength;
    /* 00c */ u16 mDiscAngle;
    /* 00e */ u16 mDiscAnglePerFrame;
    /* 010 */ u16 mGrabDiscAngle;
    /* 012 */ u16 mGrabDiscTouchAngle;
    /* 014 */ s32 mDragAngle;
    /* 018 */ BOOL mIsDiscSpinning;
    /* 01c */ u16 mArmAngle;
    /* 01e */ u8 pad_1e[0x2];
    /* 020 */ s32 mArmTipX;
    /* 024 */ s32 mArmTipY;
    /* 028 */ u16 mGrabArmAngle;
    /* 02a */ u16 mGrabArmTouchAngle;
    /* 02c */ s32 mSpeedSliderOffset;
    /* 030 */ s32 mSpeedSliderMax;
    /* 034 */ s32 mSpeedSliderMin;
    /* 038 */ s32 mSpeedSliderX;
    /* 03c */ s32 mSpeedSliderY;
    /* 040 */ s32 mSpeedSliderWidth;
    /* 044 */ s32 mSpeedSliderHeight;
    /* 048 */ s32 mGrabSpeedSliderOffset;
    /* 04c */ u16 mGrabTouchX;
    /* 04e */ u16 mGrabTouchY;
    /* 050 */ s32 mBlinkFrames;
    /* 054 */ BOOL mUseSeqSound;
    /* 058 */ BOOL mIsSoundPaused;
    /* 05c */ BOOL mIsButtonLocked;
    /* 060 */ struct RectTable *mButtonRects;
    /* 064 */ struct CellLayout *mCellLayout;
    /* 068 */ NceData *mImages;
    /* 06c */ NNSG2dBinaryFileHeader *mObjPaletteFile;
    /* 070 */ NNSG2dBinaryFileHeader *mCharsFile;
    /* 074 */ NNSG2dBinaryFileHeader *mBaseCharsFile;
    /* 078 */ NNSG2dBinaryFileHeader *mPaletteFile;
    /* 07c */ NNSG2dBinaryFileHeader *mScreenMapFile;
    /* 080 */ NNSG2dBinaryFileHeader *mBarScreenMapFile;
    /* 084 */ NNSG2dBinaryFileHeader *mBaseScreenMapFile;
    /* 088 */ NNSG2dPaletteData *mObjPalette;
    /* 08c */ struct NNSG2dCharacterData *mChars;
    /* 090 */ struct NNSG2dCharacterData *mBaseChars;
    /* 094 */ NNSG2dPaletteData *mPalette;
    /* 098 */ struct ScreenMapData *mScreenMap;
    /* 09c */ struct ScreenMapData *mBarScreenMap;
    /* 0a0 */ struct ScreenMapData *mBaseScreenMap;
    /* 0a4 */ struct CellState mCells[11];
    /* 154 */ BOOL mIsDisplayPending;
};

void InitRecordItem(struct ItemObject *item, NNSFndHeapHandle heap, s32 discKind);
