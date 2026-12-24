#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0206ab00;
struct Unk020a7400;
struct Unk020a85bc;
struct Unk020ab798;
struct Unk020ab798B;
struct Unk020b114c;
struct Unk020b114cB;
struct Unk020c3b60;
struct Unk0210c014Y;
struct Unk0210c014Z;
struct Unk0210c360;
struct Unk0210c360X;
struct Unk0210c360Y;
struct Unk0210c568;
struct Unk0210c568B;
struct Unk0210c568C;
struct Unk0210c620X;
struct Unk0210c620Y;
struct Unk0210c620Z;
struct Unk0210c6fc;
struct Unk0210c6fcB;
struct Unk0210c6fcC;
struct Unk0210c6fcD;
struct Unk0210c6fcV;
struct Unk0210c6fcW;
struct Unk0210c6fcX;
struct Unk0210c6fcY;
struct Unk0210c6fcZ;
struct Unk0210c8ec;
struct Unk0210c990X;
struct Unk0210c990Y;
struct Unk0210c990Z;
struct Unk021249c8;

struct Unk0210c014Y {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk0210c014Z {
    /* 0 */ s32 mUnk_00[8];
};

struct Unk0210c360X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk0210c360Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210c6fc {
    /* 0 */ u8 pad_00[0xc];
};

struct Unk0210c6fcB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0xc];
};

struct Unk0210c568 {
    /* 000 */ u8 pad_00[0x90];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x14];
    /* 0a6 */ u16 mUnk_a6;
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ u8 pad_ac[0x4];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ struct Unk0210c6fc mUnk_bc;
    /* 0c8 */ struct Unk0210c6fcB mUnk_c8;
    /* 0f8 */ u8 pad_f8[0x11c];
    /* 214 */ struct Unk0210c6fcC *mUnk_214;
};

struct Unk0210c568B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0210c568C {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0210c620X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210c620Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210c620Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210c6fcD {
    /* 0 */ struct Unk0210c6fc mUnk_00;
};

struct Unk0210c6fcC {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unk0210c6fcD mUnk_28;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ struct Unk0210c6fcB mUnk_40;
    /* 70 */ u8 pad_70[0x30];
    /* a0 */ struct Unk0210c568B *mUnk_a0;
    /* a4 */ struct Unk0210c568C *mUnk_a4;
};

struct Unk0210c6fcZ {
    /* 0 */ s32 pad_00[3];
};

struct Unk0210c6fcY {
    /* 0 */ s32 pad_00[12];
};

struct Unk0210c6fcV {
    /* 000 */ u8 pad_00[0xa6];
    /* 0a6 */ u16 mUnk_a6;
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 pad_ac[1];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ struct Unk0210c6fcZ mUnk_bc;
    /* 0c8 */ struct Unk0210c6fcY mUnk_c8;
    /* 0f8 */ s32 pad_f8[71];
    /* 214 */ struct Unk0210c6fcW *mUnk_214;
};

struct Unk0210c6fcX {
    /* 0 */ struct Unk0210c6fcZ mUnk_00;
};

struct Unk0210c6fcW {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[4];
    /* 28 */ struct Unk0210c6fcX mUnk_28;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ struct Unk0210c6fcY mUnk_40;
};

struct Unk0210c8ec {
    /* 00 */ u8 pad_00[0x90];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x16];
    /* a8 */ s32 mUnk_a8;
    /* ac */ u8 pad_ac[0x4];
    /* b0 */ struct Unk0206ab00 mUnk_b0;
};

struct Unk0210c990Z {
    /* 0 */ s32 pad_00[1];
};

struct Unk0210c990X {
    /* 000 */ s32 pad_00[9];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 pad_28[24];
    /* 088 */ s16 mUnk_88;
    /* 08a */ u8 pad_8a[0x12];
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x2];
    /* 0a0 */ u16 mUnk_a0;
    /* 0a2 */ u8 pad_a2[0xe];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ struct Unk0210c990Z mUnk_bc;
    /* 0c0 */ s32 pad_c0[2];
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ s32 mUnk_dc;
    /* 0e0 */ s32 mUnk_e0;
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 pad_ec[3];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 pad_108[67];
    /* 214 */ struct Unk0210c990Y *mUnk_214;
};

struct Unk0210c990Y {
    /* 00 */ s32 pad_00[4];
    /* 10 */ u16 mUnk_10;
};

extern u8 data_02131664[];
extern u8 data_02149f5c[];
extern u8 data_02149fe0[];
extern u8 data_02149ff4[];

void func_0210c014(struct Unk021249c8 *a0);
void func_0210c360(struct Unk0210c360 *a0);
void func_0210c4b4(struct Unk021249c8 *a0, s32 a1);
void func_0210c4d4(struct Unk020c3b60 *a0, Vec3 *a1);
void func_0210c4f0(struct Unk020a85bc *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2);
void func_0210c558(struct Unk020ab798 *a0, struct Unk020ab798B *a1);
void func_0210c568(void *a0);
void func_0210c620(struct Unk0210c568 *a0);
void func_0210c6fc(struct Unk0210c6fcV *a0);
void func_0210c790(struct Unk021249c8 *a0);
void func_0210c79c(struct Unk021249c8 *a0, s32 *a1);
void func_0210c8ec(struct Unk0210c8ec *a0, s32 a1, s32 a2);
void func_0210c938(struct Unk020a7400 *a0);
