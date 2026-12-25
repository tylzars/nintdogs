#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct DogHotelTopScene;
struct DogHotelMenu;
struct HotelCountText;
struct HotelSelectScene;
struct SceneHandlers;

struct DogHotelMenu {
    /* 0 */ s32 mChoice;
    /* 4 */ s32 mGreetingShown;
};

struct DogHotelTopScene {
    /* 0000 */ s32 mFadeFrames;
    /* 0004 */ s32 mStateFrames;
    /* 0008 */ s32 mSlideX;
    /* 000c */ s32 mIsRefused;
    /* 0010 */ s32 mState;
    /* 0014 */ u8 pad_0014[0x1c04];
    /* 1c18 */ s16 mTouchX;
    /* 1c1a */ s16 mTouchY;
    /* 1c1c */ u8 pad_1c1c[0xd8];
    /* 1cf4 */ struct DogHotelMenu mMenu;
};

struct HotelCountText {
    /* 0 */ u16 mCount;
    /* 2 */ u16 mSlash;
    /* 4 */ u16 mCapacity;
    /* 6 */ u16 mEnd;
};

extern struct SceneHandlers gDogHotelTopSceneHandlers;

void UpdateDogHotelTopSceneEnter(struct DogHotelTopScene *scene);
void SetupDogHotelTopSceneEnter(struct DogHotelTopScene *scene);
void NopDogHotelTopSceneAfterTransfer(void);
void DogHotelTopSceneBeforeTransfer(struct DogHotelTopScene *scene);
void UpdateDogHotelTopSceneMain(struct DogHotelTopScene *scene);
void SetupDogHotelTopSceneMain(struct DogHotelTopScene *scene);
void NopUpdateDogHotelTopScene(void);
void InitDogHotelTopScene(void);
