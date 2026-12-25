#pragma once

#include "types.h"

struct DogHotelMenu {
    /* 0 */ s32 mChoice;
    /* 4 */ BOOL mGreetingShown;
};

struct DogHotelTopScene {
    /* 0000 */ s32 mFadeFrames;
    /* 0004 */ s32 mStateFrames;
    /* 0008 */ s32 mSlideX;
    /* 000c */ BOOL mIsRefused;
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

void InitDogHotelTopScene(void);
void NopUpdateDogHotelTopScene(void);
void SetupDogHotelTopSceneMain(struct DogHotelTopScene *scene);
void UpdateDogHotelTopSceneMain(struct DogHotelTopScene *scene);
void DogHotelTopSceneBeforeTransfer(struct DogHotelTopScene *scene);
void NopDogHotelTopSceneAfterTransfer(void);
void SetupDogHotelTopSceneEnter(struct DogHotelTopScene *scene);
void UpdateDogHotelTopSceneEnter(struct DogHotelTopScene *scene);
