#pragma once

#include "code_02002e40.h"

struct DogColorSelectScene {
    /* 0000 */ s32 mStateFrames;
    /* 0004 */ s32 mState;
    /* 0008 */ u8 pad_0008[0x1c10];
    /* 1c18 */ s16 mTouchX;
    /* 1c1a */ s16 mTouchY;
    /* 1c1c */ u8 pad_1c1c[0xa4];
    /* 1cc0 */ struct ShopParams mShopParams;
    /* 1cdc */ u8 pad_1cdc[0xc];
    /* 1ce8 */ s16 mDogIndex;
};

struct CellTriple {
    /* 0 */ u16 mCells[3];
};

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
    /* 1cdc */ s32 mGreetingShown;
};

extern struct SceneHandlers gDogColorSelectSceneHandlers;

extern s16 gDogColorSelectPressCellX[];

void InitDogColorSelectScene(struct DogColorSelectScene *scene);
void NopUpdateDogColorSelectScene(void);
void SetupDogColorSelectSceneMain(struct DogColorSelectScene *scene);
void UpdateDogColorSelectSceneMain(struct DogColorSelectScene *scene);
void NopDogColorSelectSceneBeforeTransfer(void);
void NopDogColorSelectSceneAfterTransfer(void);
void SetupDogColorSelectSceneEnter(struct DogColorSelectScene *scene);
void UpdateDogColorSelectSceneEnter(void);
void SetupDogColorSelectSceneLeave(void);
void UpdateDogColorSelectSceneLeave(void);
void DrawShopRow(s32 slot, s32 itemIndex);
