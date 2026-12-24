#pragma once

#include "types.h"

struct Unk02005988;
struct Unk02005a68;
struct Unk02005a68Y;
struct Unk02005a68Z;
struct Unk02005c84;
struct Unk02005dc0;
struct Unk02005de4;
struct Unk02005e08;
struct Unk02006074Z;
struct Unk020062a4Z;
struct Unk0200657c;
struct Unk0200658cZ;
struct Unk0200669c;
struct Unk020067c8;
struct Unk02006fd8;
struct Unk02073888B;
struct Unk0214cf5cB;
struct Unk0214d5fc;
struct Unk0214d624;
struct Unk0214d628B;

struct Unk02005a68Y {
    /* 00 */ u8 pad_00[0x1a];
    /* 1a */ s8 mUnk_1a;
};

struct Unk02005a68Z {
    /* 00 */ u8 pad_00[0x1a];
    /* 1a */ s8 mUnk_1a;
};

struct Unk02005e08 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
};

struct Unk02006074Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[7];
};

struct Unk020062a4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[1];
    /* 14 */ s32 mUnk_14;
};

struct Unk0200657c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0200658cZ {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s32 pad_10[1];
};

struct Unk0200669c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u16 mUnk_02;
};

struct Unk020067c8 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
};

struct Unk02006fd8 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk02073888B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ void *mUnk_04;
};

struct Unk0214cf5cB {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ void *mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ struct Unk02073888B *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unk0214d624 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u16 mUnk_02;
};

struct Unk0214d628B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ struct Unk020067c8 *mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

extern s32 data_0214cf54;
extern u8 data_0214cf60[];
extern u16 data_0214cfe0[];
extern struct Unk0214cf5cB *data_0214cf58;
extern struct Unk0214cf5cB *data_0214cf5c;
extern struct Unk020062a4Z data_0214d5e0;
extern struct Unk0214d624 data_0214d624;
extern struct Unk0214d628B *data_0214d628;

void func_02005a68(struct Unk02005a68 *a0);
void func_02005c84(struct Unk02005c84 *a0);
struct Unk02005988 *func_02005d68(struct Unk02005988 *a0, s32 a1);
void func_02005dc0(struct Unk02005dc0 *a0, s32 a1);
void func_02005de4(struct Unk02005de4 *a0, s32 a1);
void func_02005e08(struct Unk02005e08 *a0);
void func_02005e64(void);
void func_02005e68(u8 a0, u8 a1, const u8 *a2, ...);
void func_02005f74(void);
void func_02005fc0(void);
void func_02005fd4(void);
s32 *func_02006018(void);
void func_02006074(s32 *a0, u8 *a1, u8 *a2);
s32 func_0200615c(void);
void func_020061f4(s32 a0);
void func_020062a4(s32 a0, s32 a1, s32 a2, u32 a3);
void func_02006338(s32 a0, s32 a1, s32 a2);
void func_02006350(void);
void func_020063bc(void);
void func_02006410(s32 a0, struct Unk0214d5fc *a1);
void func_0200657c(struct Unk0200657c *a0);
void func_0200658c(void);
void func_02006678(void);
void func_0200669c(struct Unk0200669c *a0);
s32 func_020066b8();
void func_020066bc();
s32 func_020066c0(u32 a0);
s32 func_020066f0(u32 a0, s32 (*a1)());
