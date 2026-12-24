#pragma once

#include "types.h"

struct Unk0207d42cB;
struct Unk020d4d94;
struct Unk020d4e8c;
struct Unk02156ec0;
struct Unk02159e68B;
struct Unk02159e6c;

struct Unk020d50a4B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
};

struct Unk020d50a4 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
};

struct Unk020d4d94 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ s16 mUnk_74;
    /* 76 */ u8 pad_76[0x2];
    /* 78 */ u16 mUnk_78;
    /* 7a */ u8 pad_7a[0x16];
    /* 90 */ s16 mUnk_90;
    /* 92 */ s16 mUnk_92;
};

struct Unk020d4e8c {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ s16 mUnk_74;
    /* 76 */ u8 pad_76[0x2];
    /* 78 */ u16 mUnk_78;
    /* 7a */ u8 pad_7a[0x16];
    /* 90 */ s16 mUnk_90;
    /* 92 */ s16 mUnk_92;
};

struct Unk02159e68B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[0x4];
};

struct Unk02159e6c {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

extern s32 data_0214427c;
extern struct Unk02159e68B *data_02159e68;
extern struct Unk02159e6c *data_02159e6c;

void func_020d4d94(struct Unk020d4d94 *a0);
void func_020d4e8c(struct Unk020d4e8c *a0);
s32 *func_020d5040(void);
s32 *func_020d5054(void);
s32 func_020d5068(void);
void func_020d50a4(void);
s32 func_020d5430(void);
void func_020d5610(struct Unk0207d42cB **a0);
void func_020d5698(void);
void func_020d569c(s32 *a0, s32 a1);
void func_020d56f0(void);
struct Unk02156ec0 *func_020d5730(void);
void func_020d57d4(void);
s32 func_020d57f4(struct Unk02159e6c *a0);
void func_020d5978(struct Unk0207d42cB **a0, s32 *a1, s32 a2);
void func_020d59e0(void);
