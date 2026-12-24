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
extern const u8 data_02131848[];
extern const struct Unk0211b6c8U data_0213184c[];
extern const struct Unk0211b6c8T data_02131854[];
extern const struct Unk0211b6c8X data_0213185c[];
extern const u8 data_02131868[];

void func_0211b6c8(struct Unk0211bed4V *a0);

struct SceneHandlers;

struct Unk0211bed4V {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ s8 mUnk_28;
    /* 0029 */ s8 mUnk_29;
    /* 002a */ s8 mUnk_2a;
    /* 002b */ u8 pad_2b[0x1];
    /* 002c */ struct TouchButton mUnk_2c;
    /* 0068 */ s8 mUnk_68[4];
    /* 006c */ struct Unk020ce674 mUnk_6c;
    /* 00c0 */ struct Unk020ce674 mUnk_c0;
    /* 0114 */ s32 pad_114[1760];
    /* 1c94 */ s32 mUnk_1c94;
};

extern const u8 data_0213183c[];
extern const u8 data_02131840[];
extern struct SceneHandlers data_0214b3e4;

void func_0211becc(void);
void func_0211bed0(void);
void func_0211bed4(struct Unk0211bed4V *a0);
