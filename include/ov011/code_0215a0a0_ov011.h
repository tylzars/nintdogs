#pragma once

#include "types.h"
#include "code_0203de80.h"
#include "main/code_0203ec80.h"

struct Unk0207d42cB;
struct Unk02089ccc;
struct Unk0208a664B;
struct Unk020c7b00;
struct Unk020c8068;
struct Unk020c9f94;
struct Unkov011_0215a8ccZ;
struct Unkov011_0215ab48;
struct Unkov011_0215ac2c;
struct Unkov011_0215ac2cB;
struct Unkov011_0215ac2cC;
struct Unkov011_0215ad94;
struct Unkov011_0215b3c4B;
struct Unk02159e2c;

struct Unkov011_0215a8ccZ {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 (*mUnk_04)();
    /* 8 */ s32 (*mUnk_08)();
    /* c */ s32 pad_0c[1];
};

struct Unkov011_0215ab48 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ struct Unk020c8068 *mUnk_04;
    /* 008 */ struct Unk0208a664B mUnk_08;
    /* 070 */ u8 pad_70[0x7f4];
    /* 864 */ u16 mUnk_864;
    /* 866 */ s16 mUnk_866;
    /* 868 */ u16 mUnk_868;
    /* 86a */ u16 mUnk_86a;
    /* 86c */ u16 mUnk_86c;
    /* 86e */ u16 mUnk_86e;
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 mUnk_874;
    /* 878 */ u16 mUnk_878;
    /* 87a */ u16 mUnk_87a;
    /* 87c */ u8 mUnk_87c[0x4];
};

struct Unkov011_0215ac2c {
    /* 00 */ u8 pad_00[0x6c];
    /* 6c */ struct Unk0207d42cB **mUnk_6c;
    /* 70 */ u8 pad_70[0x24];
    /* 94 */ struct Unkov011_0215ac2cB *mUnk_94;
};

struct Unkov011_0215ac2cB {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ struct Unkov011_0215ac2cC *mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x66];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ u16 mUnk_94;
    /* 96 */ u8 pad_96[0x2];
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
};

struct Unkov011_0215ac2cC {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unkov011_0215ad94 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unkov011_0215b3c4B {
    /* 000 */ struct Unk02159e2c *mUnk_00;
    /* 004 */ struct Unk020c7b00 *mUnk_04;
    /* 008 */ struct Unk0208a664B mUnk_08;
    /* 070 */ u8 pad_70[0x7f4];
    /* 864 */ u16 mUnk_864;
    /* 866 */ s16 mUnk_866;
    /* 868 */ s16 mUnk_868;
    /* 86a */ u16 mUnk_86a;
    /* 86c */ u16 mUnk_86c;
    /* 86e */ u16 mUnk_86e;
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 mUnk_874;
    /* 878 */ s16 mUnk_878;
    /* 87a */ s16 mUnk_87a;
    /* 87c */ struct Unk02089ccc mUnk_87c;
};

extern const u8 data_ov011_0215b328[];
extern const u8 data_ov011_0215b338[];
extern const u8 data_ov011_0215b348[];
extern const u16 data_ov011_0215b358[];
extern char data_ov011_0215b3a0[];
extern struct Unkov011_0215b3c4B *data_ov011_0215b3c4;

s32 func_ov011_0215a0a0(void);
void func_ov011_0215a168(void);
void func_ov011_0215a184(void);
void func_ov011_0215a76c(void);
void *func_ov011_0215a8cc(struct Unk0207d42cB **a0);
struct Unk020c9f94 *func_ov011_0215aa9c(struct Unk0207d42cB **a0, s32 a1);
struct Unkov011_0215ab48 *func_ov011_0215ab48(struct Unk0207d42cB **a0);
void func_ov011_0215ac2c(struct Unkov011_0215ac2c *a0, s32 a1);
void func_ov011_0215ad64(s32 a0, struct Unkov011_0215ad94 *a1);
void func_ov011_0215ad74(s32 a0, struct Unkov011_0215ad94 *a1);
