#pragma once

#include "types.h"

struct Unk02027f7c;
struct Unk02070c84B;
struct Unk02091694Z;
struct Unk02091784;
struct Unk02091aa8Z;
struct Unk02091f0cZ;
struct Unk02129426;
struct Unk0212baec;
struct Unk02154578;

struct Unk02091694Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[40];
};

struct Unk02091aa8Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[40];
};

struct Unk02091f0cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk02129426 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x5];
};

struct Unk0212baec {
    /* 0 */ u8 mUnk_00[4];
};

struct Unk02154578 {
    /* 00 */ struct Unk02091784 *mUnk_00;
    /* 04 */ s16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct Unk02070c84B *mUnk_08;
    /* 0c */ s32 mUnk_0c[5];
    /* 20 */ s32 mUnk_20[5];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s16 mUnk_3c;
    /* 3e */ u8 pad_3e[0x2];
    /* 40 */ s32 mUnk_40;
};

extern u8 data_0212941c[];
extern struct Unk02129426 data_02129426[];
extern u8 data_0212bae4[];
extern struct Unk0212baec data_0212baec[];
extern struct Unk0212baec data_0212bb0c[];
extern struct Unk0212baec data_0212bb8c[];
extern struct Unk0212baec data_0212bc0c[];
extern struct Unk0212baec data_0212bc8c[];
extern s32 data_0213cf14[];
extern u8 data_0213cf28[];
extern u8 data_0213cf38[];
extern struct Unk02154578 data_02154578;
extern struct Unk02091f0cZ data_021545bc;

s32 func_020915a8(s32 a0, s32 a1);
s32 func_02091694(s32 a0);
void func_020916f4(void);
void func_02091710(void);
void func_02091784(s32 a0);
void func_02091aa8(struct Unk02091784 *a0, s32 a1);
void func_02091b4c(void);
s32 func_02091bb8(void);
s32 func_02091c0c(s32 a0);
void func_02091ce4(void);
void func_02091d1c(s32 a0, s32 a1, s32 a2);
void func_02091e0c(s32 a0);
void func_02091e84(struct Unk02027f7c *a0);
void func_02091f0c(void);
