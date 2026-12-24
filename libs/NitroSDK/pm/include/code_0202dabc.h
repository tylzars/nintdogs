#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk02028ec4;
struct Unk0202dabcY;
struct Unk0202db08;
struct Unk0202e1e0;
struct Unk02139dd0;

struct Unk0202dabcY {
    /* 0 */ s8 mUnk_00;
    /* 1 */ u8 pad_01[0x7];
};

struct Unk0202db08 {
    /* 000 */ u8 pad_00[0x8b];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x2];
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 pad_8f[0x16];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x2];
    /* 0a8 */ u8 mUnk_a8;
    /* 0a9 */ u8 pad_a9[0x41];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x4];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x20];
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x8d4];
    /* 9e8 */ struct Unk0202e1e0 *mUnk_9e8;
};

struct Unk0202e1e0 {
    /* 000 */ u8 pad_00[0x72];
    /* 072 */ u8 mUnk_72;
    /* 073 */ u8 pad_73[0x5db];
    /* 64e */ u16 mUnk_64e;
};

struct Unk02139dd0 {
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
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

extern struct Unk02139dd0 data_02139dd0;

s32 func_0202dabc(struct Unk0200cf88 *a0);
s32 func_0202daec(struct Unk0200cf88 *a0);
s32 func_0202db08(void *a0, s32 a1);
s32 func_0202dbc4(struct Unk0202db08 *a0);
s32 func_0202df7c(void *a0);
s32 func_0202dfb0(struct Unk0200cf88 *a0);
s32 func_0202dfe4(struct Unk0200cf88 *a0);
s32 func_0202dff8(s32 a0, u32 a1);
