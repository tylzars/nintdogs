#pragma once

#include "main/code_020208f4.h"
#include "code_02006fd8.h"

struct FieldControl;

#define TUTORIAL_SIGNAL_LESSON_POSE 1
#define TUTORIAL_SIGNAL_POSE_HELD 2
#define TUTORIAL_SIGNAL_TRICK_LEARNED 3

struct DogHotelModeWork {
    /* 00 */ u16 mKind;
    /* 02 */ u16 mTimer;
    /* 04 */ u16 mState;
    /* 06 */ u16 mStateFrames;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ BOOL mDone;
    /* 10 */ void (*mUpdate)();
    /* 14 */ void (*mCallback)();
    /* 18 */ s32 mNextActivity;
    /* 1c */ BOOL mBackPressed;
    /* 20 */ BOOL mSelectDone;
};

extern u16 gEmptyTrickText[];

void UpdateTutorialFieldState(struct FieldControl *control);
void UpdateTutorialKeyboardFieldState(struct FieldControl *control);
void UpdateTutorialPracticeFieldState(struct FieldControl *control);
void SetTutorialDogAction(s32 action);
void NopDogHotelModeWork(void);
void UpdateDogHotelModeWork(struct DogHotelModeWork *work);
struct DogHotelModeWork *CreateDogHotelModeWork(NNSFndHeapHandle heap);
s32 RunKennel(BOOL withIntro);
u16 *GetTrickMessageInsert(s32 tag, s32 variant);
s16 *SetLearnedTrick(s32 dogIndex, s32 trickIndex);
void UpdateTrickLearnedFieldState(struct FieldControl *control);
void UpdateTrickNameEntryFieldState(struct FieldControl *control);
void UpdateTrickNameRetryFieldState(struct FieldControl *control);
void UpdateTrickNameConfirmStep(struct FieldControl *control);
void UpdateTrickNameConfirmFieldState(struct FieldControl *control);
void UpdateTrickNamedFieldState(struct FieldControl *control);

static inline BOOL UpdateDogLearnedPose_inline(struct DogObject *dog, s32 state) {
    if (IsDogLayerAnimAtEnd(dog, 1) != 0) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
    }
    if (dog->mStateFrames > 0x64) {
        if (IsMode11Settle4Dog(dog) != 0) {
            SetTutorialDogAction(TUTORIAL_SIGNAL_TRICK_LEARNED);
        }
        SetLearnedTrick(dog->mDogIndex, dog->mLessonTrickIndex);
        SetDogAction(dog, DOG_ACTION_LEARNED, 1);
        SetDogState(dog, state);
        return 1;
    }
    return 0;
}
