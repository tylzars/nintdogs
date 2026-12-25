#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct Unk0211ae3c;
struct Unk0211ae3cB;
struct SceneHandlers;

struct Unk0211ae3cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0211ae3c {
    /* 0000 */ s8 mUnk_00;
    /* 0001 */ u8 pad_01[0x3];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ struct TouchButton mUnk_0c[4];
    /* 00fc */ struct Unk0211ae3cB mUnk_fc[4];
    /* 011c */ struct Unk0211ae3cB mUnk_11c[4];
    /* 013c */ s32 mUnk_13c[4];
    /* 014c */ s32 mUnk_14c;
    /* 0150 */ u8 pad_150[0x1b40];
    /* 1c90 */ s32 mSavedChoice;
};

extern struct SceneHandlers data_0214b324;

void NopOptionTopSceneAfterTransfer(void);
void OptionTopSceneBeforeTransfer(void);
void UpdateOptionTopSceneMain(struct Unk0211ae3c *scene);
void NopSetupOptionTopSceneMain(void);
void NopUpdateOptionTopScene(void);
void InitOptionTopScene(struct Unk0211ae3c *scene);

extern const u16 gOptionTopButtonCellIds[];
extern const s32 gOptionTopButtonSpeeds[];
