#pragma once

#include "Save/owner_profile_settings.h"
#include "Field/tutorial_start_states.h"
#include "Menu/touch_button_and_slide.h"

#define OPTION_BIRTH_ARROW_MONTH_NEXT 0
#define OPTION_BIRTH_ARROW_DAY_NEXT 1
#define OPTION_BIRTH_ARROW_MONTH_PREV 2
#define OPTION_BIRTH_ARROW_DAY_PREV 3

#define OPTION_BIRTH_EXIT_SAVE 0
#define OPTION_BIRTH_EXIT_DISCARD 1
#define OPTION_BIRTH_EXIT_NONE (-1)

struct OptionBirthScene {
    /* 0000 */ s32 mState;
    /* 0004 */ s32 mNextState;
    /* 0008 */ s32 mRepeatTimer;
    /* 000c */ s32 mSlideY;
    /* 0010 */ s32 mBlendLevel;
    /* 0014 */ s32 mArrowOffsetY;
    /* 0018 */ BOOL mArrowPressed[2][2];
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

extern const u8 gOptionBirthLabelIds[];
extern const u8 gOptionBirthBoxIds[];
extern const u8 gOptionBirthArrowCellIds[][2][2];
extern const u8 gOptionBirthSlideCellIds[];

void DrawOptionBirthScene(struct OptionBirthScene *scene);
void ChangeOptionBirthDate(u32 arrow, u8 *month, u8 *day);
void InitOptionBirthScene(struct OptionBirthScene *scene);
