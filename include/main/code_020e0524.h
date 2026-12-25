#pragma once

#include "types.h"
#include "code_02071e20.h"

struct Unk0203b934_108;
struct KennelIntroTask;

struct KennelIntroTask {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void (*mUnk_10)();
    /* 14 */ void (*mUnk_14)();
    /* 18 */ s32 mUnk_18;
    /* 1c */ s16 mNoTapFrames;
    /* 1e */ s16 mTapCount;
    /* 20 */ s16 mTapTimer;
    /* 22 */ s16 mEndFrames;
    /* 24 */ s32 mUnk_24;
};

void UpdateItemUseButtons(struct Unk0203b934_108 *field);
void ResetAllDogReactions(void);
void ReturnFieldItem(struct Unk0203b934_108 *field);
s32 ReturnItemServings(struct Unk0203b934_108 *field);
s32 ResetFieldItem(struct Unk0203b934_108 *field);
void AddItemById(s32 itemId, s32 count);
void UpdateDiscDogCompeState(struct Unk0203b934_108 *field);
void RequestCurrentItemLoad(void);
void InitDiscDogCompeState(struct Unk0203b934_108 *field);
struct KennelIntroTask *CreateKennelIntroTask(NNSFndHeapHandle heap);
void UpdateKennelIntroTask(struct KennelIntroTask *task);
void UpdateKennelIntroTaps(struct KennelIntroTask *task);
