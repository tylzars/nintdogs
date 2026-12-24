#pragma once

#include "types.h"

struct Unk02070c84B;
struct Unk0208ad24;
struct Unk0208b39c;
struct Unk0208b5c4Y;
struct Unk0208b5c4Z;
struct Unk0208b908;
struct Unk0208b9c8Z;
struct Unk0208bad4D;
struct Unk0208c298;
struct Unk0213cf48;

struct Unk0208b5c4Y {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ s16 mUnk_02;
};

struct Unk0208b5c4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s16 mUnk_0c[3];
    /* 12 */ s16 mUnk_12[3];
    /* 18 */ s32 mUnk_18[3];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28[1];
};

struct Unk0208b908 {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s16 mUnk_0c;
};

struct Unk0208b9c8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x8];
    /* 12 */ s16 mUnk_12[3];
    /* 18 */ s32 mUnk_18[3];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28[1];
};

struct Unk0208c298 {
    /* 0 */ s8 mUnk_00;
    /* 1 */ s8 mUnk_01;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk0208bad4D {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unk0208c298 mUnk_08[1];
};

struct Unk0213cf48 {
    /* 00 */ struct Unk0208bad4D *mUnk_00[52];
    /* d0 */ struct Unk0208bad4D *mUnk_d0;
};

extern struct Unk0208b5c4Y *data_0213cf48[];
extern u8 data_02154308[];
extern u8 data_0215430c[];
extern struct Unk02070c84B *data_02154354[];

s32 func_0208b340(struct Unk0208ad24 *a0);
s32 func_0208b39c(struct Unk0208b39c *a0);
s32 func_0208b3dc(struct Unk0208ad24 *a0, s32 a1, s32 a2);
s32 func_0208b5c4(struct Unk0208b5c4Z *a0, s32 a1);
s32 func_0208b7b0(s32 a0, s32 a1, s32 a2);
s32 func_0208b81c(struct Unk0208ad24 *a0, s32 a1, u8 *a2);
s32 func_0208b8ac(struct Unk0208ad24 *a0, s32 a1, s32 a2, u8 *a3);
s32 func_0208b908(struct Unk0208b908 *a0, s32 a1, u8 *a2);
