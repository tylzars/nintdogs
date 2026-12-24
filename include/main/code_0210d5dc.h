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
struct Unk0210dbb4W;
struct Unk0210ebdc;
struct Unk0210dbb4X;
struct Unk0210dbb4Y;
struct Unk0210dbb4Z;
struct Unk0210ddd0;
struct Unk0210de0c;
struct Unk0210e4acC;
struct Unk021249c8;
struct Unk021399dc;
struct Unk0215a054;
struct Unk0215a054B;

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
    /* 0bc */ Vec3 mUnk_bc;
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

struct Unk0215a054B {
    /* 0 */ struct Unk0215a054 mUnk_00;
};

extern s16 data_0215a050;
extern struct Unk0215a054B data_0215a054;

void func_0210d5dc(struct Unk020a7400 *a0, Vec3 *a1);
void func_0210d688(struct Unk020ab798 *a0, struct Unk020ab798B *a1);
void func_0210d788(struct Unk020a7400 *a0, s32 a1);
void func_0210d9e8(struct Unk020a7400 *a0);
void func_0210dae0(struct Unk0210ebdc *a0);
void func_0210db4c(struct Unk020a7470 *a0);
void func_0210dbb4(struct Unk020a7470 *a0);
void func_0210dd28(struct Unk021249c8 *a0);
void func_0210dd34(struct Unk020a7924 *a0, s32 *a1);
void func_0210ddd0(struct Unk0210ddd0 *a0);
void func_0210de0c(struct Unk0210de0c *a0);
