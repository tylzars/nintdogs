#pragma once

#include "Menu/console_scene_requests.h"

struct RecycleGroupScene {
    /* 0000 */ s32 mStateFrames;
    /* 0004 */ s32 mState;
    /* 0008 */ s32 mItemGroup;
    /* 000c */ u16 mPressCell;
    /* 000e */ u8 pad_000e[0x1c0a];
    /* 1c18 */ s16 mTouchX;
    /* 1c1a */ s16 mTouchY;
    /* 1c1c */ u8 pad_1c1c[0xa4];
    /* 1cc0 */ struct ShopParams mShopParams;
    /* 1cdc */ BOOL mGreetingShown;
};

extern struct SceneHandlers gRecycleGroupSceneHandlers;

void NopUpdateRecycleGroupScene(void);
void SetupRecycleGroupSceneMain(struct RecycleGroupScene *scene);
void UpdateRecycleGroupSceneMain(struct RecycleGroupScene *scene);
void NopRecycleGroupSceneBeforeTransfer(void);
void NopRecycleGroupSceneAfterTransfer(void);
void SetupRecycleGroupSceneEnter(struct RecycleGroupScene *scene);
void UpdateRecycleGroupSceneEnter(void);
void SetupRecycleGroupSceneLeave(struct RecycleGroupScene *scene);
void UpdateRecycleGroupSceneLeave(void);
