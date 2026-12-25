#pragma once

#include "code_02071e20.h"

struct FieldControl;
struct FieldModeWork;

struct FieldMode8005Work {
    /* 00 */ u16 mKind;
    /* 02 */ u16 mTimer;
    /* 04 */ u16 mState;
    /* 06 */ u16 mStateFrames;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ BOOL mDone;
    /* 10 */ void (*mUpdate)();
    /* 14 */ void (*mCallback)();
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s16 mWaitFrames;
};

struct SlidingCell {
    /* 0 */ s32 mLayer;
    /* 4 */ u16 mCell;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s32 mOffsetX;
    /* c */ s32 mOffsetY;
};

struct NumberDisplay {
    /* 00 */ s32 mLayer;
    /* 04 */ u16 mDigitCells[10];
    /* 18 */ u16 mFirstEntry;
    /* 1a */ u16 mDigitCount;
    /* 1c */ u16 mHiddenDigitShift;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ s32 mInitialValue;
    /* 24 */ BOOL mHideLeadingZeros;
};

extern u16 gEmptyFieldTagText[];

void InitNumberDisplay(struct NumberDisplay *display, s32 layer, s32 glyphEntry, u16 firstEntry, u16 digitCount,
                       s32 value, BOOL hideLeadingZeros, u16 hiddenDigitShift);
void SetNumberDisplayValue(struct NumberDisplay *display, u32 value);
void InitSlidingCell(s32 layer, struct SlidingCell *slide, s32 cell, s32 offsetX, s32 offsetY);
void SetSubObjBlendLevel(s32 level);
void SetSubBg2BlendLevel(s32 level);
void NopFieldMode8005Work(void);
void UpdateFieldMode8005Work(struct FieldMode8005Work *work);
struct FieldMode8005Work *CreateFieldMode8005Work(NNSFndHeapHandle heap);
s32 RunScanStopScreen(void);
void UpdateDogInfoFieldState(struct FieldControl *control);
void UpdateDogShowFieldState(struct FieldControl *control);
void UpdateNoMainFieldState32(struct FieldControl *control);
void UpdateNoMainFieldState31(struct FieldControl *control);
void NopFieldMode11Work(void);
void UpdateFieldMode11Work(struct FieldModeWork *work);
struct FieldModeWork *CreateFieldMode11Work(NNSFndHeapHandle heap);
u16 *GetFieldTagText(s32 tag, s32 which);
BOOL TryStartTutorial(struct FieldControl *control);
void AddStarterItems(void);
