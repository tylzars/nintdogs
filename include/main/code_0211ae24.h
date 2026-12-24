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
    /* 1c90 */ s32 mUnk_1c90;
};

extern struct SceneHandlers data_0214b324;

void func_0211ae24(void);
void func_0211ae28(void);
void func_0211ae3c(struct Unk0211ae3c *a0);
void func_0211b2d0(void);
void func_0211b2d4(void);
void func_0211b2d8(struct Unk0211ae3c *a0);

extern const u16 data_02131820[];
extern const s32 data_02131828[];
