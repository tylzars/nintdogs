#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "screen_data_unpack.h"

struct FieldControl;
struct FieldModeWork;
struct CompeFieldArgs;
struct Unk021444acB;
struct CompeLogo;
struct NNSG2dCharacterData;

struct CompeLogo {
    /* 00 */ s16 mStarted;
    /* 02 */ s16 mCompeKind;
    /* 04 */ s32 mSlideFrames;
    /* 08 */ NNSG2dCellDataBank *mCells;
    /* 0c */ struct NNSG2dCharacterData *mChars;
    /* 10 */ NNSG2dPaletteData *mPalette;
    /* 14 */ void *mFirstCell;
    /* 18 */ s32 mFirstX;
    /* 1c */ s32 mFirstY;
    /* 20 */ s32 mFirstOffsetX;
    /* 24 */ s32 mFirstOffsetY;
    /* 28 */ void *mSecondCell;
    /* 2c */ s32 mSecondX;
    /* 30 */ s32 mSecondY;
    /* 34 */ s32 mSecondOffsetX;
    /* 38 */ s32 mSecondOffsetY;
};

extern struct CompeLogo *gCompeLogo;

void UpdateScriptState(struct FieldControl *field);
struct FieldModeWork *CreateCompeEndTask(NNSFndHeapHandle heap);
void UpdateCompeEndTask(struct FieldModeWork *task);
void NopCompeEndTaskCallback(void);
struct CompeLogo **ClearCompeLogoPointer(void);
void StartCompeLogo(void);
void UpdateCompeLogo(void);
void UploadCompeLogo(void);
struct CompeLogo *CreateCompeLogo(void *heap, s32 compeKind, s32 compeClass);
struct FieldModeWork *CreateAgilityCompeTask(NNSFndHeapHandle heap, s32 compeClass, struct CompeFieldArgs *compe);
void InitAgilityEntrants(struct CompeFieldArgs *compe, s32 compeClass);
s32 PickAgilityRivalScore(s32 *seed, s32 compeClass, s32 rival);
