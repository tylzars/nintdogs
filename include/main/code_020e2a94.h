#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "screen_data_unpack.h"

struct Unk0203b934_108;
struct FieldModeWork;
struct CompeFieldArgs;
struct Unk021444acB;
struct Unk02159e9cB;
struct NNSG2dCharacterData;

struct Unk02159e9cB {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ NNSG2dCellDataBank *mUnk_08;
    /* 0c */ struct NNSG2dCharacterData *mUnk_0c;
    /* 10 */ NNSG2dPaletteData *mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ void *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

extern struct Unk02159e9cB *gCompeLogo;

void UpdateScriptState(struct Unk0203b934_108 *field);
struct FieldModeWork *CreateCompeEndTask(NNSFndHeapHandle heap);
void UpdateCompeEndTask(struct FieldModeWork *task);
void NopCompeEndTaskCallback(void);
struct Unk02159e9cB **ClearCompeLogoPointer(void);
void StartCompeLogo(void);
void UpdateCompeLogo(void);
void UploadCompeLogo(void);
struct Unk02159e9cB *CreateCompeLogo(void *heap, s32 compeKind, s32 compeClass);
struct FieldModeWork *CreateAgilityCompeTask(NNSFndHeapHandle heap, s32 compeClass, struct CompeFieldArgs *compe);
void InitAgilityEntrants(struct CompeFieldArgs *compe, s32 compeClass);
s32 PickAgilityRivalScore(s32 *seed, s32 compeClass, s32 rival);
