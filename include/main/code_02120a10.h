#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020ec1ec.h"
#include "main/code_020d21e4.h"

struct OptionBirthScene {
    /* 0000 */ s32 mState;
    /* 0004 */ s32 mNextState;
    /* 0008 */ s32 mRepeatTimer;
    /* 000c */ s32 mSlideY;
    /* 0010 */ s32 mBlendLevel;
    /* 0014 */ s32 mArrowOffsetY;
    /* 0018 */ s32 mArrowPressed[2][2];
    /* 0028 */ struct TouchButton mButton;
    /* 0064 */ s8 mExitButtonIndex;
    /* 0065 */ u8 pad_65[0x3];
    /* 0068 */ struct NumberDisplay mMonthText;
    /* 0090 */ struct NumberDisplay mDayText;
    /* 00b8 */ struct OwnerProfile mProfile;
    /* 0114 */ u8 pad_114[0x1b90];
    /* 1ca4 */ s32 mSavedChoice;
    /* 1ca8 */ u8 pad_1ca8[0x60];
    /* 1d08 */ s32 mUnk_1d08;
    /* 1d0c */ s32 mUnk_1d0c;
};

void UpdateOptionBirthSceneMain(struct OptionBirthScene *scene);
