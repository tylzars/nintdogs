#pragma once

#include "types.h"

struct Unk01ffac04T;
struct Unk01ffac04U;
struct Unk01ffac04V;
struct Unk01ffac04W;
struct Unk01ffac04X;
struct Unk01ffac04Y;
struct Unk01ffac04Z;
struct Unk01ffada4S;
struct Unk01ffada4T;
struct Unk01ffada4U;
struct Unk01ffada4V;
struct Unk01ffada4Z;
struct Unk01ffada4_108;
struct Unk01ffada4_109;
struct Unk01ffb044S;
struct Unk01ffb044T;
struct Unk01ffb044U;
struct Unk01ffb044W;
struct Unk01ffb044X;
struct Unk01ffb044Y;
struct Unk01ffb044Z;
struct Unk0206ccdc;

struct Unk01ffac04T {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ffac04U {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ffac04V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ffac04Y {
    /* 0 */ s32 pad_00[3];
};

struct Unk01ffac04X {
    /* 0 */ s32 pad_00[12];
};

struct Unk01ffac04W {
    /* 000 */ u8 pad_00[0x91];
    /* 091 */ s8 mUnk_91[335];
    /* 1e0 */ u8 mUnk_1e0[0x30];
    /* 210 */ u8 mUnk_210[0x1e0];
    /* 3f0 */ struct Unk01ffac04Y mUnk_3f0[6];
    /* 438 */ s32 pad_438[2];
    /* 440 */ s32 mUnk_440[179];
    /* 70c */ struct Unk01ffac04X mUnk_70c[1];
};

struct Unk01ffada4S {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ffada4T {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ffada4U {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ffada4V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ffada4_108 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
};

struct Unk01ffada4_109 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
};

struct Unk01ffb044S {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[4];
};

struct Unk01ffb044T {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ffb044U {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ffb044Y {
    /* 0 */ s32 pad_00[3];
};

struct Unk01ffb044X {
    /* 0 */ s32 pad_00[12];
};

struct Unk01ffb044W {
    /* 000 */ u8 pad_00[0x91];
    /* 091 */ s8 mUnk_91;
    /* 092 */ u8 pad_92[0x14e];
    /* 1e0 */ u8 mUnk_1e0[0x30];
    /* 210 */ u8 mUnk_210[0x1e0];
    /* 3f0 */ struct Unk01ffb044Y mUnk_3f0[7];
    /* 444 */ s32 pad_444[1];
    /* 448 */ s32 mUnk_448[129];
    /* 64c */ struct Unk01ffb044X mUnk_64c[8];
    /* 7cc */ s32 pad_7cc[9];
    /* 7f0 */ u8 mUnk_7f0[0xc];
    /* 7fc */ u8 mUnk_7fc[0x4];
};

extern struct Unk01ffada4_108 data_02139b98[];
extern struct Unk01ffada4_109 data_02139b9c[];

void func_01ffab98(s32 a0, struct Unk0206ccdc *a1);
void func_01ffabc0(s32 a0, struct Unk0206ccdc *a1);
void func_01ffabe4(s32 a0, struct Unk01ffac04Z *a1);
void func_01ffabf4(s32 a0, struct Unk01ffac04Z *a1);
void func_01ffac04(s32 a0, struct Unk01ffac04Z *a1, s32 a2);
void func_01ffad84(s32 a0, struct Unk01ffada4Z *a1);
void func_01ffad94(s32 a0, struct Unk01ffada4Z *a1);
void func_01ffada4(s32 a0, struct Unk01ffada4Z *a1, s32 a2);
void func_01ffb024(s32 a0, struct Unk01ffb044Z *a1);
void func_01ffb034(s32 a0, struct Unk01ffb044Z *a1);
void func_01ffb044(s32 a0, struct Unk01ffb044Z *a1, s32 a2);
