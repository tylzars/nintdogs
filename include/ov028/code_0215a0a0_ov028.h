#pragma once

#include "types.h"
#include "code_0206dc00.h"

struct Unkov028_0215a714;
struct Unkov028_0215a714B;
struct Unkov028_0215a8f8;
struct Unkov028_0215be08;
struct Unkov028_0215bfa8;
struct Unkov028_0215bfb4;
struct Unkov028_0215bfb4P;
struct Unkov028_0215c030;

struct Unkov028_0215a714 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ u32 mUnk_14;
};

struct Unkov028_0215a714B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov028_0215a8f8 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u16 mUnk_08;
};

struct Unkov028_0215be08 {
    /* 00 */ u16 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x6];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 pad_1a[0x1a];
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u8 pad_38[0x8];
};

struct Unkov028_0215bfb4P {
    /* 0 */ struct Unkov028_0215bfb4 *mUnk_00;
};

struct Unkov028_0215bfb4 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ WBTBlockInfoList mUnk_04;
    /* 038 */ u8 *mUnk_38;
    /* 03c */ void *mUnk_3c[16];
    /* 07c */ struct Unkov028_0215a714B *mUnk_7c[16];
    /* 0bc */ void *mUnk_bc[16];
    /* 0fc */ u8 pad_fc[0xa];
    /* 106 */ u16 mUnk_106;
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ struct Unkov028_0215bfa8 *mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ void *mUnk_11c;
};

struct Unkov028_0215c030 {
    /* 00 */ struct Unkov028_0215be08 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ void (*mUnk_14)();
    /* 18 */ void (*mUnk_18)();
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[1];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
};

extern u8 data_ov028_0215bf80[];
extern s16 data_ov028_0215bfa0;
extern s32 data_ov028_0215bfa4;
extern struct Unkov028_0215bfa8 *data_ov028_0215bfa8;
extern struct Unkov028_0215bfa8 *data_ov028_0215bfac;
extern struct Unkov028_0215bfa8 *data_ov028_0215bfb0;
extern struct Unkov028_0215bfb4P data_ov028_0215bfb4;
extern s64 data_ov028_0215bfb8;

void func_ov028_0215a0a0(void);
void func_ov028_0215a240(void);
void func_ov028_0215a380(s32 a0);
s32 func_ov028_0215a428(void);
void func_ov028_0215a4f4(void);
void func_ov028_0215a4f8(void);
void func_ov028_0215a528(void);
void func_ov028_0215a710(s32 a0);
void func_ov028_0215a714(struct Unkov028_0215a714 *a0);
void func_ov028_0215a8f8(struct Unkov028_0215a8f8 *a0);
void func_ov028_0215ab24(s32 a0, u8 *a1, s32 a2);
s32 func_ov028_0215ab68(void);
s32 func_ov028_0215ab98(void);
s32 func_ov028_0215abac(void);
s32 func_ov028_0215ac28(void);
s32 func_ov028_0215ac4c(void);
s32 func_ov028_0215ad10(void);
s32 func_ov028_0215ad34(void);
