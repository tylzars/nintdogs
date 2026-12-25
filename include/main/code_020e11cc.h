#pragma once

#include "types.h"

struct Unk0207d42cB;
struct Unk020d9b88;
struct Unk020dc008;
struct Unk020e16d8Z;
struct Unk020e1d68;
struct Unk020e1dbc;
struct Unk020e3708B;
struct Unk02144484B;

struct Unk020e3708B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
};

struct Unk020d9b88 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ s16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ struct Unk020e3708B mUnk_18[4];
};

struct Unk020e16d8Z {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ s16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[3];
    /* 1c */ struct Unk020d9b88 *mUnk_1c;
};

struct Unk020e1d68 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mState;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk020e1dbc *mUnk_1c;
};

struct Unk020e1dbc {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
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
struct Unk020dc008 *CreateDiscDogCompeTask(struct Unk0207d42cB **heap, s32 compeClass, struct Unk020d9b88 *compe);
void InitDiscDogEntrants(struct Unk020d9b88 *compe, s32 compeClass);
void ShuffleIndices(s16 *indices, u32 count, s32 *seed);
void UpdateDiscDogCompeTask(struct Unk020e16d8Z *task);
void ApplyCompeResult(void *task, struct Unk020d9b88 *compe);
s32 RankDiscDogCompe(struct Unk020d9b88 *compe, s32 score);
s32 LookupCompePrizeMoney(s32 compeKind, s32 compeClass, s32 place);
void NopDiscDogCompeTaskCallback(void);
struct Unk020dc008 *CreateFieldExitTask(struct Unk0207d42cB **heap, void *args);
void UpdateFieldExitTask(struct Unk020e1d68 *task);
