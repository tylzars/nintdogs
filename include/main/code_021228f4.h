#pragma once

#include "Field/tutorial_start_states.h"
#include "Menu/touch_button_and_slide.h"

#define FRIEND_INFO_STATE_BG_IN 0
#define FRIEND_INFO_STATE_OBJ_IN 1
#define FRIEND_INFO_STATE_MAIN 2
#define FRIEND_INFO_STATE_OBJ_OUT 3
#define FRIEND_INFO_STATE_BG_OUT 4
#define FRIEND_INFO_STATE_PRESS 5
#define FRIEND_INFO_STATE_CONFIRM_ERASE 6

struct FriendInfoIds {
    /* 0 */ u8 mIds[6];
};

struct FriendInfoScene {
    /* 0000 */ s32 mState;
    /* 0004 */ s32 mNextState;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mBgScrollY;
    /* 0010 */ s32 mBgBlendLevel;
    /* 0014 */ s32 mCellShiftX;
    /* 0018 */ s32 mObjBlendLevel;
    /* 001c */ BOOL mBackPressed;
    /* 0020 */ s32 mButtonShiftX;
    /* 0024 */ struct TouchButton mButton;
    /* 0060 */ BOOL mErasePending;
    /* 0064 */ struct NumberDisplay mBirthMonthText;
    /* 008c */ struct NumberDisplay mBirthDayText;
    /* 00b4 */ struct NumberDisplay mTrainerPointsText;
    /* 00dc */ u8 pad_dc[0x1bcc];
    /* 1ca8 */ s16 mFriendIndex;
};

extern struct SceneHandlers gFriendInfoSceneHandlers;

void InitFriendInfoScene(struct FriendInfoScene *scene);
void NopUpdateFriendInfoScene(void);
void NopSetupFriendInfoSceneMain(void);
void UpdateFriendInfoSceneMain(struct FriendInfoScene *scene);
void FriendInfoSceneBeforeTransfer(struct FriendInfoScene *scene);
void NopFriendInfoSceneAfterTransfer(void);
void NopSetupFriendInfoSceneEnter(void);
void UpdateFriendInfoSceneEnter(void);
void NopSetupFriendInfoSceneLeave(void);
void UpdateFriendInfoSceneLeave(void);
