#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

#define BEST_RECORDS_STATE_ENTER 0
#define BEST_RECORDS_STATE_MAIN 1
#define BEST_RECORDS_STATE_PRESS 2
#define BEST_RECORDS_STATE_BACK 3
#define BEST_RECORDS_STATE_OPEN_BUTTONS 4
#define BEST_RECORDS_STATE_OPEN_BG 5
#define BEST_RECORDS_STATE_OPEN_OBJ 6
#define BEST_RECORDS_STATE_SHOWN 7
#define BEST_RECORDS_STATE_CLOSE_OBJ 8
#define BEST_RECORDS_STATE_CLOSE_BG 9
#define BEST_RECORDS_STATE_CLOSE_BUTTONS 0xa
#define BEST_RECORDS_STATE_LEAVE 0xb
struct Unk02085ce8;
struct TouchButton;
struct FriendInfoScene;
struct BestRecordsScene;
struct ButtonShift;

struct ButtonShift {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
};

struct BestRecordsScene {
    /* 00 */ s32 mState;
    /* 04 */ s32 mNextState;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s16 mKind;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ struct ButtonShift mButtonShifts[3];
    /* 28 */ s32 mButtonYPerFrame[3];
    /* 34 */ s32 mBgScrollY;
    /* 38 */ s32 mBgBlendLevel;
    /* 3c */ s32 mObjBlendLevel;
    /* 40 */ s32 mButtonY[3];
    /* 4c */ s32 mTargetY;
    /* 50 */ struct TouchButton mButton;
    /* 8c */ BOOL mRowHasRecord[10];
    /* b4 */ struct Unk02085ce8 *mLabelLayout;
    /* b8 */ BOOL mKeepTouchEnabled;
};

extern const u8 gFriendInfoButtonCellId[];
extern const u8 gFriendDogMarkCellIds[][2];
extern const u8 gFriendInfoCellIds[];
extern const u8 gBestRecordsButtonCellIds[];
extern const u8 gBestRecordsButtonRectIds[];
extern const s32 gBestRecordsButtonHiddenX[];

void UpdateFriendInfoCells(struct FriendInfoScene *scene);
