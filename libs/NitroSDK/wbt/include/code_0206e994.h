#pragma once

#include "types.h"
#include "code_0206dc00.h"

struct Unk0206e994;
struct Unk0206e994B;
struct Unk0206ea70X;
struct Unk0206ea70Y;
struct Unk0206ea70Z;

struct Unk0206e994B {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 pad_03[0x1];
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ u8 pad_08[0x2];
    /* a */ s16 mUnk_0a;
    /* c */ u8 pad_0c[0x5c];
};

struct Unk0206e994 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ u8 mUnk_0c;
    /* 00d */ u8 mUnk_0d;
    /* 00e */ u8 pad_0e[0x2];
    /* 010 */ s32 (*mUnk_10)();
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u16 mUnk_18;
    /* 01a */ u8 pad_1a[0x1ba];
    /* 1d4 */ struct Unk0206e994B mUnk_1d4[1];
};

struct Unk0206ea70Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x1];
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 pad_1a[0x3];
    /* 1d */ u8 mUnk_1d;
};

struct Unk0206ea70Y {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ s16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x1];
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[3];
    /* 20 */ void *mUnk_20;
    /* 24 */ s32 pad_24[17];
};

struct Unk0206ea70X {
    /* 000 */ s32 pad_00[78];
    /* 138 */ struct Unk0206ea70Z mUnk_138;
    /* 158 */ s32 pad_158[31];
    /* 1d4 */ struct Unk0206ea70Y mUnk_1d4[1];
};

void func_0206e994(Unk0206dc00F *a0, s32 a1, s32 a2);
void func_0206ea70(Unk0206dc00F *a0, s32 a1, s32 a2, u16 a3);
