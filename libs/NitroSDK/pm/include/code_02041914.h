#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk02027b28;
struct Unk02040ea8;
struct Unk02041914B;
struct Unk02041914Z;
struct Unk020419ec;
struct Unk02041a2cZ;
struct Unk02139a6c;
struct Unk02139a78;

struct Unk02041914B {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ u8 mUnk_74;
    /* 75 */ u8 mUnk_75;
};

struct Unk02041914Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x6];
};

struct Unk020419ec {
    /* 000 */ u8 mUnk_00[0x2];
    /* 002 */ u8 mUnk_02;
    /* 003 */ u8 mUnk_03;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x2c];
    /* 03c */ u8 mUnk_3c[0x14];
    /* 050 */ s16 mUnk_50[10];
    /* 064 */ u16 mUnk_64;
    /* 066 */ u16 mUnk_66;
    /* 068 */ u16 mUnk_68;
    /* 06a */ u16 mUnk_6a;
    /* 06c */ u16 mUnk_6c;
    /* 06e */ u8 pad_6e[0x1];
    /* 06f */ u8 mUnk_6f;
    /* 070 */ u16 mUnk_70;
    /* 072 */ u8 mUnk_72;
    /* 073 */ u8 pad_73[0x1];
    /* 074 */ u8 mUnk_74[0x2];
    /* 076 */ u16 mUnk_76;
    /* 078 */ u8 pad_78[0x5d6];
    /* 64e */ u16 mUnk_64e;
    /* 650 */ u8 pad_650[0x180];
    /* 7d0 */ u16 mUnk_7d0;
    /* 7d2 */ u16 mUnk_7d2;
    /* 7d4 */ u16 mUnk_7d4;
    /* 7d6 */ u8 pad_7d6[0x2];
    /* 7d8 */ u16 mUnk_7d8;
    /* 7da */ u16 mUnk_7da;
    /* 7dc */ u16 mUnk_7dc;
    /* 7de */ u8 pad_7de[0x2];
    /* 7e0 */ u16 mUnk_7e0;
    /* 7e2 */ u16 mUnk_7e2;
    /* 7e4 */ u16 mUnk_7e4;
};

struct Unk02041a2cZ {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x6];
};

struct Unk02139a6c {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
};

struct Unk02139a78 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
};

extern struct Unk02139a6c data_02139a6c;
extern struct Unk02139a78 data_02139a78;
extern u16 data_02139ac0[];
extern u16 data_02139ba8[];
extern u16 data_02139c34[];

s32 func_02041914(struct Unk0200cf88 *a0);
s32 func_020419ec(struct Unk020419ec *a0);
void func_02041a2c(struct Unk02040ea8 *a0);
s32 func_02041be4(struct Unk02027b28 *a0);
