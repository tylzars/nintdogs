#pragma once

#include "types.h"
#include "code_02085d14.h"

struct Unk02006cb4;
struct Unk0207d42cB;
struct Unk020edc34;
struct Unk020fbca0;
struct Unk020fbcb0;
struct Unk020fbe04A;
struct Unk020fbe04B;
struct Unk020fbe04C;
struct Unk020fbde0;
struct Unk020fbde0B;
struct Unk020fc0ecW;
struct Unk020fc0ecX;
struct Unk020fc0ecY;
struct Unk020fc3f4;
struct Unk020fc55c;
struct Unk020fc574;
struct Unk020fc584;
struct Unk020ff1b4Y;
struct Unk02145210;
struct Unk02145214;
struct Unkov001_0215c540;

struct Unk020fbca0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020fbde0 {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
};

struct Unk020fbde0B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0xc];
};

struct Unk020fbe04A {
    /* 0 */ s16 mUnk_00_0 : 12;
    /* 0 */ s16 mUnk_00_c : 4;
};

struct Unk020fbe04B {
    /* 0 */ struct Unk020fbe04A mUnk_00;
    /* 2 */ struct Unk020fbe04A mUnk_02;
    /* 4 */ s32 mUnk_04;
};

struct Unk020fbe04C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
    /* c */ s16 mUnk_0c;
    /* e */ u8 pad_0e[0x2];
};

struct Unk020fc0ecW {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020fc0ecX {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct Unk020fc0ecY {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unk020fc55c {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unk020fc574 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unk020fc584 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x10];
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u16 mUnk_20;
    /* 022 */ u16 mUnk_22;
    /* 024 */ u8 pad_24[0x848];
    /* 86c */ s32 mUnk_86c;
};

struct Unk02145210 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
};

struct Unk02145214 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x6];
};

extern u8 data_02145088[];
extern u8 data_02145098[];
extern u8 data_021450a8[];
extern u8 data_021450bc[];
extern u8 data_021450ec[];
extern u8 data_021450fc[];
extern u8 data_02145110[];
extern u8 data_02145124[];
extern u8 data_02145138[];
extern u8 data_02145148[];
extern u8 data_0214515c[];
extern u8 data_02145170[];
extern u8 data_02145184[];
extern u8 data_02145194[];
extern u8 data_021451a8[];
extern u8 data_021451bc[];
extern u8 data_021451d0[];
extern u8 data_021451e0[];
extern u8 data_021451f0[];
extern u8 data_02145200[];
extern struct Unk02145210 data_02145210[];
extern struct Unk02145214 data_02145214[];
extern u8 data_02145250[];
extern u8 data_02145260[];
extern u8 data_02145270[];
extern u8 data_02145274[];
extern u8 data_02145280[];
extern u8 data_02145290[];
extern u16 data_02145394[];

void func_020fbab8(struct Unk020ff1b4Y *a0, s32 a1);
void func_020fbc5c(void);
void func_020fbc74(void);
void func_020fbc78(void);
void func_020fbc90(void);
void func_020fbc94(void);
void func_020fbc98(void);
void func_020fbc9c(void);
void func_020fbca0(struct Unk020fbca0 *a0);
void func_020fbcb0(s32 a0, struct Unk020fbcb0 *a1);
void func_020fbde0(struct Unk020fbde0 *a0, struct Unk020fbde0B *a1, s32 a2);
s32 func_020fbe04(Unk02085d14 *a0, s32 a1, void *a2, void *a3, s32 a4, s32 a5);
s32 func_020fbf44(void *a0, s32 a1, void *a2, void *a3, s32 a4);
s32 func_020fc0ec(Unk02085d14 *a0, struct Unk02006cb4 *a1, struct Unk020fbe04A a2, struct Unk020fbe04A a3, s32 a4,
                  s32 a5, s32 a6, s32 a7);
void func_020fc27c(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_020fc3f4(struct Unk020fc3f4 *a0, struct Unk0207d42cB **a1, s32 a2);
s32 func_020fc51c(void);
struct Unk020edc34 *func_020fc540(void);
void func_020fc55c(struct Unk020fc55c *a0);
void func_020fc568(void);
void func_020fc574(struct Unk020fc574 *a0);
void func_020fc580(void);
void func_020fc584(struct Unk020fc584 *a0);
u16 *func_020fc670(void);
