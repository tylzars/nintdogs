#pragma once

#include "types.h"
#include "ov007/code_0215a0a0_ov007.h"

struct Unk02004270Z;
struct Unk02006cb4;
struct Unk0207d42cB;
struct Unkov007_0215bf84;
struct Unkov007_0215cf8cY;
struct Unkov007_0215cf8cZ;
struct Unkov007_0215d790V;
struct Unkov007_0215d790W;
struct Unkov007_0215d790X;
struct Unkov007_0215d790Y;
struct Unkov007_0215d790Z;
struct Unkov007_0215e7fcB;
struct Unkov007_0215e8c8B;
struct Unkov007_0215e8ccB;

struct Unkov007_0215cf8cZ {
    /* 0 */ s32 pad_00[1];
};

struct Unkov007_0215cf8cY {
    /* 000 */ struct Unkov007_0215cf8cZ mUnk_00[15];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0xca];
    /* 10a */ u16 mUnk_10a;
    /* 10c */ s32 pad_10c[2];
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
    /* 120 */ struct Unkov007_0215e8c8B *mUnk_120;
};

struct Unkov007_0215d790V {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[4];
};

struct Unkov007_0215d790Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov007_0215d790Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov007_0215d790X {
    /* 0 */ s32 pad_00[1];
};

struct Unkov007_0215d790W {
    /* 00 */ s32 pad_00[12];
    /* 30 */ struct Unkov007_0215d790Z mUnk_30;
    /* 3c */ struct Unkov007_0215d790Y mUnk_3c;
    /* 48 */ struct Unkov007_0215d790X mUnk_48;
};

struct Unkov007_0215e8c8B {
    /* 0000 */ u8 pad_00[0x74f2];
    /* 74f2 */ u8 mUnk_74f2[1];
};

struct Unkov007_0215e8ccB {
    /* 0 */ void *mUnk_00;
    /* 4 */ struct Unk02006cb4 *mUnk_04;
};

extern struct Unkov007_0215bf84 data_ov007_0215e380;
extern u8 data_ov007_0215e684[];
extern u8 data_ov007_0215e688[];
extern s16 data_ov007_0215e8b8;
extern s16 data_ov007_0215e8bc;
extern s32 data_ov007_0215e8c0;
extern s32 data_ov007_0215e8c4;
extern struct Unkov007_0215e8c8B *data_ov007_0215e8c8;
extern struct Unkov007_0215e8ccB *data_ov007_0215e8cc;
extern s32 data_ov007_0215e8d0;

s32 func_ov007_0215ceb4(void);
void func_ov007_0215cf5c(s32 a0, s32 a1);
void func_ov007_0215cf78(struct Unkov007_0215e7fcB *a0);
void func_ov007_0215cf8c(void *a0, struct Unkov007_0215e8c8B *a1, s32 a2);
void func_ov007_0215d0ec(void);
void func_ov007_0215d11c(void);
void func_ov007_0215d264(void);
void func_ov007_0215d368(void);
void func_ov007_0215d548(s32 a0);
void func_ov007_0215d5f8(struct Unk0207d42cB **a0);
struct Unk02006cb4 *func_ov007_0215d6cc(void);
void func_ov007_0215d6e8(void);
void func_ov007_0215d790(void);
struct Unk02004270Z *func_ov007_0215d954(struct Unk0207d42cB **a0);
