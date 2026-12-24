#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"

struct Unk0200db3c;
struct Unk0206ab00;
struct Unk0208ad24;
struct Unk020a7400;
struct Unk0210c990U;
struct Unk0210c990V;
struct Unk0210c990W;
struct Unk0210c990X;
struct Unk0210cdb8V;
struct Unk0210cdb8W;
struct Unk0210cdb8X;
struct Unk0210cdb8Y;
struct Unk0210cdb8Z;
struct Unk0210cfecW;
struct Unk0210cfecX;
struct Unk0210cfecY;
struct Unk0210cfecZ;
struct Unk0210d3dcZ;
struct Unk0210d51c;
struct Unk0210d51cB;
struct Unk0210d51cC;
struct Unk0210d51cD;
struct Unk0210d5dc;
struct Unk0210d5dcB;
struct Unk0210d5dcC;
struct Unk0210d788X;
struct Unk0210d788Y;
struct Unk0210d788Z;
struct Unk021399dc;

struct Unk0210c990U {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210c990V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210c990W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210cdb8V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210cdb8W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210cdb8X {
    /* 0 */ struct Unk0200db3c mUnk_00;
};

struct Unk0210cdb8Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210cdb8Z {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unk0210cfecW {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210cfecX {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210cfecY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210cfecZ {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk0210d3dcZ {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk0210d51cC {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk0210d51c {
    /* 000 */ u8 pad_00[0x24];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x88];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x4];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ struct Unk0210d51cC mUnk_bc;
    /* 0bd */ u8 pad_bd[0xd3];
    /* 190 */ struct Unk0208ad24 mUnk_190;
    /* 1d4 */ u8 pad_1d4[0x40];
    /* 214 */ struct Unk0210d51cD *mUnk_214;
};

struct Unk0210d51cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
};

struct Unk0210d51cD {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
};

struct Unk0210d5dcB {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk0210d5dc {
    /* 000 */ u8 pad_00[0x24];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x8c];
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ u8 pad_b8[0x4];
    /* 0bc */ struct Unk0210d5dcB mUnk_bc;
    /* 0bd */ u8 pad_bd[0xd3];
    /* 190 */ struct Unk0208ad24 mUnk_190;
    /* 1d4 */ u8 pad_1d4[0x40];
    /* 214 */ struct Unk0210d5dcC *mUnk_214;
};

struct Unk0210d5dcC {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
};

struct Unk0210d788Z {
    /* 0 */ s32 pad_00[1];
};

struct Unk0210d788Y {
    /* 0 */ s32 pad_00[1];
};

struct Unk0210d788X {
    /* 00 */ s32 pad_00[34];
    /* 88 */ s16 mUnk_88;
    /* 8a */ u8 pad_8a[0x26];
    /* b0 */ struct Unk0210d788Z mUnk_b0;
    /* b4 */ s32 pad_b4[2];
    /* bc */ struct Unk0210d788Y mUnk_bc;
};

extern u8 data_0214a008[];

void func_0210c990(struct Unk0210c990X *a0);
s32 func_0210cd5c(struct Unk0206ab00 *a0, s32 a1);
void func_0210cdb8(struct Unk020a7400 *a0);
void func_0210cfec(struct Unk020a7400 *a0);
void func_0210d178(struct Unk020a7400 *a0);
void func_0210d3dc(struct Unk020a7400 *a0, s32 a1);
void func_0210d51c(struct Unk0210d51c *a0, struct Unk0210d51cB *a1);
