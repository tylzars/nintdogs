#pragma once

#include "sound_archive_setup.h"

struct FieldModeWork;
struct CompeFieldArgs;

struct CompePrizeTable {
    /* 00 */ s32 *mClass1Prizes;
    /* 04 */ s32 *mClass2Prizes;
    /* 08 */ s32 *mClass3Prizes;
    /* 0c */ s32 *mClass4Prizes;
    /* 10 */ s32 *mClass5Prizes;
};

extern const u16 gCompePlacePoints[];
extern const struct CompePrizeTable gAgilityPrizes;
extern const struct CompePrizeTable gDiscDogPrizes;
extern const struct CompePrizeTable gDogShowPrizes;
extern const struct CompePrizeTable *gCompePrizeTables[];

void UpdateFieldExitTask(struct FieldModeWork *task);
struct FieldModeWork *CreateFieldExitTask(NNSFndHeapHandle heap, void *args);
void NopDiscDogCompeTaskCallback(void);
s32 LookupCompePrizeMoney(s32 compeKind, s32 compeClass, s32 place);
s32 RankDiscDogCompe(struct CompeFieldArgs *compe, s32 score);
void ApplyCompeResult(void *task, struct CompeFieldArgs *compe);
void UpdateDiscDogCompeTask(struct FieldModeWork *task);
void ShuffleIndices(s16 *indices, u32 count, s32 *seed);
void InitDiscDogEntrants(struct CompeFieldArgs *compe, s32 compeClass);
struct FieldModeWork *CreateDiscDogCompeTask(NNSFndHeapHandle heap, s32 compeClass, struct CompeFieldArgs *compe);
void NopKennelIntroTaskCallback(void);
void PlaySoundAtTouch(void);
