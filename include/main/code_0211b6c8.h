#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020cd01c.h"

struct ArrowCellIds;
struct ArrowRectIds;
struct ChoiceCellIds;
struct OptionSystemScene;

struct ArrowCellIds {
    /* 0 */ u8 mCellIds[2];
};

struct ArrowRectIds {
    /* 0 */ u8 mPrevRectId;
    /* 1 */ u8 mNextRectId;
};

struct ChoiceCellIds {
    /* 0 */ s8 mCellIds[3];
};

extern const u8 gOptionExitCells[];
extern const u8 gOptionChoiceCounts[];
extern const u8 gOptionSystemExitSlideCellIds[];
extern const struct ArrowRectIds gOptionArrowRectIds[];
extern const struct ArrowCellIds gOptionArrowCells[];
extern const struct ChoiceCellIds gOptionChoiceCells[];
extern const u8 gOptionSystemRowCellIds[];

void UpdateOptionSystemSceneMain(struct OptionSystemScene *scene);

struct SceneHandlers;

struct OptionSystemScene {
    /* 0000 */ s32 mState;
    /* 0004 */ s32 mNextState;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mSlideY;
    /* 0010 */ s32 mBlendLevel;
    /* 0014 */ s32 mRowSlideX;
    /* 0018 */ s32 mRowSlideY;
    /* 001c */ s32 mRowBlendLevel;
    /* 0020 */ s32 mExitSlideX;
    /* 0024 */ s32 mExitSlideY;
    /* 0028 */ s8 mChangedRow;
    /* 0029 */ s8 mChangedChoice;
    /* 002a */ s8 mExitButtonIndex;
    /* 002b */ u8 pad_2b[0x1];
    /* 002c */ struct TouchButton mButton;
    /* 0068 */ s8 mRowChoices[4];
    /* 006c */ struct OptionSettings mSettings;
    /* 00c0 */ struct OptionSettings mSavedSettings;
    /* 0114 */ s32 pad_114[1760];
    /* 1c94 */ s32 mSavedChoice;
};

extern const u8 gOptionSystemBoxIds[];
extern const u8 gOptionSystemLabelIds[];
extern struct SceneHandlers gOptionSystemSceneHandlers;

void NopSetupOptionSystemSceneMain(void);
void NopUpdateOptionSystemScene(void);
void InitOptionSystemScene(struct OptionSystemScene *scene);
