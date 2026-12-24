#pragma once

#include "types.h"
#include "code_0209d0ac.h"

struct Unk020a2428;
struct Unk020a3c68Z;
struct Unk020a3cacZ;
struct Unk020d154c;

struct Unk020a2428A {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020a2428B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk020a2428 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ struct Unk020a2428A mUnk_24[5];
    /* 004c */ struct Unk020a2428B mUnk_4c[3];
    /* 0064 */ struct Unk020a2428B mUnk_64[5];
    /* 008c */ struct Unk02123cfc_108 mUnk_8c[3];
    /* 00b0 */ struct Unk02123cfc_108 mUnk_b0[5];
    /* 00ec */ u8 pad_ec[0x1b2c];
    /* 1c18 */ u16 mUnk_1c18;
    /* 1c1a */ u16 mUnk_1c1a;
    /* 1c1c */ u8 pad_1c1c[0xd8];
    /* 1cf4 */ s32 mUnk_1cf4;
};

struct Unk020a3c68Z {
    /* 0 */ s32 pad_00[4];
};

struct Unk020a3cacZ {
    /* 0 */ s32 pad_00[4];
};

struct Unk020d154c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ void *mUnk_14;
};

void func_020a2428(struct Unk020a2428 *a0, s32 a1);

struct Unk020a31f4;

struct Unk020a31f4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ s32 mUnk_20;
};

void func_020a31f4(struct Unk020a31f4 *a0);
void func_020a3228(void);

struct Unk020a322cW;
struct Unk020a322cX;
struct Unk020a322cY;
struct Unk020a322cZ;
struct Unk02145f98B;

struct Unk020a322cV {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020a322cT {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk020a322cZ {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
};

struct Unk020a322cY {
    /* 0 */ s32 pad_00[4];
};

struct Unk020a322cX {
    /* 0 */ s32 pad_00[4];
};

struct Unk020a322cW {
    /* 0000 */ struct Unk020a322cZ mUnk_00[1];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 pad_14[2];
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 pad_20[1];
    /* 0024 */ struct Unk020a322cV mUnk_24[5];
    /* 004c */ struct Unk020a322cT mUnk_4c[8];
    /* 008c */ s32 pad_8c[24];
    /* 00ec */ struct Unk020a322cY mUnk_ec;
    /* 00fc */ s32 pad_fc[8];
    /* 011c */ struct Unk020a322cX mUnk_11c;
    /* 012c */ s32 pad_12c[1778];
    /* 1cf4 */ s32 mUnk_1cf4;
};

extern struct Unk02145f98B data_0213e26c;

void func_020a322c(struct Unk020a322cW *a0);
