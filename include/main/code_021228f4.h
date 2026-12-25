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
struct Unk021229f8;
struct Unk0214bbac;
struct SceneHandlers;

struct Unk0214bbac {
    /* 0 */ u8 mUnk_00[6];
};

struct Unk021229f8 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mCellShiftX;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ BOOL mBackPressed;
    /* 0020 */ s32 mButtonShiftX;
    /* 0024 */ struct TouchButton mUnk_24;
    /* 0060 */ BOOL mErasePending;
    /* 0064 */ struct NumberDisplay mUnk_64;
    /* 008c */ struct NumberDisplay mUnk_8c;
    /* 00b4 */ struct NumberDisplay mUnk_b4;
    /* 00dc */ u8 pad_dc[0x1bcc];
    /* 1ca8 */ s16 mUnk_1ca8;
};

extern const u8 data_02131a5c[];
extern struct SceneHandlers data_0214bbbc;

void UpdateFriendInfoSceneLeave(void);
void NopSetupFriendInfoSceneLeave(void);
void UpdateFriendInfoSceneEnter(void);
void NopSetupFriendInfoSceneEnter(void);
void NopFriendInfoSceneAfterTransfer(void);
void FriendInfoSceneBeforeTransfer(struct Unk021229f8 *scene);
void UpdateFriendInfoSceneMain(struct Unk021229f8 *scene);
void NopSetupFriendInfoSceneMain(void);
void NopUpdateFriendInfoScene(void);
void InitFriendInfoScene(struct Unk021229f8 *scene);
