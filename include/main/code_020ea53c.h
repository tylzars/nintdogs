#pragma once

#include "types.h"
#include "code_02071e20.h"

struct FieldControl;
struct DogHotelModeWork;

struct DogHotelModeWork {
    /* 00 */ u16 mKind;
    /* 02 */ u16 mTimer;
    /* 04 */ u16 mState;
    /* 06 */ u16 mStateFrames;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mDone;
    /* 10 */ void (*mUpdate)();
    /* 14 */ void (*mCallback)();
    /* 18 */ s32 mNextActivity;
    /* 1c */ s32 mBackPressed;
    /* 20 */ s32 mSelectDone;
};

extern u16 gEmptyTrickText[];

void UpdateTrickNamedFieldState(struct FieldControl *control);
void UpdateTrickNameConfirmFieldState(struct FieldControl *control);
void UpdateTrickNameConfirmStep(struct FieldControl *control);
void UpdateTrickNameRetryFieldState(struct FieldControl *control);
void UpdateTrickNameEntryFieldState(struct FieldControl *control);
void UpdateTrickLearnedFieldState(struct FieldControl *control);
s16 *SetLearnedTrick(s32 dogIndex, s32 trickIndex);
u16 *GetTrickMessageInsert(s32 tag, s32 variant);
s32 RunKennel(s32 withIntro);
struct DogHotelModeWork *CreateDogHotelModeWork(NNSFndHeapHandle heap);
void UpdateDogHotelModeWork(struct DogHotelModeWork *work);
void NopDogHotelModeWork(void);
void SetTutorialDogAction(s32 action);
void UpdateTutorialPracticeFieldState(struct FieldControl *control);
void UpdateTutorialKeyboardFieldState(struct FieldControl *control);
void UpdateTutorialFieldState(struct FieldControl *control);

#include "main/code_020208f4.h"

static inline s32 UpdateDogLearnedPose_inline(struct DogObject *dog, s32 state) {
    if (IsDogLayerAnimAtEnd(dog, 1) != 0) {
        SetDogNextAnim(dog, 1, 0);
    }
    if (dog->mStateFrames > 0x64) {
        if (IsMode11Settle4Dog(dog) != 0) {
            SetTutorialDogAction(3);
        }
        SetLearnedTrick(dog->mDogIndex, dog->mLessonTrickIndex);
        SetDogAction(dog, 0x57, 1);
        SetDogState(dog, state);
        return 1;
    }
    return 0;
}
