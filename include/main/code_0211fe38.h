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
struct Unk0211ffc0Y;
struct Unk0211ffc0Z;
struct SceneHandlers;

struct Unk0211ffc0Z {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk0211ffc0Y {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk0211ffc0Z mUnk_14[8];
    /* 0034 */ struct TouchButton mUnk_34;
    /* 0070 */ s8 mUnk_70;
    /* 0071 */ u8 pad_71[0x3];
    /* 0074 */ struct Unk020d21e4 mUnk_74;
    /* 00d0 */ struct Unk02123cfc_108 mUnk_d0[8];
    /* 0130 */ u8 pad_130[0x1b70];
    /* 1ca0 */ s32 mSavedChoice;
};

extern struct SceneHandlers data_0214b7e4;
extern const u8 data_021319c4[];
extern const u8 data_021319c8[];
extern const u8 data_021319cc[];
extern const u8 data_021319d4[];
extern const u8 data_021319dc[];
extern const u8 data_021319e4[];

void OwnerIconSceneBeforeTransfer(struct Unk0211ffc0Y *scene);
void UpdateOwnerIconSceneMain(struct Unk0211ffc0Y *scene);
void NopSetupOwnerIconSceneMain(void);
void NopUpdateOwnerIconScene(void);
void InitOwnerIconScene(struct Unk0211ffc0Y *scene);
