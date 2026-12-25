#pragma once

#include "types.h"
#include "main/code_020d21e4.h"
#include "code_0209d0ac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020d21e4.h"

struct OptionBirthScene;
struct OwnerIconScene;
struct MarkerOffset;
struct SceneHandlers;

struct MarkerOffset {
    /* 0 */ s16 mX;
    /* 2 */ s16 mY;
};

struct OwnerIconScene {
    /* 0000 */ s32 mState;
    /* 0004 */ s32 mNextState;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mSlideY;
    /* 0010 */ s32 mBlendLevel;
    /* 0014 */ struct MarkerOffset mMarkerOffsets[8];
    /* 0034 */ struct TouchButton mButton;
    /* 0070 */ s8 mExitButtonIndex;
    /* 0071 */ u8 pad_71[0x3];
    /* 0074 */ struct OwnerProfile mProfile;
    /* 00d0 */ struct DogIconImages mIconImages[8];
    /* 0130 */ u8 pad_130[0x1b70];
    /* 1ca0 */ s32 mSavedChoice;
};

extern struct SceneHandlers gOwnerIconSceneHandlers;
extern const u8 gOwnerIconLabelIds[];
extern const u8 gOwnerIconBoxIds[];
extern const u8 gOwnerIconCellIds[];
extern const u8 gOwnerIconSlotCellIds[];
extern const u8 gOwnerIconRectIds[];
extern const u8 gOwnerIconSlideCellIds[];

void OwnerIconSceneBeforeTransfer(struct OwnerIconScene *scene);
void UpdateOwnerIconSceneMain(struct OwnerIconScene *scene);
void NopSetupOwnerIconSceneMain(void);
void NopUpdateOwnerIconScene(void);
void InitOwnerIconScene(struct OwnerIconScene *scene);
