#pragma once

#include "types.h"

struct Unk02121e38S;
struct Unk02121e38T;
struct Unk02121e38U;
struct Unk02121e38V;
struct Unk02121e38W;
struct Unk02121e38Y;
struct Unk02121e38Z;
struct Unk02121e38_108;
struct Unk02121e38_109;
struct Unk02121e38_110;
struct Unk02121e38_111;
struct Unk02121e38_112;
struct Unk02121e38_115;

struct Unk02121e38S {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
};

struct Unk02121e38T {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06[10];
    /* 1a */ u16 mUnk_1a[51];
};

struct Unk02121e38U {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk02121e38V {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk02121e38W {
    /* 00 */ u8 mUnk_00[74];
    /* 4a */ u16 mUnk_4a;
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u16 mUnk_4e;
    /* 50 */ u16 mUnk_50;
    /* 52 */ u16 mUnk_52;
};

struct Unk02121e38Y {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0x6e];
    /* 070 */ s16 mUnk_70;
    /* 072 */ u8 pad_72[0x6];
    /* 078 */ u8 mUnk_78[0x5d4];
    /* 64c */ u16 mUnk_64c;
};

struct Unk02121e38Z {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 pad_0c[1853];
    /* 1d00 */ s32 mUnk_1d00;
    /* 1d04 */ s32 mUnk_1d04;
};

struct Unk02121e38_108 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
};

struct Unk02121e38_109 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04;
};

struct Unk02121e38_110 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk02121e38_111 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk02121e38_112 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
};

struct Unk02121e38_115 {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
};

extern u8 data_02131a38;
extern u8 data_02131a48;
extern struct Unk02121e38S data_0214baa8;
extern struct Unk02121e38_108 data_0214baac;
extern struct Unk02121e38_109 data_0214bab0;
extern struct Unk02121e38_110 data_0214bab8;
extern struct Unk02121e38_111 data_0214bac0;
extern struct Unk02121e38_112 data_0214bac8;
extern u8 data_0214bb08[];
extern u8 data_0214bb18[];
extern u8 data_0214bb28[];
extern u8 data_0214bb44[];
extern u8 data_0214bb54[];
extern u8 data_0214bb6c[];
extern u8 data_0214bb80[];
extern u8 data_0214bb94[];
extern u8 data_0214bb98[];

void func_02121e38(struct Unk02121e38Z *a0);
