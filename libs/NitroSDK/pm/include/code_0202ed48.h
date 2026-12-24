#pragma once

#include "types.h"

struct Unk0202ed48;
struct Unk0202eddc;

struct Unk0202ed48 {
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
    /* 9e8 */ struct Unk0202eddc *mUnk_9e8;
};

struct Unk0202eddc {
    /* 00 */ u8 pad_00[0x72];
    /* 72 */ u8 mUnk_72;
};

extern u16 data_02139a9c[];

s32 func_0202ed48(struct Unk0202ed48 *a0, s32 a1, u32 a2);
s32 func_0202eddc(struct Unk0202ed48 *a0, s32 a1);
s32 func_0202f024(struct Unk0202ed48 *a0, s32 a1);
