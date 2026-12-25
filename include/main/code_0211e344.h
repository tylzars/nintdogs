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
struct Unk0211fa88;
struct OwnerInfoCellOffset;
struct Unk021319ac;

struct OwnerInfoRequest {
    /* 0 */ s32 mSavedChoice;
    /* 4 */ s32 mShowInfoPage;
};

struct OwnerInfoCellOffset {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
};

struct Unk0211fa88 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mSlideY;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mIconOffsetX;
    /* 0018 */ s32 mIconOffsetY;
    /* 001c */ struct OwnerInfoCellOffset mUnk_1c[4];
    /* 003c */ s32 mPageSlideY;
    /* 0040 */ s32 mEditButtonSlideX;
    /* 0044 */ s32 mEditCellsSlideX;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mInfoBgLoaded;
    /* 0050 */ s8 mUnk_50;
    /* 0051 */ u8 pad_51[0x3];
    /* 0054 */ struct TouchButton mUnk_54;
    /* 0090 */ struct NumberDisplay mUnk_90;
    /* 00b8 */ struct NumberDisplay mUnk_b8;
    /* 00e0 */ struct NumberDisplay mUnk_e0;
    /* 0108 */ s32 mButtonShiftY[4];
    /* 0118 */ s32 mIconShiftX;
    /* 011c */ s32 mIconShiftY;
    /* 0120 */ struct Unk020d21e4 mProfile;
    /* 17c */ struct Unk02123cfc_108 mUnk_17c;
    /* 188 */ u8 pad_188[0x1b10];
    /* 1c98 */ struct OwnerInfoRequest mRequest;
};

struct Unk021319ac {
    /* 0 */ u8 mUnk_00[6];
};

extern const struct Unk021319ac data_021319ac[];

void UpdateOwnerInfoSceneMain(struct Unk0211fa88 *scene);

void NopSetupOwnerInfoSceneMain(void);
void NopUpdateOwnerInfoScene(void);

struct SceneHandlers;

extern const u8 data_02131990[];
extern struct SceneHandlers data_0214b6a8;

void InitOwnerInfoScene(struct Unk0211fa88 *scene);
