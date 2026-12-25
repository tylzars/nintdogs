#pragma once

#include "code_02071e20.h"

struct FieldControl;

struct KennelIntroTask {
    /* 00 */ u16 mKind;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mState;
    /* 06 */ s16 mStateFrames;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ BOOL mDone;
    /* 10 */ void (*mUpdate)();
    /* 14 */ void (*mCallback)();
    /* 18 */ s32 mNextActivity;
    /* 1c */ s16 mNoTapFrames;
    /* 1e */ s16 mTapCount;
    /* 20 */ s16 mTapTimer;
    /* 22 */ s16 mEndFrames;
    // cleared at creation, never read
    /* 24 */ s32 mUnk_24;
};

void UpdateKennelIntroTaps(struct KennelIntroTask *task);
void UpdateKennelIntroTask(struct KennelIntroTask *task);
struct KennelIntroTask *CreateKennelIntroTask(NNSFndHeapHandle heap);
void InitDiscDogCompeState(struct FieldControl *control);
void RequestCurrentItemLoad(void);
void UpdateDiscDogCompeState(struct FieldControl *control);
void AddItemById(s32 itemId, s32 count);
s32 ResetFieldItem(struct FieldControl *control);
s32 ReturnItemServings(struct FieldControl *control);
void ReturnFieldItem(struct FieldControl *control);
void ResetAllDogReactions(void);
void UpdateItemUseButtons(struct FieldControl *control);
