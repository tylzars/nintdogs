#pragma once

#include "types.h"
#include "main/code_020d21e4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020ec1ec.h"

#define FRIEND_INFO_STATE_BG_IN 0
#define FRIEND_INFO_STATE_OBJ_IN 1
#define FRIEND_INFO_STATE_MAIN 2
#define FRIEND_INFO_STATE_OBJ_OUT 3
#define FRIEND_INFO_STATE_BG_OUT 4
#define FRIEND_INFO_STATE_PRESS 5
#define FRIEND_INFO_STATE_CONFIRM_ERASE 6
struct NumberDisplay;
struct TouchButton;
struct FriendInfoScene;
struct FriendInfoIds;
struct SceneHandlers;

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

extern const u8 gFriendDogCellIds[];
extern struct SceneHandlers gFriendInfoSceneHandlers;

void UpdateFriendInfoSceneLeave(void);
void NopSetupFriendInfoSceneLeave(void);
void UpdateFriendInfoSceneEnter(void);
void NopSetupFriendInfoSceneEnter(void);
void NopFriendInfoSceneAfterTransfer(void);
void FriendInfoSceneBeforeTransfer(struct FriendInfoScene *scene);
void UpdateFriendInfoSceneMain(struct FriendInfoScene *scene);
void NopSetupFriendInfoSceneMain(void);
void NopUpdateFriendInfoScene(void);
void InitFriendInfoScene(struct FriendInfoScene *scene);
