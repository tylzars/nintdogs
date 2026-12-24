#pragma once

#include "types.h"

struct Unk02004f00;
struct Unk02004f00Z;
struct Unk020054c4;
struct Unk020054cc;
struct Unk020054d4;
struct Unk020054dc;
struct Unk020054dcB;
struct Unk020054f8;
struct Unk02005504;
struct Unk0200552c;
struct Unk02005554;
struct Unk0200557c;
struct Unk020055a4;
struct Unk020055cc;
struct Unk020055fc;
struct Unk0200562c;
struct Unk02005718;
struct Unk02005988;
struct Unk020059f8;
struct Unk02005a68;
struct Unk02005dc0;
struct Unk02005de4;
struct Unk0207d42cB;

struct Unk02004f00Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020054c4 {
    /* 00 */ u8 pad_00[0xb8];
    /* b8 */ s32 mUnk_b8;
};

struct Unk020054cc {
    /* 00 */ u8 pad_00[0x6c];
    /* 6c */ s32 mUnk_6c;
};

struct Unk020054d4 {
    /* 00 */ u8 pad_00[0xbc];
    /* bc */ s32 mUnk_bc;
};

struct Unk020054dc {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ struct Unk020054dcB *mUnk_74;
};

struct Unk020054dcB {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
};

struct Unk020054f8 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ u16 *mUnk_74;
};

struct Unk02005504 {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u16 mUnk_3c;
};

struct Unk0200552c {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u16 mUnk_3c;
};

struct Unk02005554 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
};

struct Unk0200557c {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
};

struct Unk020055a4 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
};

struct Unk020055cc {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
};

struct Unk020055fc {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u16 mUnk_0c;
};

struct Unk0200562c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 pad_04[0x6];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x20];
    /* 2c */ struct Unk020055a4 mUnk_2c;
    /* 5c */ u8 pad_5c[0x18];
    /* 74 */ struct Unk0200562c *mUnk_74;
    /* 78 */ struct Unk020055a4 mUnk_78;
};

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

struct Unk020059f8 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 (*mUnk_14)();
};

struct Unk02005a68 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
};

struct Unk02005dc0 {
    /* 00 */ u8 pad_00[0x1a];
    /* 1a */ s8 mUnk_1a[1];
};

struct Unk02005de4 {
    /* 00 */ u8 pad_00[0x1a];
    /* 1a */ s8 mUnk_1a[1];
};

void func_02004f00(struct Unk02004f00 *a0, s32 a1);
void func_020054c4(struct Unk020054c4 *a0, s32 a1);
void func_020054cc(struct Unk020054cc *a0, s32 a1);
void func_020054d4(struct Unk020054d4 *a0, s32 a1);
void func_020054dc(struct Unk020054dc *a0, s32 a1, s32 a2);
void func_020054f8(struct Unk020054f8 *a0, s32 a1);
void func_02005504(struct Unk02005504 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_0200552c(struct Unk0200552c *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_02005554(struct Unk02005554 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_0200557c(struct Unk0200557c *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_020055a4(struct Unk020055a4 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_020055cc(struct Unk020055cc *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
void func_020055fc(struct Unk020055fc *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
struct Unk0200562c *func_0200562c(struct Unk0207d42cB **a0, void *a1);
void func_02005690(s32 a0, void *a1);
void func_02005718(struct Unk02005718 *a0, s32 a1);
s32 func_020058f0(void);
void func_02005928(void);
void func_02005988(struct Unk02005988 *a0);
void func_020059f8(struct Unk020059f8 *a0);
