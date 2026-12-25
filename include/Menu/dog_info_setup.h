#pragma once

#include "Menu/touch_button_and_slide.h"

struct DogInfoRequest {
    /* 0 */ s32 mSavedChoice;
    /* 4 */ s32 mDogIndex;
};

struct DogInfoScene {
    /* 0000 */ s32 mState;
    /* 0004 */ s32 mNextState;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ struct TouchButton mButton;
    /* 0048 */ s32 mChoice;
    /* 004c */ u8 pad_4c[0x1cb4];
    /* 1d00 */ struct DogInfoRequest mRequest;
};

struct TextVariants {
    /* 0 */ u8 mVariants[4];
};

struct FiveTextVariants {
    /* 0 */ u8 mVariants[5];
};

struct StatLimits {
    /* 0 */ u16 mLimits[4];
};

struct FiveStatLimits {
    /* 0 */ u16 mLimits[5];
};

extern const u8 gDogInfoBoxIds[];
extern const u8 gDogInfoLabelIds[];
extern struct TextVariants gDogInfoStat3TextVariants;
extern struct TextVariants gDogInfoStat4TextVariants;
extern struct FiveTextVariants gDogInfoStat7TextVariants;
extern struct StatLimits gDogInfoStat4Limits;
extern struct StatLimits gDogInfoStat3Limits;
extern struct FiveStatLimits gDogInfoStat7Limits;
extern struct SceneHandlers gDogInfoSceneHandlers;

void InitDogInfoScene(struct DogInfoScene *scene);
