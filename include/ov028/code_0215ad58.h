#pragma once

#include "types.h"

struct Unk020bd8fc;
struct Unk020be218;
struct Unk020bfbe8;
struct Unk020bfe18;
struct Unk020c0278;
struct Unk020c02d0;
struct Unkov028_0215afa0;
struct Unkov028_0215b32cY;
struct Unkov028_0215b32cZ;
struct Unkov028_0215b4b4Z;
struct Unkov028_0215bfa8;
struct Unkov028_0215bfb4;
struct Unkov028_0215c030;

struct Unkov028_0215afa0 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x6];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unkov028_0215b32cY {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 pad_04[8];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 pad_2c[3];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
};

struct Unkov028_0215b32cZ {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 pad_04[1];
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unkov028_0215b4b4Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)();
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 pad_2c[3];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
};

extern u8 data_ov028_0215bf24[];
extern struct Unkov028_0215c030 *data_ov028_0215c030;

void func_ov028_0215ad58(void);
void func_ov028_0215ad8c(void);
s32 func_ov028_0215add8(void);
void func_ov028_0215ae28(struct Unkov028_0215bfa8 *a0, s32 a1);
struct Unkov028_0215bfb4 *func_ov028_0215ae44(void);
void func_ov028_0215ae88(s32 *a0, void *a1, s32 a2);
void func_ov028_0215af9c(void);
void func_ov028_0215afa0(struct Unkov028_0215afa0 *a0);
void func_ov028_0215b088(s32 a0);
void func_ov028_0215b0cc(struct Unk020bd8fc *a0);
void func_ov028_0215b180(struct Unk020be218 *a0);
void func_ov028_0215b2f4(struct Unk020bfbe8 *a0);
void func_ov028_0215b32c(struct Unkov028_0215b32cZ *a0);
void func_ov028_0215b4b4(struct Unk020bfe18 *a0);
void func_ov028_0215b650(void);
void func_ov028_0215b654(struct Unk020c0278 *a0);
void func_ov028_0215b684(struct Unk020c02d0 *a0);
void func_ov028_0215b6b4(s32 (*a0)());
void *func_ov028_0215b6c8(void (*a0)());
void func_ov028_0215b6dc(void *a0, u32 a1);
s32 func_ov028_0215b77c(void);
struct Unkov028_0215c030 *func_ov028_0215b790(void);
s32 func_ov028_0215b7a4(void);
s32 func_ov028_0215b7ec(void);
s32 func_ov028_0215b7f8(void);
void func_ov028_0215b80c(struct Unkov028_0215bfb4 *a0, struct Unkov028_0215bfb4 *a1, s32 a2);
s32 func_ov028_0215b964(void);
