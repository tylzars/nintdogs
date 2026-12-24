#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"

struct Unk0206ab00;
struct Unk02081174;
struct Unk0208ad24;
struct Unk020a7400;
struct Unk020a7470;
struct Unk020a7924;
struct Unk020a7fdc;
struct Unk020ab798;
struct Unk020ab798B;
struct Unk0210d5dc;
struct Unk0210d788T;
struct Unk0210d788U;
struct Unk0210d788V;
struct Unk0210d788W;
struct Unk0210d788X;
struct Unk0210dae0;
struct Unk0210dae0C;
struct Unk0210dbb4W;
struct Unk0210dbb4X;
struct Unk0210dbb4Y;
struct Unk0210dbb4Z;
struct Unk0210ddd0;
struct Unk0210de0c;
struct Unk0210e4acB;
struct Unk0210e4acC;
struct Unk0210e4acW;
struct Unk0210e4acX;
struct Unk0210e4acZ;
struct Unk021249c8;
struct Unk021399dc;
struct Unk0215a054;
struct Unk0215a054B;

struct Unk0210d788T {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk0210d788U {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unk0210d788V *mUnk_04[7];
    /* 20 */ s16 mUnk_20;
};

struct Unk0210d788V {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[37];
    /* bc */ u8 mUnk_bc[0x4];
};

struct Unk0210d788W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210dae0 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk0210dae0C **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x28];
    /* 54 */ s32 mUnk_54;
};

struct Unk0210dae0C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0210dbb4W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210dbb4X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210dbb4Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210dbb4Z {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unk0210ddd0 {
    /* 00 */ u8 pad_00[0xa8];
    /* a8 */ s32 mUnk_a8;
    /* ac */ u8 pad_ac[0x4];
    /* b0 */ struct Unk0206ab00 mUnk_b0;
};

struct Unk0210e4acB {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk0210de0c {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s16 mUnk_88;
    /* 08a */ u8 pad_8a[0x6];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0xa];
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x2];
    /* 0a0 */ u16 mUnk_a0;
    /* 0a2 */ u8 pad_a2[0x6];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ struct Unk0210e4acB mUnk_bc;
    /* 0bd */ u8 pad_bd[0x3];
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ struct Unk020a7fdc mUnk_c8;
    /* 0f8 */ u8 pad_f8[0x94];
    /* 18c */ struct Unk0210ed0cB *mUnk_18c;
    /* 190 */ struct Unk0208ad24 mUnk_190;
    /* 1d4 */ u8 pad_1d4[0x40];
    /* 214 */ struct Unk0210e4acC *mUnk_214;
};

struct Unk0210e4acC {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk02081174 *mUnk_1c;
};

struct Unk0210e4acZ {
    /* 0 */ s32 pad_00[1];
};

struct Unk0210e4acW {
    /* 000 */ s32 pad_00[34];
    /* 088 */ s16 mUnk_88;
    /* 08a */ u8 pad_8a[0x12];
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u8 pad_9e[0xa];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 pad_ac[1];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ struct Unk0210e4acZ mUnk_bc;
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 pad_c4[51];
    /* 190 */ u8 mUnk_190[0x84];
    /* 214 */ struct Unk0210e4acX *mUnk_214;
};

struct Unk0210e4acX {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[3];
    /* 1c */ struct Unk02081174 *mUnk_1c;
};

struct Unk0215a054B {
    /* 0 */ struct Unk0215a054 mUnk_00;
};

extern s16 data_0215a050;
extern struct Unk0215a054B data_0215a054;

void func_0210d5dc(struct Unk0210d5dc *a0, Vec3 *a1);
void func_0210d688(struct Unk020ab798 *a0, struct Unk020ab798B *a1);
void func_0210d788(struct Unk0210d788X *a0, s32 a1);
void func_0210d9e8(struct Unk020a7400 *a0);
void func_0210dae0(struct Unk0210dae0 *a0);
void func_0210db4c(struct Unk020a7470 *a0);
void func_0210dbb4(struct Unk020a7470 *a0);
void func_0210dd28(struct Unk021249c8 *a0);
void func_0210dd34(struct Unk020a7924 *a0, s32 *a1);
void func_0210ddd0(struct Unk0210ddd0 *a0);
void func_0210de0c(struct Unk0210de0c *a0);
