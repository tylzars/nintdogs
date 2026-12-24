#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_02028490.h"

struct Unk0200cf88;
struct Unk02026b58;
struct Unk02027f7c;
struct Unk02040ea8;
struct Unk02041a2cB;
struct Unk021399dc;

struct Unk02040ea8 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x2];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x1];
    /* 08d */ s8 mUnk_8d;
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 pad_8f[0x43];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x17];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x1e];
    /* 10a */ u16 mUnk_10a;
    /* 10c */ u8 pad_10c[0x6];
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x2c];
    /* 140 */ s16 mUnk_140[2];
    /* 144 */ s16 mUnk_144[2];
    /* 148 */ u8 pad_148[0x158];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ u8 pad_2ac[0x73c];
    /* 9e8 */ struct Unk02041a2cB *mUnk_9e8;
};

struct Unk02041a2cB {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 pad_12[0x6];
    /* 18 */ s16 mUnk_18;
    /* 1a */ s16 mUnk_1a;
    /* 1c */ s16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s16 mUnk_24;
    /* 26 */ s16 mUnk_26;
    /* 28 */ u8 pad_28[0x4a];
    /* 72 */ u8 mUnk_72;
    /* 73 */ u8 pad_73;
    /* 74 */ u8 mUnk_74;
    /* 75 */ u8 mUnk_75;
    /* 76 */ u8 pad_76[0x12];
    /* 88 */ s16 mUnk_88;
    /* 8a */ u8 pad_8a[0x6];
    /* 90 */ struct Unk02028490B mUnk_90[20];
};

struct Unk02139bd0 {
    /* 00 */ s16 mUnk_00[9];
};

struct Unk02135278 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x6];
};

extern struct Unk02135278 data_02135278[];
extern struct Unk02135278 data_0213527a[];
extern struct Unk02135278 data_02135274[];
extern struct Unk02135278 data_02135276[];
extern s8 data_021357d4[];
extern s32 (*data_02138444[])();
extern struct Unk02139bd0 data_02139bd0;

s32 func_0203b0ac(struct Unk0200cf88 *a0);
void func_0203b0dc(struct Unk02040ea8 *a0);
void func_0203b384(struct Unk02027f7c *a0);
void func_0203b3c4(struct Unk02027f7c *a0, s32 a1, s32 a2, s32 a3);
void func_0203b40c(struct Unk02027f7c *a0);
void func_0203b458(struct Unk02026b58 *a0);
void func_0203b474(struct Unk02027f7c *a0);
void *func_0203b8e8(u32 a0, s32 a1);
s32 func_0203b920(struct Unk02027f7c *a0);
