#pragma once

#include "types.h"
#include "code_02071e20.h"

struct Unk0203b934_108;
struct FieldModeWork;
struct FieldMode8005Work;
struct SlidingCell;
struct NumberDisplay;

struct FieldMode8005Work {
    /* 00 */ u16 mKind;
    /* 02 */ u16 mTimer;
    /* 04 */ u16 mState;
    /* 06 */ u16 mStateFrames;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mDone;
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
    /* 24 */ s32 mHideLeadingZeros;
};

extern u16 gEmptyFieldTagText[];

void AddStarterItems(void);
BOOL TryStartTutorial(struct Unk0203b934_108 *control);
u16 *GetFieldTagText(s32 tag, s32 which);
struct FieldModeWork *CreateFieldMode11Work(NNSFndHeapHandle heap);
void UpdateFieldMode11Work(struct FieldModeWork *work);
void NopFieldMode11Work(void);
void UpdateFieldState31(struct Unk0203b934_108 *field);
void UpdateFieldState32(struct Unk0203b934_108 *field);
void UpdateFieldState30(struct Unk0203b934_108 *field);
void UpdateDogInfoFieldState(struct Unk0203b934_108 *field);
s32 RunScanStopScreen(void);
struct FieldMode8005Work *CreateFieldMode8005Work(NNSFndHeapHandle heap);
void UpdateFieldMode8005Work(struct FieldMode8005Work *work);
void NopFieldMode8005Work(void);
void SetSubBg2BlendLevel(s32 level);
void SetSubObjBlendLevel(s32 level);
void InitSlidingCell(s32 layer, struct SlidingCell *slide, s32 cell, s32 offsetX, s32 offsetY);
void SetNumberDisplayValue(struct NumberDisplay *display, u32 value);
void InitNumberDisplay(struct NumberDisplay *display, s32 layer, s32 glyphEntry, u16 firstEntry, u16 digitCount,
                       s32 value, s32 hideLeadingZeros, u16 hiddenDigitShift);
