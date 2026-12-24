#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0206ab00;
struct Unk020aff08;
struct Unk0210b39c;
struct Unk0210b39cB;
struct Unk0210b580;
struct Unk0210b7f8;
struct Unk0210b7f8Z;
struct Unk0210b9e8X;
struct Unk0210b9e8Y;
struct Unk0210b9e8Z;
struct Unk0210bd2cW;
struct Unk0210bd2cX;
struct Unk0210bd2cY;
struct Unk0210bd2cZ;
struct Unk0210c360;
struct Unk0210c360B;
struct Unk0210c360C;
struct Unk0210c360D;
struct Unk021249c8;
struct Unk02149f38;
struct Unk02149f38B;

struct Unk02149f38B {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk0210b7f8Z {
    /* 0 */ struct Unk02149f38B mUnk_00;
};

struct Unk0210b9e8X {
    /* 0 */ s32 mUnk_00[11];
};

struct Unk0210b9e8Y {
    /* 0 */ s32 mUnk_00[6];
};

struct Unk0210b9e8Z {
    /* 0 */ s32 mUnk_00[12];
};

struct Unk0210bd2cW {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk0210bd2cX {
    /* 0 */ s32 mUnk_00[11];
};

struct Unk0210bd2cY {
    /* 0 */ s32 mUnk_00[4];
};

struct Unk0210bd2cZ {
    /* 0 */ s32 mUnk_00[8];
};

struct Unk0210c360 {
    /* 000 */ u8 pad_00[0x9c];
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x2a];
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ s32 mUnk_dc;
    /* 0e0 */ s32 mUnk_e0;
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x128];
    /* 214 */ struct Unk0210c360B *mUnk_214;
};

struct Unk0210c360C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x58];
    /* 5c */ s32 mUnk_5c;
};

struct Unk0210c360D {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0210c360B {
    /* 00 */ struct Unk0210c360C *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 pad_1a[0x2];
    /* 1c */ Vec3 mUnk_1c;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ struct Unk0210b9e8Z mUnk_40;
    /* 70 */ u8 mUnk_70[0x30];
    /* a0 */ struct Unk0210c360D *mUnk_a0;
    /* a4 */ struct Unk0210c360D *mUnk_a4;
    /* a8 */ void *mUnk_a8;
    /* ac */ void *mUnk_ac;
};

struct Unk02149f38 {
    /* 0 */ struct Unk02149f38B mUnk_00;
};

extern struct Unk02149f38 data_02149f38;
extern u8 data_02149f44[];
extern u8 data_02149f88[];
extern u8 data_02149fb4[];

void func_0210b39c(struct Unk0210b39c *a0, struct Unk0210b39c *a1, struct Unk0210b39cB *a2, s32 a3);
void func_0210b580(struct Unk0210b39cB *a0, struct Unk0210b580 *a1);
void func_0210b7f8(struct Unk0210b39c *a0, struct Unk0210b7f8 *a1);
s32 func_0210b9e0(void);
void func_0210b9e8(struct Unk021249c8 *a0);
void func_0210bcb8(struct Unk020aff08 *a0);
void func_0210bd2c(struct Unk021249c8 *a0);
