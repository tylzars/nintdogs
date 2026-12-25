#pragma once

#include "types.h"
#include "code_02071e20.h"

struct FieldControl;
struct KennelIntroTask;

struct KennelIntroTask {
    /* 00 */ u16 mKind;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mState;
    /* 06 */ s16 mStateFrames;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mDone;
    /* 10 */ void (*mUpdate)();
    /* 14 */ void (*mCallback)();
    /* 18 */ s32 mNextActivity;
    /* 1c */ s16 mNoTapFrames;
    /* 1e */ s16 mTapCount;
    /* 20 */ s16 mTapTimer;
    /* 22 */ s16 mEndFrames;
    /* 24 */ s32 mUnk_24;
};

void UpdateItemUseButtons(struct FieldControl *field);
void ResetAllDogReactions(void);
void ReturnFieldItem(struct FieldControl *field);
s32 ReturnItemServings(struct FieldControl *field);
s32 ResetFieldItem(struct FieldControl *field);
void AddItemById(s32 itemId, s32 count);
void UpdateDiscDogCompeState(struct FieldControl *field);
void RequestCurrentItemLoad(void);
void InitDiscDogCompeState(struct FieldControl *field);
struct KennelIntroTask *CreateKennelIntroTask(NNSFndHeapHandle heap);
void UpdateKennelIntroTask(struct KennelIntroTask *task);
void UpdateKennelIntroTaps(struct KennelIntroTask *task);
