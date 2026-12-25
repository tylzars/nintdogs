#include "Dog/dog_music_cue_actions.h"
#include "System/clock_and_touch.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Dog/dog_sound_reactions.h"
#include "Sound/music_and_jingles.h"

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
            SetDogActionIfFree(dog, DOG_ACTION_JUMP_G_H, variant & 0xff);
        }
    }
}

void RequestAllDogsTempoAction(void) {
    s32 tempo;
    s32 variant;
    s16 dogIndex;
    s32 dogVariant;
    void *dog;

    tempo = gMusic.mSpeedOffset;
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
            RequestDogActionIfFree(dog, DOG_ACTION_WALK_TEMPO, dogVariant);
        }
    }
}

void ResetMusicCueReaction(void) {
    gMusicCueReaction.mPrevRecency = CUE_RECENCY_LONG_AGO;
    gMusicCueReaction.mRecency = CUE_RECENCY_LONG_AGO;
    gMusicCueReaction.mFramesSinceCue = 0xffff;
    gMusicCueReaction.mIsCuePending = FALSE;
    gMusicCueReaction.mCueDelayTimer = 0xffff;
    gMusicCueReaction.mPendingCue = 0x7fff;
    gMusicCueReaction.mIsLongCue = FALSE;
}
