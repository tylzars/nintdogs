#pragma once

#include "types.h"

struct Unk02085ce8;
struct Unk020f0cb4S;
struct Unk020f0cb4T;
struct Unk020f0cb4U;
struct Unk020f0cb4V;
struct Unk020f0cb4W;
struct Unk020f0cb4X;
struct Unk020f0cb4Y;
struct Unk020f0cb4Z;
struct Unk020f107cX;
struct Unk020ff1b4Y;
struct Unk02159eb8;

struct Unk020f0cb4W {
    /* 0 */ s32 pad_00[4];
};

struct Unk020f0cb4S {
    /* 0 */ struct Unk020f0cb4W mUnk_00;
};

struct Unk020f0cb4T {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk020f0cb4U {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk020f0cb4V {
    /* 0 */ struct Unk020f0cb4W mUnk_00;
};

struct Unk020f0cb4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s16 mUnk_08;
};

struct Unk020f0cb4Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u16 mUnk_04[1];
};

struct Unk020f0cb4X {
    /* 0000 */ struct Unk020ff1b4Y *mUnk_00;
    /* 0004 */ u8 mUnk_04[0x68];
    /* 006c */ u8 mUnk_6c[0x8cc];
    /* 0938 */ s32 mUnk_938;
    /* 093c */ s32 pad_93c[1];
    /* 0940 */ s32 mUnk_940;
    /* 0944 */ s32 pad_944[1];
    /* 0948 */ s32 mUnk_948;
    /* 094c */ s32 pad_94c[1207];
    /* 1c28 */ struct Unk020f0cb4Z mUnk_1c28;
    /* 1c34 */ s32 pad_1c34[14];
    /* 1c6c */ struct Unk020f0cb4Y mUnk_1c6c;
};

struct Unk020f107cX {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 pad_08[1];
};

extern struct Unk020f0cb4T data_02144b04;
extern struct Unk020f0cb4S data_02144b0c;
extern u8 data_02144b7c[];
extern u8 data_02144b8c[];
extern u8 data_02144b9c[];
extern u8 data_02144bac[];
extern u8 data_02144bc0[];
extern u8 data_02144bd0[];
extern u8 data_02144be4[];
extern u8 data_02144bf8[];
extern u8 data_02144c10[];
extern u8 data_02144c60[];
extern u8 data_02144c74[];
extern u8 data_02144c88[];
extern struct Unk02159eb8 *data_02159eb8;

void func_020f0cb4(struct Unk020f0cb4X *a0);
void func_020f107c(s32 a0, s32 a1);
void func_020f11f4(void);
void func_020f11f8(void);
void func_020f11fc(void);
void func_020f1208(void);
void func_020f120c(void);
void func_020f1210(void);
void func_020f1214(void);
void func_020f128c(void);
void func_020f1290(void);
void func_020f1294(void);
void func_020f1300(s32 a0, s32 a1);
void func_020f130c(s32 a0, struct Unk02085ce8 *a1, s32 a2, s32 a3, u16 *a4);
void func_020f15d0(s32 a0, struct Unk02085ce8 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
void func_020f1758(s32 a0, struct Unk02085ce8 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
