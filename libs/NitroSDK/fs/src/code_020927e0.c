#include "code_020927e0.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02088dd0.h"
#include "code_02090d30.h"
#include "code_02091bb8.h"
#include "code_020916f4.h"
#include "itcm/code_01ffab98.h"
#include "code_02089c24.h"

void SetAllDogsRandomCueAction(void) {
    s32 variant;
    s16 dogIndex;
    struct RTCTime *time;
    void *dog;
    s32 seed;
    struct ClockAndTouch *clock;

    variant = 1;
    clock = gClockAndTouch;
    time = &clock->mTime;
    seed = time->mSecond + (clock->mTime.mHour + time->mMinute);
    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        dog = GetDogObject(dogIndex);
        if (dog != NULL && GetDogSoundEmitter(dog)->mVolumeIndex < 5) {
            seed = seed * 0x10dcd + 1;
            if ((u16) ((u32) (seed << 0x10) >> 0x1f) != 0) {
                variant = 2;
            }
            SetDogActionIfFree(dog, 0x31, variant & 0xff);
        }
    }
}

void RequestAllDogsTempoAction(void) {
    s32 tempo;
    s32 variant;
    s16 dogIndex;
    s32 dogVariant;
    void *dog;

    tempo = data_02154350.mUnk_32;
    variant = 4;
    if (tempo < -0x28) {
        variant = 1;
    } else if (tempo < 0x28) {
        variant = 2;
    } else if (tempo < 0x55) {
        variant = 3;
    }
    variant &= 0xff;
    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        dog = GetDogObject(dogIndex);
        if (dog != NULL && GetDogSoundEmitter(dog)->mVolumeIndex < 5) {
            dogVariant = variant;
            RequestDogActionIfFree(dog, 0x5a, dogVariant);
        }
    }
}

void ResetMusicCueReaction(void) {
    gMusicCueReaction.mPrevRecency = 0;
    gMusicCueReaction.mRecency = 0;
    gMusicCueReaction.mFramesSinceCue = 0xffff;
    gMusicCueReaction.mIsCuePending = 0;
    gMusicCueReaction.mCueDelayTimer = 0xffff;
    gMusicCueReaction.mPendingCue = 0x7fff;
    gMusicCueReaction.mIsLongCue = 0;
}
