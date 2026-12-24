#pragma once

#include "types.h"

struct Unk0211bed4V;
struct Unk0211bed4W;
struct Unk0211bed4X;
struct Unk0211bed4Y;
struct Unk0211bed4Z;

struct Unk0211bed4Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[3];
};

struct Unk0211bed4X {
    /* 0 */ struct Unk0211bed4Y mUnk_00;
};

struct Unk0211bed4W {
    /* 0 */ struct Unk0211bed4Y mUnk_00;
};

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
    /* 0028 */ u8 mUnk_28;
    /* 0029 */ u8 pad_29[0x1];
    /* 002a */ u8 mUnk_2a;
    /* 002b */ u8 pad_2b[0x3d];
    /* 0068 */ u8 mUnk_68[4];
    /* 006c */ struct Unk0211bed4X mUnk_6c;
    /* 007c */ s32 pad_7c[5];
    /* 0090 */ u8 mUnk_90;
    /* 0091 */ u8 pad_91[0x1];
    /* 0092 */ s8 mUnk_92;
    /* 0093 */ u8 pad_93[0x1];
    /* 0094 */ s8 mUnk_94;
    /* 0095 */ s8 mUnk_95;
    /* 0096 */ u8 pad_96[0x2a];
    /* 00c0 */ struct Unk0211bed4W mUnk_c0;
    /* 00d0 */ s32 pad_d0[1777];
    /* 1c94 */ s32 mUnk_1c94;
};

struct Unk0211bed4Z {
    /* 00 */ s32 pad_00[26];
    /* 68 */ s8 mUnk_68;
};

extern u8 data_0213183c;
extern u8 data_02131840;
extern u8 data_0214b418[];
extern u8 data_0214b42c[];
extern u8 data_0214b440[];
extern u8 data_0214b45c[];
extern u8 data_0214b470[];
extern u8 data_0214b48c[];
extern u8 data_0214b4a8[];
extern u8 data_0214b4c4[];
extern u8 data_0214b4e0[];

void func_0211becc(void);
void func_0211bed0(void);
void func_0211bed4(struct Unk0211bed4V *a0);
