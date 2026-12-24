#pragma once

#include "types.h"

struct Unk0207d42cB;
struct Unk020d154c;
struct Unk020d21e4;
struct Unk020d21e4Y;
struct Unk020d21e4Z;
struct Unk020d2394Y;
struct Unk020d2394Z;
struct Unk020d25acW;
struct Unk020d25acX;
struct Unk020d25acY;
struct Unk020d25acZ;
struct Unk020d29f4Z;
struct Unk02130ea4;
struct Unk02159e5cB;
struct Unk02159e64;

struct Unk020d21e4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u16 mUnk_0c[11];
    /* 22 */ u16 mUnk_22[27];
    /* 58 */ u16 mUnk_58;
    /* 5a */ u8 mUnk_5a;
    /* 5b */ u8 mUnk_5b;
};

struct Unk020d21e4Y {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
    /* 6 */ u8 pad_06[0x2];
};

struct Unk020d21e4Z {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u16 mUnk_04[10];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a[26];
    /* 4e */ u16 mUnk_4e;
    /* 50 */ s32 pad_50[1];
};

struct Unk020d2394Y {
    /* 0 */ s32 pad_00[2];
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct Unk020d2394Z {
    /* 000 */ u16 mUnk_00[1];
    /* 002 */ u8 mUnk_02;
    /* 003 */ u8 mUnk_03;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u8 mUnk_08[0x4];
    /* 00c */ u8 mUnk_0c[0x30];
    /* 03c */ s16 mUnk_3c[0xa];
    /* 050 */ s16 mUnk_50[0xa];
    /* 064 */ u16 mUnk_64;
    /* 066 */ u16 mUnk_66;
    /* 068 */ u16 mUnk_68;
    /* 06a */ u16 mUnk_6a;
    /* 06c */ u16 mUnk_6c;
    /* 06e */ u8 pad_6e[0x1];
    /* 06f */ u8 mUnk_6f;
    /* 070 */ u16 mUnk_70;
    /* 072 */ u8 mUnk_72;
    /* 073 */ u8 pad_73[0x1];
    /* 074 */ u8 mUnk_74[0x2];
    /* 076 */ u16 mUnk_76;
    /* 078 */ u8 pad_78[0x5d6];
    /* 64e */ u16 mUnk_64e;
    /* 650 */ s32 pad_650[96];
    /* 7d0 */ u16 mUnk_7d0;
    /* 7d2 */ u16 mUnk_7d2;
    /* 7d4 */ u16 mUnk_7d4;
    /* 7d6 */ u8 pad_7d6[0x2];
    /* 7d8 */ u16 mUnk_7d8;
    /* 7da */ u16 mUnk_7da;
    /* 7dc */ u16 mUnk_7dc;
    /* 7de */ u8 pad_7de[0x2];
    /* 7e0 */ u16 mUnk_7e0;
    /* 7e2 */ u16 mUnk_7e2;
    /* 7e4 */ u16 mUnk_7e4;
};

struct Unk020d25acW {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020d25acX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020d25acY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020d25acZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020d29f4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
};

struct Unk02130ea4 {
    /* 0 */ void *mUnk_00;
    /* 4 */ s32 (*mUnk_04)();
};

struct Unk02159e5cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x2];
    /* 12 */ u16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
};

extern struct Unk02130ea4 data_02130ea4[];
extern s32 data_02143c58;
extern u8 *data_02143c64;
extern void *data_02143c6c;
extern s32 data_02143c74;
extern u8 data_02143cc4[];
extern struct Unk02159e5cB *data_02159e5c;
extern s32 data_02159e60;

void func_020d21e4(struct Unk020d21e4 *a0);
void func_020d2394(struct Unk020d2394Z *a0, s32 *a1, s32 a2);
void *func_020d25ac(s32 a0);
void func_020d28b0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
struct Unk020d154c *func_020d28d8(s32 a0, s32 a1);
void *func_020d29d4(struct Unk020d154c *a0, s32 a1);
void *func_020d29e4(struct Unk020d154c *a0, s32 a1);
void func_020d29f4(s32 *a0, s32 a1, s32 a2);
void func_020d2aa8(void);
void func_020d2afc(s32 a0);
s32 func_020d2b28(s32 a0, void *a1);
void func_020d2b80(struct Unk0207d42cB **a0);
struct Unk02159e64 *func_020d2c10(void);
struct Unk02159e64 *func_020d2c38(void);
struct Unk02159e64 *func_020d2c64(s32 a0, s32 a1, s32 (*a2)(), s32 (*a3)(), s32 (*a4)());
void func_020d2d20(void);
