#pragma once

#include "code_02085e80.h"
#include "code_02085d14.h"
#include "graphic_resource_unpack.h"
#include "types.h"
#include "graphic_resource_unpack.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "main/code_02117310.h"

#define RECORD_STATE_IDLE 0
#define RECORD_STATE_DRAG_ARM 1
#define RECORD_STATE_DRAG_DISC 2
#define RECORD_STATE_DRAG_SLIDER 3
#define RECORD_STATE_CONFIRM_ERASE 4
#define RECORD_ARM_ANGLE_PLAY_START 0xeef
#define RECORD_ARM_ANGLE_MAX 0x20b6
struct CellLayout;
struct RectTable;
struct CellState;
struct ItemObject;
struct Unkov006_02162ef8C;
struct RecordPivots;
struct RecordBgOffsets;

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
    /* 018 */ s32 mIsDiscSpinning;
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
    /* 054 */ s32 mUseSeqSound;
    /* 058 */ s32 mIsSoundPaused;
    /* 05c */ s32 mIsButtonLocked;
    /* 060 */ struct RectTable *mButtonRects;
    /* 064 */ struct CellLayout *mCellLayout;
    /* 068 */ Unk02085d14 *mImages;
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
    /* 098 */ struct Unkov006_02162ef8C *mScreenMap;
    /* 09c */ struct Unkov006_02162ef8C *mBarScreenMap;
    /* 0a0 */ struct Unkov006_02162ef8C *mBaseScreenMap;
    /* 0a4 */ struct CellState mCells[11];
    /* 154 */ s32 mIsDisplayPending;
};

struct RecordPivots {
    /* 0 */ u8 mDiscCenterX;
    /* 1 */ u8 mDiscCenterY;
    /* 2 */ u8 mArmCenterX;
    /* 3 */ u8 mArmCenterY;
    /* 4 */ u8 pad_04[0x4];
};

struct RecordBgOffsets {
    /* 0 */ s8 mDiscX;
    /* 1 */ s8 mDiscY;
    /* 2 */ s8 mArmX;
    /* 3 */ s8 mArmY;
    /* 4 */ s8 mBg1X;
    /* 5 */ s8 mBg1Y;
};

extern const struct RecordBgOffsets gRecordBgOffsets;

void UpdateRecordDisplay(struct ItemObject *item);
void DrawRecordPlayer(struct ItemObject *item);
void UpdateRecordState(struct ItemObject *item);
