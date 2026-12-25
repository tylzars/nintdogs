#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020d21e4.h"

struct Unk02121e38Z;
struct Unk02121e38_108;
struct Unk02121e38_109;
struct Unk02121e38_110;
struct Unk02121e38_112;
struct Unk02121e38X;
struct SceneHandlers;

struct Unk02121e38X {
    /* 0 */ s32 mSavedChoice;
    /* 4 */ s32 mUnk_04;
};

struct Unk02121e38Z {
    /* 0000 */ s32 mState;
    /* 0004 */ s32 mNextState;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ struct TouchButton mButton;
    /* 0048 */ s32 mChoice;
    /* 004c */ u8 pad_4c[0x1cb4];
    /* 1d00 */ struct Unk02121e38X mUnk_1d00;
};

struct Unk02121e38_108 {
    /* 0 */ u8 mUnk_00[4];
};

struct Unk02121e38_109 {
    /* 0 */ u8 mUnk_00[5];
};

struct Unk02121e38_110 {
    /* 0 */ u16 mUnk_00[4];
};

struct Unk02121e38_112 {
    /* 0 */ u16 mUnk_00[5];
};

extern const u8 data_02131a38[];
extern const u8 data_02131a48[];
extern struct Unk02121e38_108 gDogInfoStat3TextVariants;
extern struct Unk02121e38_108 gDogInfoStat4TextVariants;
extern struct Unk02121e38_109 gDogInfoStat7TextVariants;
extern struct Unk02121e38_110 gDogInfoStat4Limits;
extern struct Unk02121e38_110 gDogInfoStat3Limits;
extern struct Unk02121e38_112 gDogInfoStat7Limits;
extern struct SceneHandlers data_0214bad4;

void InitDogInfoScene(struct Unk02121e38Z *scene);
