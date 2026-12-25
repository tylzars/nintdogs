#pragma once

#include "types.h"
#include "graphic_resource_unpack.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct Unk0209ea14Y;
struct DogColorSelectScene;
struct Unk020fd6e4;
struct Unk020fd6e4B;
struct Unk020fdfd4;
struct Unk02102d24W;

struct Unk0209ea14Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk020fd6e4B {
    /* 0 */ u16 mUnk_00[32];
};

struct Unk020fd6e4 {
    /* 0 */ struct Unk020fd6e4B mUnk_00[1];
};

struct Unk020fdfd4 {
    /* 0 */ u8 pad_00[0x1];
};

extern struct SceneHandlers gDogColorSelectSceneHandlers;

struct Unk02102d24W *DrawShopRow(s32 slot, s32 itemIndex);
void UpdateDogColorSelectSceneLeave(void);
void SetupDogColorSelectSceneLeave(void);
void UpdateDogColorSelectSceneEnter(void);
void SetupDogColorSelectSceneEnter(struct DogColorSelectScene *scene);
void NopDogColorSelectSceneAfterTransfer(void);
void NopDogColorSelectSceneBeforeTransfer(void);

#include "code_02085d14.h"
#include "screen_data_unpack.h"

struct Unk0209f304T;
struct Unk0209f304V;
struct Unk0209f304Z;
struct RecycleGroupScene;
struct Unk0209f75cB;
struct Unk0214cf5cB;
struct SceneHandlers;

struct Unk0209f304Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s16 mItemKind;
    /* a */ s16 mItemId;
};

struct DogColorSelectScene {
    /* 0000 */ s32 mStateFrames;
    /* 0004 */ s32 mState;
    /* 0008 */ u8 pad_0008[0x1c10];
    /* 1c18 */ s16 mTouchX;
    /* 1c1a */ s16 mTouchY;
    /* 1c1c */ u8 pad_1c1c[0xa4];
    /* 1cc0 */ struct Unk0209f304Z mShopParams;
    /* 1ccc */ u8 pad_1ccc[0x1c];
    /* 1ce8 */ s16 mDogIndex;
};

struct Unk0209f304T {
    /* 0 */ u16 mUnk_00[3];
};

struct Unk0209f304V {
    /* 00 */ s32 pad_00[34];
    /* 88 */ NNSG2dBinaryFileHeader *mUnk_88;
    /* 8c */ Unk02085d14 *mUnk_8c;
    /* 90 */ NNSG2dPaletteData *mUnk_90;
};

struct Unk0209f75cB {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mExitRequested;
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
    /* 1cc0 */ struct Unk0209f75cB mShopParams;
    /* 1cdc */ s32 mGreetingShown;
};

extern s16 gDogColorSelectPressCellX[];

void UpdateDogColorSelectSceneMain(struct DogColorSelectScene *scene);
void SetupDogColorSelectSceneMain(struct DogColorSelectScene *scene);
void NopUpdateDogColorSelectScene(void);
void InitDogColorSelectScene(struct DogColorSelectScene *scene);
