#pragma once

#include "System/game_file_loading.h"
#include "Field/tutorial_start_states.h"
#include "Save/owner_profile_settings.h"
#include "Menu/touch_button_and_slide.h"

#define OWNER_INFO_STATE_SLIDE_IN 0
#define OWNER_INFO_STATE_EDIT_BUTTON_IN 1
#define OWNER_INFO_STATE_INFO 2
#define OWNER_INFO_STATE_INFO_BACK 3
#define OWNER_INFO_STATE_TO_EDIT_OUT 4
#define OWNER_INFO_STATE_TO_EDIT_IN 5
#define OWNER_INFO_STATE_EDIT 6
#define OWNER_INFO_STATE_BUTTON_PRESS 7
#define OWNER_INFO_STATE_EDIT_BACK 8
#define OWNER_INFO_STATE_SLIDE_OUT 9
#define OWNER_INFO_STATE_TO_INFO_IN 10
#define OWNER_INFO_STATE_TO_INFO_OUT 0xb
#define OWNER_INFO_STATE_FADE_OUT 12

struct OwnerInfoRequest {
    /* 0 */ s32 mSavedChoice;
    /* 4 */ BOOL mShowInfoPage;
};

struct OwnerInfoCellOffset {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
};

struct OwnerInfoScene {
    /* 0000 */ s32 mState;
    /* 0004 */ s32 mNextState;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mSlideY;
    /* 0010 */ s32 mBlendLevel;
    /* 0014 */ s32 mIconOffsetX;
    /* 0018 */ s32 mIconOffsetY;
    /* 001c */ struct OwnerInfoCellOffset mButtonOffsets[4];
    /* 003c */ s32 mPageSlideY;
    /* 0040 */ s32 mEditButtonSlideX;
    /* 0044 */ s32 mEditCellsSlideX;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ BOOL mInfoBgLoaded;
    /* 0050 */ s8 mChoice;
    /* 0051 */ u8 pad_51[0x3];
    /* 0054 */ struct TouchButton mButton;
    /* 0090 */ struct NumberDisplay mBirthMonthText;
    /* 00b8 */ struct NumberDisplay mBirthDayText;
    /* 00e0 */ struct NumberDisplay mTrainerPointsText;
    /* 0108 */ s32 mButtonShiftY[4];
    /* 0118 */ s32 mIconShiftX;
    /* 011c */ s32 mIconShiftY;
    /* 0120 */ struct OwnerProfile mProfile;
    /* 17c */ struct DogIconImages mIconImage;
    /* 188 */ u8 pad_188[0x1b10];
    /* 1c98 */ struct OwnerInfoRequest mRequest;
};

extern struct SceneHandlers gOwnerInfoSceneHandlers;

void InitOwnerInfoScene(struct OwnerInfoScene *scene);
void NopUpdateOwnerInfoScene(void);
void NopSetupOwnerInfoSceneMain(void);
void UpdateOwnerInfoSceneMain(struct OwnerInfoScene *scene);
