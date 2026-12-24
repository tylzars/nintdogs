#pragma once

#include "types.h"

struct Unk02025bfc;
struct Unk020280c8;
struct Unk02115084S;
struct Unk02115084U;
struct Unk02115084V;
struct Unk02115084W;
struct Unk02115084X;
struct Unk02115084Y;
struct Unk02115084Z;
struct Unk02115084_108;
struct Unk02115084_109;
struct Unk02115084_110;
struct Unk021153a0;
struct Unk021156e0W;
struct Unk021156e0X;
struct Unk0215a078B;

struct Unk02115084Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk02115084S {
    /* 0 */ struct Unk02115084Z mUnk_00;
};

struct Unk02115084U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk02115084V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk02115084X {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
};

struct Unk02115084W {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unk02115084X mUnk_04[27];
    /* a6 */ u8 pad_a6[0x2];
};

struct Unk02115084Y {
    /* 0 */ struct Unk02115084Z mUnk_00;
};

struct Unk02115084_108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[4];
};

struct Unk02115084_109 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x4];
};

struct Unk02115084_110 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ struct Unk02115084_109 mUnk_02[22];
    /* 86 */ u8 pad_86[0x4];
};

struct Unk021156e0X {
    /* 0 */ struct Unk021153a0 *mUnk_00;
    /* 4 */ s32 pad_04[2];
};

struct Unk021156e0W {
    /* 000 */ s32 pad_00[85];
    /* 154 */ struct Unk021156e0X mUnk_154[1];
};

extern struct Unk02115084_110 data_02132260[];
extern struct Unk02115084W data_02132514[];
extern struct Unk0215a078B *data_0215a078;

void func_02115084(struct Unk02115084Y *a0, void *a1, s32 a2);
s32 func_02115354(struct Unk020280c8 *a0);
void func_021153a0(s32 a0);
void func_021153e4(s32 a0);
s32 func_02115428(s32 a0);
void func_021154b4(s32 a0, s32 a1);
s32 func_02115548(void);
void func_02115554(void);
void func_02115624(struct Unk02025bfc *a0);
struct Unk0215a078B **func_02115630(void);
s32 func_02115658(s32 *a0);
struct Unk0215a078B *func_021156d0(void);
void func_021156e0(s32 a0, s32 a1, s32 a2);
s32 func_0211576c(s32 a0);
void func_02115b04(struct Unk021153a0 *a0);
void func_02115b38(struct Unk021153a0 *a0, s32 a1, s32 a2);
void func_02115c08(s32 a0);
