#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"

struct Unk0207d42cB;
struct Unk02085d14B;
struct Unk0208ad24;
struct Unk020a7470;
struct Unk020a7924;
struct Unk02117310;
struct Unk021178b0;
struct Unk02117908;
struct Unk02117908W;
struct Unk02117908X;
struct Unk02117908Y;
struct Unk02117908Z;
struct Unk02117af4W;
struct Unk02117af4X;
struct Unk02117af4Y;
struct Unk02117af4Z;
struct Unk02117c60Z;
struct Unk02117e08;
struct Unk02117e08B;
struct Unk02117e08C;
struct Unk021249c8;
struct Unk021317a8;
struct Unk021399dc;

struct Unk02085d14B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct Unk02117908 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk021178b0 {
    /* 000 */ u8 pad_00[0x90];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0xa];
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x1e];
    /* 0bc */ struct Unk02117908 mUnk_bc;
    /* 0bd */ u8 pad_bd[0xb];
    /* 0c8 */ u8 mUnk_c8[0xc8];
    /* 190 */ struct Unk0208ad24 mUnk_190;
    /* 1d4 */ u8 pad_1d4[0x40];
    /* 214 */ struct Unk02117e08 *mUnk_214;
};

struct Unk02117908W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02117908X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02117908Y {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk02117908Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02117af4W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02117af4X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02117af4Y {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk02117af4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02117c60Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk02117e08 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ struct Unk02117e08B *mUnk_0c;
    /* 10 */ struct Unk02117e08C *mUnk_10;
};

struct Unk02117e08B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s16 mUnk_04;
    /* 6 */ u8 pad_06[0x6];
    /* c */ s32 mUnk_0c;
};

struct Unk02117e08C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s16 mUnk_04;
    /* 6 */ u8 pad_06[0x6];
    /* c */ s32 mUnk_0c;
};

struct Unk021317a8 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

extern struct Unk021317a8 data_021317a8;
extern u8 data_0214a25c[];
extern u8 data_0214a26c[];
extern u8 data_0214a27c[];
extern u8 data_0214a294[];
extern u8 data_0214a2a8[];
extern u8 data_0214a2b8[];
extern u8 data_0214a2cc[];
extern u8 data_0214a2dc[];
extern u8 data_0214a2ec[];
extern u8 data_0214a300[];

void func_02117310(struct Unk02117310 *a0, struct Unk0207d42cB **a1, s32 a2);
void func_0211789c(s32 a0);
void func_021178b0(struct Unk021178b0 *a0);
void func_02117908(struct Unk021178b0 *a0);
void func_02117af4(struct Unk021178b0 *a0);
void func_02117c60(struct Unk021178b0 *a0, struct Unk02117c60Z *a1);
void func_02117e08(struct Unk021178b0 *a0);
void func_02117eb4(struct Unk020a7470 *a0);
void func_02117f10(struct Unk021249c8 *a0);
void func_02117f1c(struct Unk020a7924 *a0, s32 *a1);
void func_02117f4c(struct Unk020a7924 *a0, s32 *a1);
void func_02117f7c(struct Unk020a7924 *a0, s32 *a1);
void func_02117fac(struct Unk020a7924 *a0, s32 *a1);
