#pragma once

#include "types.h"

struct Unkov002_0215a300Y;
struct Unkov002_0215a300Z;
struct Unkov002_0215a5ac;

struct Unkov002_0215a5ac {
    /* 0 */ void *mUnk_00;
    /* 4 */ void *mUnk_04;
    /* 8 */ void *mUnk_08;
};

struct Unkov002_0215a300Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov002_0215a5ac mUnk_0c;
    /* 18 */ struct Unkov002_0215a5ac mUnk_18;
    /* 24 */ struct Unkov002_0215a5ac mUnk_24;
};

struct Unkov002_0215a300Z {
    /* 00 */ u8 pad_00[0x22];
    /* 22 */ u8 mUnk_22;
    /* 23 */ u8 mUnk_23;
};

extern u8 data_ov002_0215a800[];
extern u8 data_ov002_0215a804[];
extern u8 data_ov002_0215a818[];
extern u8 data_ov002_0215a830[];
extern u8 data_ov002_0215a84c[];
extern u8 data_ov002_0215a868[];
extern u8 data_ov002_0215a87c[];
extern u8 data_ov002_0215a890[];
extern u8 data_ov002_0215a8a4[];
extern u8 data_ov002_0215a8b4[];
extern u8 data_ov002_0215a8c4[];
extern struct Unkov002_0215a300Y *data_ov002_0215a8e0;

s32 func_ov002_0215a0a0(void);
s32 func_ov002_0215a0f4(void);
s32 func_ov002_0215a300(void);
void func_ov002_0215a38c(void);
void func_ov002_0215a4d4(void);
s32 func_ov002_0215a5ac(void *a0);
