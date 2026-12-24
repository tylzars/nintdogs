#pragma once

#include "types.h"
#include "code_0209b160.h"
#include "code_020c1b80.h"
#include "code_020c4038.h"

struct Unk0207d42cB;
struct Unk020edc34;
struct Unk0211a140W;
struct Unk0211a140X;
struct Unk0211a140Y;
struct Unk0211a1f8Z;
struct Unk0211a4d0W;
struct Unk0211a4d0X;
struct Unk0211a4d0Y;
struct Unk0211a4d0Z;
struct Unk0211a864;
struct Unk0211a864W;
struct Unk0211a864X;
struct Unk0211a864Y;
struct Unk0211a864Z;
struct Unk0211ad1c;
struct Unk02131814;
struct Unk02131b24;
struct Unk02131b48;
struct Unk02131b49;
struct Unk0214a3d0;
struct Unk0214b300;
struct Unk0214b300B;
struct Unk0214b30c;
struct Unk0214b30cB;
struct Unk0214b318;
struct Unk0214b318B;
struct Unk02159e2c;
struct Unk0215a07c;

struct Unk0211a140W {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ struct Unk0211a140Y mUnk_20;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30[12];
    /* 60 */ u8 mUnk_60;
    /* 61 */ u8 pad_61[0x3];
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
};

struct Unk0211a1f8Z {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 pad_03[0x5];
};

struct Unk0214b318B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0211a4d0W {
    /* 0 */ struct Unk0214b318B mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk0214b30cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0211a4d0X {
    /* 0 */ struct Unk0214b30cB mUnk_00;
};

struct Unk0214b300B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0211a4d0Y {
    /* 0 */ struct Unk0214b300B mUnk_00;
};

struct Unk0211a4d0Z {
    /* 00 */ s32 pad_00[12];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unk0211a864W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0211a864X {
    /* 00 */ struct Unk0211a864 mUnk_00;
    /* 30 */ s32 pad_30[24];
};

struct Unk0211a864Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0211a864Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0211ad1c {
    /* 0000 */ u8 pad_00[0x1c90];
    /* 1c90 */ s32 mUnk_1c90;
};

struct Unk02131814 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
};

struct Unk02131b24 {
    /* 0 */ u16 mUnk_00[6];
};

struct Unk02131b49 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x7];
};

struct Unk0214b300 {
    /* 0 */ struct Unk0214b300B mUnk_00;
};

struct Unk0214b30c {
    /* 0 */ struct Unk0214b30cB mUnk_00;
};

struct Unk0214b318 {
    /* 0 */ struct Unk0214b318B mUnk_00;
};

extern struct Unk02131814 data_02131814[];
extern s32 data_02131ad8;
extern struct Unk02131b24 data_02131b24[];
extern struct Unk02131b48 data_02131b48[];
extern struct Unk02131b49 data_02131b49[];
extern struct Unk0214b300 data_0214b300;
extern struct Unk0214b30c data_0214b30c;
extern struct Unk0214b318 data_0214b318;
extern struct Unk0215a07c *data_0215a07c;

void func_0211a140(s32 a0, struct Unk0211a140X *a1);
struct Unk0214a3d0 *func_0211a1e4(s32 a0);
struct Unk02131b48 *func_0211a1f8(s32 a0, s32 a1, s32 a2);
struct Unk0215a07c *func_0211a420(void);
void func_0211a438(void);
void func_0211a450(s32 a0, s32 a1);
void func_0211a4d0(s32 a0, s32 a1, s32 a2);
void func_0211a864(void);
void func_0211aaf8(void);
void func_0211abf8(void);
void func_0211ac18(void);
struct Unk0215a07c **func_0211ac34(void);
struct Unk0215a07c *func_0211ac68(struct Unk0207d42cB **a0, struct Unk02159e2c *a1);
s32 func_0211ad00(void);
struct Unk020edc34 *func_0211ad1c(struct Unk0211ad1c *a0);
void func_0211ad90(void);
void func_0211ad94(void);
void func_0211ade8(void);
