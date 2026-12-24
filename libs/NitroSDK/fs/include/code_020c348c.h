#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_020a6d78.h"

struct Unk0208bad4;
struct Unk020a7400;
struct Unk020a85bc;
struct Unk020ab798;
struct Unk020b114c;
struct Unk020b114cB;
struct Unk020b15c0;
struct Unk020b15c0B;
struct Unk020c2d2c;
struct Unk020c348cZ;
struct Unk020c36c0Z;
struct Unk020c38e4;
struct Unk020c39f8X;
struct Unk020c39f8Y;
struct Unk020c39f8Z;
struct Unk020c3b60;
struct Unk020c3b7cZ;
struct Unk020c3f1c;
struct Unk020c3f1cX;
struct Unk020c3f1cY;
struct Unk020c3f1cZ;
struct Unk020c4038;
struct Unk0210c990;
struct Unk02112cac;
struct Unk02112cacC;
struct Unk021249c8;
struct Unk0215a054;

struct Unk020b15c0B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020b15c0 {
    /* 0 */ struct Unk020b15c0B mUnk_00;
};

struct Unk020c348cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020c36c0Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020c39f8X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020c39f8Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020c39f8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020c3b7cZ {
    /* 0 */ struct Unk0215a054 mUnk_00;
};

struct Unk020c3f1c {
    /* 000 */ u8 pad_00[0x90];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x2];
    /* 094 */ s16 mUnk_94;
    /* 096 */ u8 pad_96[0x12];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ u8 pad_ac[0x1c];
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ s32 mUnk_dc;
    /* 0e0 */ s32 mUnk_e0;
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0xa4];
    /* 190 */ struct Unk0208bad4 mUnk_190;
    /* 1b8 */ u8 pad_1b8[0x5c];
    /* 214 */ struct Unk020c4038 *mUnk_214;
};

struct Unk020c3f1cX {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020c3f1cY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020c3f1cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020c4038 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210c990 {
    /* 00 */ struct Unk020c38e4 *mUnk_00;
    /* 04 */ struct Unk02112cac *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ u16 mUnk_10;
};

struct Unk02112cac {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02112cacC **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unk02112cacC {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

extern s32 data_02156f7c;

void func_020c348c();
void func_020c36b8(struct Unk020c2d2c *a0, s32 a1);
void func_020c36c0(struct Unk020c2d2c *a0, s32 a1);
void func_020c38e4(struct Unk020a7400 *a0);
void func_020c39f8(struct Unk020a7400 *a0);
void func_020c3b54(struct Unk021249c8 *a0, s32 a1);
void func_020c3b60(struct Unk020c3b60 *a0, Vec3 *a1);
void func_020c3b7c(struct Unk020a85bc *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2);
void func_020c3f04(struct Unk020ab798 *a0, struct Unk020b15c0 *a1);
void func_020c3f1c(struct Unk020c3f1c *a0);
