#pragma once

#include "sound_archive_setup.h"

struct NumberDisplay;
struct SlidingCell;
struct FieldMode8005Work;
struct FieldControl;
struct FieldModeWork;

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
