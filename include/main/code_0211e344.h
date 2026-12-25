#pragma once

#include "types.h"
#include "main/code_020d21e4.h"
#include "code_0209d0ac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020ec1ec.h"

struct OwnerInfoRequest;
struct OwnerInfoScene;
struct OwnerInfoCellOffset;
struct ButtonCellIds;

struct OwnerInfoRequest {
    /* 0 */ s32 mSavedChoice;
    /* 4 */ s32 mShowInfoPage;
};

struct OwnerInfoCellOffset {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
};

struct OwnerInfoScene {
    /* 0000 */ s32 mState;
    /* 0004 */ s32 mNextState;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mSlideY;
    /* 0010 */ s32 mBlendLevel;
    /* 0014 */ s32 mIconOffsetX;
    /* 0018 */ s32 mIconOffsetY;
    /* 001c */ struct OwnerInfoCellOffset mButtonOffsets[4];
    /* 003c */ s32 mPageSlideY;
    /* 0040 */ s32 mEditButtonSlideX;
    /* 0044 */ s32 mEditCellsSlideX;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mInfoBgLoaded;
    /* 0050 */ s8 mChoice;
    /* 0051 */ u8 pad_51[0x3];
    /* 0054 */ struct TouchButton mButton;
    /* 0090 */ struct NumberDisplay mBirthMonthText;
    /* 00b8 */ struct NumberDisplay mBirthDayText;
    /* 00e0 */ struct NumberDisplay mTrainerPointsText;
    /* 0108 */ s32 mButtonShiftY[4];
    /* 0118 */ s32 mIconShiftX;
    /* 011c */ s32 mIconShiftY;
    /* 0120 */ struct OwnerProfile mProfile;
    /* 17c */ struct DogIconImages mIconImage;
    /* 188 */ u8 pad_188[0x1b10];
    /* 1c98 */ struct OwnerInfoRequest mRequest;
};

struct ButtonCellIds {
    /* 0 */ u8 mCellIds[6];
};

extern const struct ButtonCellIds gOwnerInfoButtonCells[];

void UpdateOwnerInfoSceneMain(struct OwnerInfoScene *scene);

void NopSetupOwnerInfoSceneMain(void);
void NopUpdateOwnerInfoScene(void);

struct SceneHandlers;

extern const u8 gOwnerInfoDogCellIds[];
extern struct SceneHandlers gOwnerInfoSceneHandlers;

void InitOwnerInfoScene(struct OwnerInfoScene *scene);
