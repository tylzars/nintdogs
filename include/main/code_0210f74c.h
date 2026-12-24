#pragma once

#include "types.h"
#include "code_0200c0d8.h"
#include "main/code_0210f100.h"

struct Unk0207d42cB;
struct Unk0208ad24;
struct Unk020a7470;
struct Unk020a7924;
struct Unk0210f0ac;
struct Unk0210f74cT;
struct Unk0210f74cU;
struct Unk0210f74cW;
struct Unk0210f74cX;
struct Unk0210f74cZ;
struct Unk0210f8f8;
struct Unk0210f904T;
struct Unk0210f904U;
struct Unk0210f904V;
struct Unk0210f904W;
struct Unk0210f904X;
struct Unk0210f904Y;
struct Unk0210fcf4X;
struct Unk0210fcf4Y;
struct Unk0210fcf4Z;
struct Unk0210fe90B;
struct Unk021100c0;
struct Unk02110104C;
struct Unk02110104D;
struct Unk02110104E;
struct Unk02110104F;
struct Unkov003_0218927cY;

struct Unk0210f74cT {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210f74cU {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210f74cW {
    /* 0 */ struct Unk0210f74cZ mUnk_00;
};

struct Unk0210f904T {
    /* 0 */ struct Unk0210f904X mUnk_00;
};

struct Unk0210f904U {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210f904V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210fcf4X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210fcf4Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210fcf4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk0210fe90B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0xc];
    /* 34 */ s32 mUnk_34;
};

struct Unk02110104C {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk021100c0 {
    /* 000 */ u8 pad_00[0x90];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0xa];
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x2];
    /* 0a0 */ u16 mUnk_a0;
    /* 0a2 */ u8 pad_a2[0xa];
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ struct Unk02110104C mUnk_bc;
    /* 0bd */ u8 pad_bd[0x3];
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x4];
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
    /* 0fc */ u8 mUnk_fc[0xc];
    /* 108 */ u8 mUnk_108[0x84];
    /* 18c */ struct Unk02110104D *mUnk_18c;
    /* 190 */ struct Unk0208ad24 mUnk_190;
    /* 1d4 */ u8 pad_1d4[0x40];
    /* 214 */ struct Unk02110104E *mUnk_214;
};

struct Unk02110104F {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02110104D {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ struct Unk02110104F mUnk_24;
};

struct Unk02110104E {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u16 mUnk_0c;
};

void func_0210f74c(struct Unk0210f74cX *a0, Vec3 *a1);
void func_0210f8f8(struct Unk0210f8f8 *a0);
void func_0210f904(struct Unk0210f904Y *a0, struct Unk0210f904W *a1);
s32 func_0210fcf4(struct Unk0210f0ac *a0, struct Unkov003_0218927cY *a1);
void func_0210fe08(struct Unk020a7470 *a0);
void func_0210fe60(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_0210fe70(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_0210fe80(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_0210fe90(struct Unk020a7924 *a0, struct Unk0207d42cB **a1, s32 a2);
void func_0210fff0(s32 a0, void *a1);
void func_02110058(s32 a0, void *a1);
void func_021100c0(struct Unk021100c0 *a0);
