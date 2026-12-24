#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk020a7fdc;
struct Unk020a85bc;
struct Unk020a85bcU;
struct Unk020a85bcV;
struct Unk020a85bcW;
struct Unk020a85bcY;
struct Unk020a85bcZ;
struct Unk020a883c;
struct Unk020a883cU;
struct Unk020a883cV;
struct Unk020a883cW;
struct Unk020a883cX;
struct Unk020a883cY;
struct Unk020a883cZ;
struct Unk020a8ac8X;
struct Unk020a8ac8Y;
struct Unk020a8ac8Z;
struct Unk020b114c;
struct Unk020b114cB;
struct Unk020b114cC;
struct Unk020b1428;
struct Unk020b1428B;
struct Unk021249c8;
struct Unk0213e90c;

struct Unk020a85bcU {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020a85bcV {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[3];
};

struct Unk020a85bcW {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[1];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[3];
};

struct Unk020a85bcY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020a85bcZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[15];
};

struct Unk020a883cU {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020a883cV {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020a883cW {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[3];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[3];
};

struct Unk020a883cX {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[15];
};

struct Unk020a883cY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020a883cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[9];
};

struct Unk020a8ac8X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020a8ac8Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020a8ac8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[9];
};

struct Unk020b114cC {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020b114c {
    /* 0 */ struct Unk020b114cC mUnk_00;
};

struct Unk020b114cB {
    /* 0 */ struct Unk020a7fdc mUnk_00;
};

struct Unk020b1428B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020b1428 {
    /* 0 */ struct Unk020b1428B mUnk_00;
};

struct Unk0213e90c {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

extern struct Unk0213e90c data_0213e90c[];

void func_020a85bc(struct Unk020a85bc *a0);
void func_020a883c(struct Unk021249c8 *a0, struct Unk020a883c *a1);
void func_020a8a94(struct Unk021249c8 *a0, u8 *a1);
void func_020a8ac8(struct Unk021249c8 *a0, void *a1, void *a2);
