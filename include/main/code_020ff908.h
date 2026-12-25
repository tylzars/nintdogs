#pragma once

#include "main/code_020ff1b4.h"
#include "main/code_020f0254.h"
#include "main/data_021479ec.h"
#include "code_0209fc40.h"

// AccessoryListScene.mState
#define ACCESSORY_STATE_INPUT 0
#define ACCESSORY_STATE_PRESSED 1
#define ACCESSORY_STATE_OPEN_DETAIL 2
#define ACCESSORY_STATE_BACK 3
#define ACCESSORY_STATE_DETAIL_IN 4
#define ACCESSORY_STATE_DETAIL 5
#define ACCESSORY_STATE_DETAIL_OUT 6
#define ACCESSORY_STATE_DETAIL_END 7
#define ACCESSORY_STATE_CHANGED 8
#define ACCESSORY_STATE_CHANGED_END 9

struct AccessoryListScene {
    /* 0000 */ s32 mDogCount;
    /* 0004 */ s32 mItemCount;
    /* 0008 */ s32 mWaitFrames;
    /* 000c */ s32 mEntryIndex;
    /* 0010 */ s32 mButtonRow;
    /* 0014 */ s32 mButtonDog;
    /* 0018 */ s32 mIconRow;
    /* 001c */ s32 mDetailX;
    /* 0020 */ s32 mDetailTextBox;
    /* 0024 */ BOOL mIsDetailBgPending;
    /* 0028 */ s32 mState;
    /* 002c */ struct ScrollList mList;
    /* 0094 */ struct ItemEntry mItems[70];
    /* 0954 */ s16 mWornItemIds[3];
    /* 095a */ s16 mOtherWornItemIds[3];
    /* 0960 */ s16 mStartWornItemIds[3];
    /* 0966 */ u8 pad_966[0x12b2];
    /* 1c18 */ s16 mTouchX;
    /* 1c1a */ s16 mTouchY;
    /* 1c1c */ u8 pad_1c1c[0x50];
    /* 1c6c */ struct ItemScrollTable mSavedScroll;
    /* 1c7c */ u8 pad_1c7c[0x4];
    /* 1c80 */ s16 mFocusItemId;
};

struct DogIconCellList {
    /* 0 */ u16 mCells[3];
};

struct DogColumnCells {
    /* 00 */ u16 mCells[9];
};

struct ListRowCells {
    /* 00 */ u16 mCells[13];
};

extern const u16 gWornMarkCells[];
extern const u16 gWearButtonCells[];
extern const u16 gDogIconCells[];

extern struct SceneHandlers gAccessoryListSceneHandlers;

void InitAccessoryListScene(struct AccessoryListScene *list);
void NopUpdateAccessoryListScene(void);
void SetupAccessoryListSceneMain(struct AccessoryListScene *list);
void UpdateAccessoryListSceneMain(struct AccessoryListScene *list);
void AccessoryListSceneBeforeTransfer(struct AccessoryListScene *list);
void AccessoryListSceneAfterTransfer(struct AccessoryListScene *list);
void SetupAccessoryListSceneEnter(struct AccessoryListScene *list);
void UpdateAccessoryListSceneEnter(struct AccessoryListScene *list);
void SetupAccessoryListSceneLeave(struct AccessoryListScene *list);
void UpdateAccessoryListSceneLeave(void);
