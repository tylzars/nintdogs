#pragma once

#include "types.h"

struct Unk02004f00;
struct Unk020054dcB;
struct Unk02005718;
struct Unk0200562c;
struct Unk02005690;
struct Unk02005988;
struct Unk0207d42cB;

struct Unk02005718 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ s32 mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
};

struct Unk02005690 {
    /* 00 */ u16 mUnk_00[4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e[13];
};

struct Unk020054dcB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 pad_04[0x4];
};

struct Unk0200562c {
    /* 00 */ struct Unk02005690 mUnk_00;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02005718 mUnk_2c;
    /* 74 */ struct Unk020054dcB *mUnk_74;
    /* 78 */ struct Unk02005718 mUnk_78;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
};

void func_02004f00(struct Unk02004f00 *a0, s32 a1);
void func_020054c4(struct Unk0200562c *a0, s32 a1);
void func_020054cc(struct Unk0200562c *a0, s32 a1);
void func_020054d4(struct Unk0200562c *a0, s32 a1);
void func_020054dc(struct Unk0200562c *a0, s32 a1, s32 a2);
void func_020054f8(struct Unk0200562c *a0, s32 a1);
void func_02005504(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_0200552c(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_02005554(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_0200557c(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_020055a4(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_020055cc(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
void func_020055fc(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
struct Unk0200562c *func_0200562c(struct Unk0207d42cB **a0, void *a1);
void func_02005690(struct Unk0200562c *a0, struct Unk02005690 *a1);
void func_02005718(struct Unk02005718 *a0, s32 a1);
s32 func_020058f0(void);
void func_02005928(void);
void func_02005988(struct Unk02005988 *a0);
void func_020059f8(struct Unk02005988 *a0);
