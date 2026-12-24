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
    /* 28 */ struct Unk021399dc mUnk_28;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ struct Unk020a7fdc mUnk_40;
    /* 70 */ struct Unk020a7fdc mUnk_70;
    /* a0 */ struct Unk0210c360D *mUnk_a0;
    /* a4 */ struct Unk0210c360D *mUnk_a4;
    /* a8 */ void *mUnk_a8;
    /* ac */ void *mUnk_ac;
};

struct Unk02149f38 {
    /* 0 */ struct Unk02149f38B mUnk_00;
};

extern struct Unk02149f38 data_02149f38;
extern struct Unk0210b9e8Y data_02149f44;
extern struct Unk0210b9e8X data_02149f88;
extern struct Unk0210b9e8X data_02149fb4;

void func_0210b39c(struct Unk0210b39c *a0, struct Unk0210b39c *a1, struct Unk0210b39cB *a2, s32 a3);
void func_0210b580(struct Unk0210b39cB *a0, struct Unk0210b580 *a1);
void func_0210b7f8(struct Unk0210b39c *a0, struct Unk0210b7f8 *a1);
s32 func_0210b9e0(void);
void func_0210b9e8(struct Unk021249c8 *a0);
void func_0210bcb8(struct Unk020aff08 *a0);
void func_0210bd2c(struct Unk021249c8 *a0);
