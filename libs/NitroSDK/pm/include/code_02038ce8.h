#pragma once

#include "types.h"

struct Unk01ff8058;
struct Unk01ff8058B;
struct Unk0200cf88;
struct Unk020145e8;
struct Unk02024f08;
struct Unk02027f7c;
struct Unk02037130;
struct Unk02038ce8;
struct Unk02039708X;
struct Unk02039708Y;
struct Unk02039708Z;
struct Unk02039948W;
struct Unk02039948Y;
struct Unk0213b3e6;

struct Unk01ff8058 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk01ff8058B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02039708X {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
};

struct Unk02039708Y {
    /* 000 */ s32 pad_00[29];
    /* 074 */ void *mUnk_74;
    /* 078 */ u8 pad_78[0x46];
    /* 0be */ s8 mUnk_be[138];
    /* 148 */ u16 mUnk_148;
    /* 14a */ u8 pad_14a[0x2];
    /* 14c */ u16 mUnk_14c;
    /* 14e */ u8 pad_14e[0x4];
    /* 152 */ s16 mUnk_152[8];
    /* 162 */ s16 mUnk_162[1];
};

struct Unk02039708Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s16 mUnk_18;
    /* 1a */ u8 pad_1a[0x6];
    /* 20 */ s32 mUnk_20;
};

struct Unk02039948Y {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 mUnk_6c;
};

struct Unk02039948W {
    /* 00 */ s32 pad_00[34];
    /* 88 */ struct Unk02039948Y mUnk_88;
};

struct Unk0213b3e6 {
    /* 0 */ s8 mUnk_00;
    /* 1 */ u8 pad_01[0x7];
};

s32 MTX_RotY43_(void *a0, s32 a1, s32 a2);
extern struct Unk0213b3e6 data_0213b3e6[];

void func_02038ce8(struct Unk02037130 *a0, struct Unk02038ce8 *a1, s32 *a2, s32 *a3, s32 *a4);
void func_020390b8(s32 a0, s32 a1);
void func_0203910c(s32 a0);
void func_02039128(struct Unk02024f08 *a0);
struct Unk02027f7c *func_0203913c(void *a0, void *a1, s32 a2);
s32 func_02039268(struct Unk0200cf88 *a0);
s32 func_020394dc(struct Unk0200cf88 *a0);
void func_020394f8(struct Unk020145e8 *a0);
void func_02039588(struct Unk020145e8 *a0);
void func_020395c4(struct Unk020145e8 *a0);
void func_02039600(struct Unk020145e8 *a0);
void func_0203964c(struct Unk020145e8 *a0);
s32 func_0203968c(void *a0);
void func_020396cc(struct Unk020145e8 *a0);
void func_02039708(struct Unk02039708Y *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_02039948(struct Unk0200cf88 *a0);
