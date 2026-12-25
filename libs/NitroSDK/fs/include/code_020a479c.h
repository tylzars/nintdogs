#pragma once

#include "types.h"
#include "code_0209d0ac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

#define FRIEND_LIST_STATE_ENTER 0
#define FRIEND_LIST_STATE_ROWS_IN 1
#define FRIEND_LIST_STATE_MAIN 2
#define FRIEND_LIST_STATE_FLASH 3
#define FRIEND_LIST_STATE_PICKED 4
#define FRIEND_LIST_STATE_BACK 5
#define FRIEND_LIST_STATE_ROWS_OUT 6
#define FRIEND_LIST_STATE_LEAVE 7
struct FriendListScene;
extern struct SceneHandlers gFriendListSceneHandlers;

void FriendListSceneBeforeTransfer(struct FriendListScene *scene);
void NopFriendListSceneAfterTransfer(void);
void NopSetupFriendListSceneEnter(void);
void UpdateFriendListSceneEnter(void);
void NopSetupFriendListSceneLeave(void);
void UpdateFriendListSceneLeave(void);

void UpdateFriendListSceneMain(struct FriendListScene *scene);

struct SceneHandlers;

struct FriendListScene {
    /* 0000 */ struct Unk0209fea8 mScrollList;
    /* 0068 */ s32 mFriendCount;
    /* 006c */ s32 mTouchedRow;
    /* 0070 */ s32 mStateFrames;
    /* 0074 */ s32 mBgScrollY;
    /* 0078 */ s32 mBgBlendLevel;
    /* 007c */ s32 mRowOffsetX[4];
    /* 008c */ u16 mFriendIndices[50];
    /* 00f0 */ s32 mState;
    /* 00f4 */ s32 pad_f4[1801];
    /* 1d18 */ s32 mSavedScroll;
};

extern u16 gFriendListRowCellIds[];

void SetupFriendListSceneMain(struct FriendListScene *scene);
void NopUpdateFriendListScene(void);
void InitFriendListScene(struct FriendListScene *scene);
