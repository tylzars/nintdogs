#pragma once

#include "types.h"

struct Unk02081174;
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"

struct Unk0206ab00;
struct Unk0207d42cB;
struct Unk0208ad24;
struct Unk020a7470;
struct Unk020b35b4;
struct Unk0210de0c;
struct Unk0210eb1c;
struct Unk0210eb1cB;
struct Unk0210ebdc;
struct Unk0210ebdcC;
struct Unk0210edfcB;
struct Unk0210efa4X;
struct Unk0210efa4Y;
struct Unk0210f0ac;
struct Unk0210f100B;
struct Unk021249c8;
struct Unk02159e0c;
struct Unk0215a064;
struct Unk0215a070;

struct Unk0210eb1c {
    /* 000 */ u8 pad_00[0xbc];
    /* 0bc */ Vec3 mUnk_bc;
    /* 0c8 */ u8 pad_c8[0xc8];
    /* 190 */ struct Unk0208ad24 mUnk_190;
    /* 1d4 */ u8 pad_1d4[0x40];
    /* 214 */ struct Unk0210eb1cB *mUnk_214;
};

struct Unk0210eb1cB {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ struct Unk02081174 *mUnk_1c;
};

struct Unk0210ebdc {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk0210ebdcC **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x20];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x4];
    /* 54 */ s32 mUnk_54;
};

struct Unk0210ebdcC {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0210edfcB {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ struct Unk02081174 *mUnk_1c;
};

struct Unk0210efa4Y {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ struct Unk021249c8 *mUnk_08;
};

struct Unk0210efa4X {
    /* 000 */ u8 pad_00[0x28];
    /* 028 */ struct Unk0207d42cB **mUnk_28;
    /* 02c */ u8 pad_2c[0x17c];
    /* 1a8 */ struct Unk0210efa4Y mUnk_1a8[1];
};

struct Unk0210f0ac {
    /* 000 */ u8 pad_00[0x90];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0xe];
    /* 0a0 */ u16 mUnk_a0;
    /* 0a2 */ u8 pad_a2[0xe];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x4];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ Vec3 mUnk_bc;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ s32 mUnk_dc;
    /* 0e0 */ s32 mUnk_e0;
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0xc];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x94];
    /* 190 */ struct Unk0208ad24 mUnk_190;
    /* 1d4 */ u8 pad_1d4[0x40];
    /* 214 */ struct Unk0210f100B *mUnk_214;
};

struct Unk0210f100B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unk0206ab00 mUnk_28;
};

struct Unk0215a064 {
    /* 0 */ Vec3 mUnk_00;
};

extern s16 data_0215a060;
extern struct Unk0215a064 data_0215a064;

void func_0210e4ac(struct Unk0210de0c *a0);
void func_0210e8dc(struct Unk0210de0c *a0);
void func_0210e99c(struct Unk0210de0c *a0);
void func_0210eb1c(struct Unk0210eb1c *a0);
void func_0210ebdc(struct Unk0210ebdc *a0);
void func_0210ec74(struct Unk0210ebdc *a0);
void func_0210ed0c(struct Unk020a7470 *a0);
void func_0210edfc(struct Unk021249c8 *a0, s32 a1, s32 a2);
void func_0210ee70(struct Unk021249c8 *a0, struct Unk0207d42cB **a1);
void func_0210ef0c(void);
void func_0210ef28(struct Unk02159e0c *a0);
void func_0210efa4(struct Unk0210efa4X *a0);
s32 func_0210f094(struct Unk020b35b4 *a0);
void func_0210f0ac(struct Unk0210f0ac *a0);
