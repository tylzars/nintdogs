#pragma once

#include "types.h"
#include "code_02009688.h"

struct Unk020cd418;
struct Unk020cd418B;
struct Unk020cd624;
struct Unk020cd624B;
struct Unk020cd624C;
struct Unk020cd6bc;
struct Unk020cd6bcY;
struct Unk020cd6bcZ;
struct Unk020cd884;
struct Unk020cd92c;
struct Unk020cd974;
struct Unk020ce0a8;
struct Unk020ce118;
struct Unk020ce1d4;
struct Unk020ce674;
struct Unk020ceb98;
struct Unk020cf000;
struct Unk020cf098;
struct Unk020d0cc8;
struct Unk020d0cc8B;
struct Unk020d0cc8C;
struct Unk020d18ac;
struct Unk02123cfc;
struct Unk02159e38B;
struct Unk02159e40;

struct Unk020cd624 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[0x6];
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
};

struct Unk020cd624B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020cd624C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020cd6bcY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020cd6bcZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020cd884 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x12];
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ s16 mUnk_18;
};

struct Unk02123cfc {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk020cd92c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ struct Unk02123cfc mUnk_04;
    /* 05 */ u8 pad_05[0xf];
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ s16 mUnk_18;
};

struct Unk020cf000B {
    /* 00 */ u16 mUnk_00[10];
};

struct Unk020cf000 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x4];
    /* c */ u16 mUnk_0c;
    /* e */ u8 pad_0e[0x4e];
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u16 mUnk_5e;
    /* 60 */ u8 mUnk_60[0x8];
    /* 68 */ struct Unk020cf000B mUnk_68[3];
};

struct Unk020cd974 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ struct Unk020cf000 mUnk_04[0x32];
    /* 200c */ u8 pad_200c[0x6];
    /* 2012 */ u16 mUnk_2012;
};

struct Unk020ce0a8 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ u8 mUnk_04[0x4e3e];
    /* 4e42 */ u16 mUnk_4e42;
};

struct Unk020ce674 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[0x6];
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 pad_14[0x2];
    /* 16 */ s16 mUnk_16;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ u8 mUnk_24;
    /* 25 */ s8 mUnk_25;
    /* 26 */ s8 mUnk_26;
    /* 27 */ s8 mUnk_27;
    /* 28 */ s8 mUnk_28;
    /* 29 */ s8 mUnk_29;
    /* 2a */ s8 mUnk_2a;
    /* 2b */ u8 pad_2b[0x1];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 mUnk_34[0x6];
    /* 3a */ u8 mUnk_3a;
    /* 3b */ u8 mUnk_3b;
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
};

struct Unk020ceb98 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s8 mUnk_02;
    /* 3 */ s8 mUnk_03;
};

struct Unk020ce118 {
    /* 000 */ s16 mUnk_00;
    /* 002 */ u8 pad_02[0x2];
    /* 004 */ u8 mUnk_04[0x8];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u16 mUnk_10[0xb];
    /* 026 */ u16 mUnk_26[0x1b];
    /* 05c */ u8 pad_5c[0x4];
    /* 060 */ struct Unk020ce674 mUnk_60;
    /* 0a0 */ u8 pad_a0[0x14];
    /* 0b4 */ u8 mUnk_b4[0x194];
    /* 248 */ struct Unk020ceb98 mUnk_248[0xc8];
    /* 568 */ struct Unk020ce1d4 mUnk_568[0x14];
    /* 6a8 */ s32 mUnk_6a8;
    /* 6ac */ u8 pad_6ac[0x2];
    /* 6ae */ u16 mUnk_6ae;
};

struct Unk020d0cc8 {
    /* 0 */ u8 mUnk_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020d0cc8B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void *mUnk_10[2];
};

struct Unk020d0cc8C {
    /* 0 */ u8 mUnk_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020d18ac {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk02159e38B {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s16 mUnk_04;
    /* 0006 */ s16 mUnk_06;
    /* 0008 */ s16 mUnk_08;
    /* 000a */ u8 pad_0a[0x2];
    /* 000c */ struct Unk020d18ac mUnk_0c;
    /* 000d */ u8 pad_0d[0x13ff];
    /* 140c */ struct Unk020d0cc8 mUnk_140c;
    /* 141c */ struct Unk020ce118 *mUnk_141c;
    /* 1420 */ s32 pad_1420[5];
    /* 1434 */ struct Unk020cd974 *mUnk_1434;
    /* 1438 */ s32 pad_1438[1];
    /* 143c */ struct Unk020d0cc8B mUnk_143c[6];
    /* 14cc */ struct Unk020d0cc8C mUnk_14cc;
    /* 14dc */ struct Unk020ce0a8 *mUnk_14dc;
    /* 14e0 */ u8 pad_14e0[0x4];
    /* 14e4 */ struct Unk020d0cc8B mUnk_14e4[5];
    /* 155c */ struct Unk020d0cc8B mUnk_155c[4];
};

struct Unk02159e40 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

extern s32 data_02130de0[];
extern struct Unk02159e38B *data_02159e38;
extern struct Unk02159e40 data_02159e40;
extern u8 data_02159e4c[];

s64 func_020cd01c(void *a0, void *a1, u8 *a2);
s32 func_020cd418(struct Unk020cd418 *a0, struct Unk020cd418B *a1);
void func_020cd624(struct Unk020cd624 *a0, struct Unk020cd624B *a1, struct Unk020cd624C *a2);
s32 func_020cd6bc(struct Unk020cd6bc *a0);
void func_020cd76c(struct Unk020cf098 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
s32 func_020cd884(struct Unk020cd884 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
struct Unk020cd92c *func_020cd92c(s32 a0, s32 a1);
void func_020cd974(s32 a0);
void *func_020cd9cc(s32 a0);
