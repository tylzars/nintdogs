#pragma once

#include "types.h"

struct Unk0203b934_108;
struct Unk0207d42cB;
struct Unk020dc008;
struct Unk020ecb28;
struct Unk020ecc60;
struct NumberDisplay;

struct Unk020ecb28 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void (*mUnk_10)();
    /* 14 */ void (*mUnk_14)();
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s16 mUnk_1c;
};

struct Unk020ecc60 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct NumberDisplay {
    /* 00 */ s32 mLayer;
    /* 04 */ u16 mDigitCells[10];
    /* 18 */ u16 mFirstEntry;
    /* 1a */ u16 mDigitCount;
    /* 1c */ u16 mHiddenDigitShift;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mHideLeadingZeros;
};

extern u16 gEmptyFieldTagText[];

void AddStarterItems(void);
BOOL func_020ec38c(struct Unk0203b934_108 *a0);
u16 *GetFieldTagText(s32 tag, s32 which);
struct Unk020dc008 *CreateFieldMode11Work(struct Unk0207d42cB **heap);
void UpdateFieldMode11Work(struct Unk020dc008 *work);
void NopFieldMode11Work(void);
void UpdateFieldState31(struct Unk0203b934_108 *field);
void UpdateFieldState32(struct Unk0203b934_108 *field);
void UpdateFieldState30(struct Unk0203b934_108 *field);
void UpdateDogInfoFieldState(struct Unk0203b934_108 *field);
s32 RunScanStopScreen(void);
struct Unk020ecb28 *CreateFieldMode8005Work(struct Unk0207d42cB **heap);
void UpdateFieldMode8005Work(struct Unk020ecb28 *work);
void NopFieldMode8005Work(void);
void SetSubBg2BlendLevel(s32 level);
void SetSubObjBlendLevel(s32 level);
void InitSlidingCell(s32 layer, struct Unk020ecc60 *slide, s32 cell, s32 offsetX, s32 offsetY);
void SetNumberDisplayValue(struct NumberDisplay *display, u32 value);
void InitNumberDisplay(struct NumberDisplay *display, s32 layer, s32 glyphEntry, u16 firstEntry, u16 digitCount,
                       s32 value, s32 hideLeadingZeros, u16 hiddenDigitShift);
