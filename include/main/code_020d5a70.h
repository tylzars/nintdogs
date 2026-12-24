#pragma once

#include "types.h"

struct Unk02004270Z;
struct Unk020f73ecY;
struct Unk021041e0Z;
struct Unk02159e88B;

struct Unk020f73ecY {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
};

struct Unk021041e0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[3];
    /* 10 */ void *mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 pad_18[1];
    /* 1c */ s32 mUnk_1c;
};

struct Unk02159e88B {
    /* 00 */ struct Unk02004270Z *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mUnk_10;
};

extern u8 data_02144280[];
extern u8 data_02144288[];
extern u8 data_02144290[];
extern u8 data_02144298[];
extern u8 data_021442a0[];
extern u8 data_021442a8[];
extern u8 data_021442b0[];
extern u8 data_021442b8[];
extern u8 data_021442c0[];
extern u8 data_021442d8[];
extern struct Unk02159e88B *data_02159e88;

void func_020d5a70(void);
void func_020d5bfc(void);
void func_020d5c08(void);
void func_020d5c40(void);
s32 func_020d5cb0(void);
void func_020d5cb8(void);
void func_020d5d28(s32 a0);
void func_020d5d94(s32 a0);
struct Unk020f73ecY *func_020d5df4(s32 a0, s32 a1);
void func_020d5e78(s32 a0, s32 a1);
void func_020d5f94(s32 a0);
void func_020d60c8(s32 a0);
void func_020d61fc(void);
s32 func_020d626c(void);
void func_020d62d8(s32 a0);
s32 func_020d6384(void);
s32 func_020d63d4(void *a0);
void func_020d65a0(void);
