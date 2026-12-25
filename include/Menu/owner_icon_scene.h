#pragma once

#include "System/game_file_loading.h"
#include "Save/owner_profile_settings.h"
#include "Menu/touch_button_and_slide.h"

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

void InitOwnerIconScene(struct OwnerIconScene *scene);
void NopUpdateOwnerIconScene(void);
void NopSetupOwnerIconSceneMain(void);
void UpdateOwnerIconSceneMain(struct OwnerIconScene *scene);
void OwnerIconSceneBeforeTransfer(struct OwnerIconScene *scene);
