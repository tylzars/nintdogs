#pragma once

#include "types.h"
#include "code_02071e20.h"
struct CompeFieldArgs;
struct FieldModeWork;
struct Unk020e3708B;
struct Unk02144484B;

struct Unk020e3708B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
};

struct CompeFieldArgs {
    /* 00 */ s32 mTag;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ struct Unk020e3708B mEntrants[4];
};

struct Unk02144484B {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 *mUnk_04;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ s32 *mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

extern const u16 gCompePlacePoints[];
extern const struct Unk02144484B gAgilityPrizes;
extern const struct Unk02144484B gDiscDogPrizes;
extern const struct Unk02144484B gDogShowPrizes;
extern const struct Unk02144484B *gCompePrizeTables[];

void PlaySoundAtTouch(void);
void NopKennelIntroTaskCallback(void);
struct FieldModeWork *CreateDiscDogCompeTask(NNSFndHeapHandle heap, s32 compeClass, struct CompeFieldArgs *compe);
void InitDiscDogEntrants(struct CompeFieldArgs *compe, s32 compeClass);
void ShuffleIndices(s16 *indices, u32 count, s32 *seed);
void UpdateDiscDogCompeTask(struct FieldModeWork *task);
void ApplyCompeResult(void *task, struct CompeFieldArgs *compe);
s32 RankDiscDogCompe(struct CompeFieldArgs *compe, s32 score);
s32 LookupCompePrizeMoney(s32 compeKind, s32 compeClass, s32 place);
void NopDiscDogCompeTaskCallback(void);
struct FieldModeWork *CreateFieldExitTask(NNSFndHeapHandle heap, void *args);
void UpdateFieldExitTask(struct FieldModeWork *task);
