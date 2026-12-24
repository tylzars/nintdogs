#pragma once

#include "types.h"

struct Unk02070798;
struct Unk02070c60B;
struct Unk02070c84B;
struct Unk0215433c;
struct Unk02154350;

struct Unk02070c60B {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x2];
    /* 38 */ u16 mUnk_38;
};

struct Unk0215433c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk02154350 {
    /* 000 */ struct Unk02070798 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08[0x4];
    /* 00c */ s16 mUnk_0c;
    /* 00e */ u16 mUnk_0e;
    /* 010 */ u16 mUnk_10;
    /* 012 */ s16 mUnk_12;
    /* 014 */ s32 pad_14[1];
    /* 018 */ u16 mUnk_18;
    /* 01a */ u16 mUnk_1a;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s16 mUnk_20;
    /* 022 */ s16 mUnk_22;
    /* 024 */ u16 mUnk_24;
    /* 026 */ s16 mUnk_26;
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 pad_2a[0x2];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s16 mUnk_30;
    /* 032 */ s16 mUnk_32;
    /* 034 */ s16 mUnk_34;
    /* 036 */ u16 mUnk_36;
    /* 038 */ u16 mUnk_38;
    /* 03a */ u8 pad_3a[0x2];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s16 *mUnk_54;
    /* 058 */ s16 mUnk_58;
    /* 05a */ u8 pad_5a[0x2];
    /* 05c */ s32 mUnk_5c[16];
    /* 09c */ s32 mUnk_9c[16];
    /* 0dc */ s16 mUnk_dc[16];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x2];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ struct Unk0215433c *mUnk_10c;
};

s32 func_02070c3c(struct Unk02154350 *a0);
s32 func_02070c60(struct Unk02070c60B **a0);
s32 func_02070c84(struct Unk02070c84B **a0);
