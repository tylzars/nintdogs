#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk0207d42cB;
struct Unk02081174;
struct Unk020814a8;
struct Unk020814a8B;
struct Unk02085b48Y;
struct Unk02111fc4;
struct Unk021444acB;
struct Unk0215a070;
struct ParticleResource;
struct ParticleTexture;

struct Unk020814a8 {
    /* 0 */ struct Unk020814a8B *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u8 pad_0c[0x8];
};

struct Unk020814a8B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ u8 mUnk_20[0x4];
};

struct Unk02085b48Y {
    /* 0 */ struct Unk02081174 *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk021444acB {
    /* 0 */ struct Unk0215a070 *mUnk_00;
    /* 4 */ struct Unk02085b48Y mUnk_04;
};

struct Unk02111fc4 {
    /* 00 */ struct Unk0215a070 *mUnk_00;
    /* 04 */ struct Unk02081174 *mUnk_04;
    /* 08 */ struct Unk0207d42cB **mUnk_08;
    /* 0c */ struct Unk02081174 *mUnk_0c;
};

struct Unk0215a070 {
    /* 00 */ struct Unk021444acB mUnk_00;
    /* 0c */ struct Unk02085b48Y mUnk_0c;
    /* 14 */ struct Unk02085b48Y mUnk_14;
    /* 1c */ struct ParticleResource *mUnk_1c;
    /* 20 */ struct ParticleTexture *mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ struct Unk02081174 *mUnk_34;
    /* 38 */ u8 *mUnk_38;
};

extern s32 (*data_021384f8[])();
extern s32 (*data_02138504[])();
extern struct Unk02111fc4 *data_0215a070;

void func_020115cc(struct Unk0200cf88 *a0);
void func_02011718(struct Unk0200cf88 *a0);
void func_02011898(struct Unk0200cf88 *a0);
void func_02011a18(struct Unk0200cf88 *a0);
void func_02011d60(struct Unk0200cf88 *a0);
