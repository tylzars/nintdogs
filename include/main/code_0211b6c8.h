#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020cd01c.h"

struct Unk0211b6c8T;
struct Unk0211b6c8U;
struct Unk0211b6c8X;
struct Unk0211bed4V;

struct Unk0211b6c8T {
    /* 0 */ u8 mUnk_00[2];
};

struct Unk0211b6c8U {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unk0211b6c8X {
    /* 0 */ s8 mUnk_00[3];
};

extern const u8 data_02131838[];
extern const u8 data_02131844[];
extern const u8 gOptionSystemExitSlideCellIds[];
extern const struct Unk0211b6c8U data_0213184c[];
extern const struct Unk0211b6c8T data_02131854[];
extern const struct Unk0211b6c8X data_0213185c[];
extern const u8 gOptionSystemRowCellIds[];

void UpdateOptionSystemSceneMain(struct Unk0211bed4V *scene);

struct SceneHandlers;

struct Unk0211bed4V {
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
    /* 0068 */ s8 mUnk_68[4];
    /* 006c */ struct OptionSettings mUnk_6c;
    /* 00c0 */ struct OptionSettings mUnk_c0;
    /* 0114 */ s32 pad_114[1760];
    /* 1c94 */ s32 mSavedChoice;
};

extern const u8 data_0213183c[];
extern const u8 data_02131840[];
extern struct SceneHandlers data_0214b3e4;

void NopSetupOptionSystemSceneMain(void);
void NopUpdateOptionSystemScene(void);
void InitOptionSystemScene(struct Unk0211bed4V *scene);
