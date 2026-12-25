#pragma once

#include "types.h"

struct WarningScreen;
struct WarningPalette;
struct WarningImage;

struct WarningImage {
    /* 0 */ void *mPalette;
    /* 4 */ void *mChars;
    /* 8 */ void *mScreenMap;
};

struct WarningScreen {
    /* 00 */ s32 mState;
    /* 04 */ s32 mStateFrames;
    /* 08 */ s32 mPulseFrames;
    /* 0c */ struct WarningImage mTitleImage;
    /* 18 */ struct WarningImage mWarningImage;
    /* 24 */ struct WarningImage mRatingImage;
};

struct WarningPalette {
    /* 00 */ u8 pad_00[0x22];
    /* 22 */ u8 mPulseColorLow;
    /* 23 */ u8 mPulseColorHigh;
};

extern struct WarningScreen *gWarningScreen;

s32 RunWarningScreen(void);
BOOL UpdateWarningScreen(void);
s32 UpdateWarningPulse(void);
void InitWarningScreen(void);
void InitWarningDisplay(void);
s32 LoadWarningImages(void *heap);
