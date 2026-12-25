#pragma once

#include "Menu/touch_button_and_slide.h"

struct CellOffset {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
};

struct OptionTopScene {
    /* 0000 */ s8 mState;
    /* 0001 */ u8 pad_01[0x3];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mChoice;
    /* 000c */ struct TouchButton mButtons[4];
    /* 00fc */ struct CellOffset mButtonOffsets[4];
    /* 011c */ struct CellOffset mButtonVelocities[4];
    /* 013c */ s32 mButtonBaseY[4];
    /* 014c */ s32 mTargetY;
    /* 0150 */ u8 pad_150[0x1b40];
    /* 1c90 */ s32 mSavedChoice;
};

extern struct SceneHandlers gOptionTopSceneHandlers;

extern const u16 gOptionTopButtonCellIds[];
extern const s32 gOptionTopButtonSpeeds[];

void InitOptionTopScene(struct OptionTopScene *scene);
void NopUpdateOptionTopScene(void);
void NopSetupOptionTopSceneMain(void);
void UpdateOptionTopSceneMain(struct OptionTopScene *scene);
void OptionTopSceneBeforeTransfer(void);
void NopOptionTopSceneAfterTransfer(void);
