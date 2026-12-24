#pragma once

#include "code_020742bc.h"
#include "types.h"
#include "code_020742bc.h"

struct Unk020c93d4;
struct Unk020ca3a8;
struct Unk020d6808W;
struct Unk020d6808X;
struct Unkov005_0216231c;
struct Unkov005_0216231cB;
struct Unkov005_0216231cC;
struct Unkov005_02162d60B;
struct Unkov005_02165fa4;

struct Unk020d6808W {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020d6808X {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov005_0216231cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_0216231cC {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unkov005_0216231c {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ struct Unkov005_02162d60B *mUnk_1c;
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ struct Unkov005_0216231cB mUnk_24;
    /* 30 */ Vec3 mUnk_30;
    /* 3c */ struct Unkov005_0216231cC mUnk_3c;
    /* 60 */ u8 pad_60[0x18];
    /* 78 */ struct Unk020c93d4 *mUnk_78;
};

struct Unkov005_02162d60B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ NNSG3dResMdl *mUnk_08;
};

struct Unkov005_02165fa4 {
    /* 00 */ u8 mUnk_00[0x24];
    /* 24 */ s16 mUnk_24;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ s16 mUnk_2e;
    /* 30 */ s16 mUnk_30[6];
    /* 3c */ s16 mUnk_3c[6];
    /* 48 */ s16 mUnk_48[12];
    /* 60 */ s32 mUnk_60[6];
    /* 78 */ s16 mUnk_78;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ struct Unk020ca3a8 *mUnk_7c;
    /* 80 */ void *mUnk_80;
    /* 84 */ struct Unkov005_0216231c *mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s16 mUnk_8c;
};

extern char *data_02144344[];

s32 func_020d6808(void *a0);
