#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct OptionTopScene;
struct CellOffset;
struct SceneHandlers;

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

void NopOptionTopSceneAfterTransfer(void);
void OptionTopSceneBeforeTransfer(void);
void UpdateOptionTopSceneMain(struct OptionTopScene *scene);
void NopSetupOptionTopSceneMain(void);
void NopUpdateOptionTopScene(void);
void InitOptionTopScene(struct OptionTopScene *scene);

extern const u16 gOptionTopButtonCellIds[];
extern const s32 gOptionTopButtonSpeeds[];
