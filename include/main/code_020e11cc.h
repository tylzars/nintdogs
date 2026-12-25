#pragma once

#include "code_02071e20.h"

struct FieldModeWork;

struct CompeEntrant {
    /* 0 */ s16 mPlace;
    /* 2 */ s16 mNpcDogIndex;
    /* 4 */ s16 mScore;
    /* 6 */ s16 mTime;
    /* 8 */ s16 mTimeOverLimit;
};

struct CompeFieldArgs {
    /* 00 */ s32 mTag;
    /* 04 */ s16 mPlace;
    /* 06 */ s16 mTiedForFirst;
    /* 08 */ s16 mDiscDogScore;
    /* 0a */ s16 mAgilityScore;
    /* 0c */ s16 mAgilityTime;
    /* 0e */ s16 mAgilityTotal;
    /* 10 */ s16 mDogShowScore;
    /* 12 */ s16 mFirstJudgeTotal;
    /* 14 */ s16 mSecondJudgeTotal;
    /* 16 */ s16 mThirdJudgeTotal;
    /* 18 */ struct CompeEntrant mEntrants[4];
};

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
