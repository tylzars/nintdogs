#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0206ab00;
struct Unk020aff08;
struct Unk0210b39c;
struct Unk0210b39cB;
struct Unk0210b580;
struct Unk0210b7f8;
struct Unk0210b9e8X;
struct Unk0210c360B;
struct Unk0210c360C;
struct Unk0210c360D;
struct Unk021249c8;

struct Unk0210b9e8X {
    /* 0 */ s32 mUnk_00[11];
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

void func_0210b39c(struct Unk0210b39c *a0, struct Unk0210b39c *a1, struct Unk0210b39cB *a2, s32 a3);
void func_0210b580(struct Unk0210b39cB *a0, struct Unk0210b580 *a1);
void func_0210b7f8(struct Unk0210b39c *a0, struct Unk0210b7f8 *a1);
s32 func_0210b9e0(void);
void func_0210b9e8(struct Unk021249c8 *a0);
void func_0210bcb8(struct Unk020aff08 *a0);
void func_0210bd2c(struct Unk021249c8 *a0);

struct Unk0206ab00;
struct Unk020a7400;
struct Unk020a85bc;
struct Unk020ab798;
struct Unk020ab798B;
struct Unk020b114c;
struct Unk020b114cB;
struct Unk020c3b60;
struct Unk0210c360;
struct Unk021249c8;
struct Unk0210b9e8X;

extern const u8 data_02131664[];
extern u8 data_02149fe0[];
extern u8 data_02149ff4[];

void func_0210c014(struct Unk021249c8 *a0);
void func_0210c360(struct Unk021249c8 *a0);
void func_0210c4b4(struct Unk021249c8 *a0, s32 a1);
void func_0210c4d4(struct Unk020c3b60 *a0, Vec3 *a1);
void func_0210c4f0(struct Unk020a85bc *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2);
void func_0210c558(struct Unk020ab798 *a0, struct Unk020ab798B *a1);
void func_0210c568(void *a0);
void func_0210c620(struct Unk021249c8 *a0);
void func_0210c6fc(struct Unk021249c8 *a0);
void func_0210c790(struct Unk021249c8 *a0);
void func_0210c79c(struct Unk021249c8 *a0, s32 *a1);
void func_0210c8ec(struct Unk020a7400 *a0, s32 a1, s32 a2);
void func_0210c938(struct Unk020a7400 *a0);
