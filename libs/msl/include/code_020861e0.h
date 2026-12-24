#pragma once

#include "types.h"

struct Unk02007344;
struct Unk02085e88;
struct Unk02086374;
struct Unk02086528;
struct Unk02086548Y;
struct Unk02086548Z;
struct Unk0208666cZ;
struct Unk020866b4Z;

struct Unk02086374 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
};

struct Unk02086548Y {
    /* 00 */ void *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 mUnk_1e;
    /* 1f */ u8 mUnk_1f;
};

struct Unk02086548Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unk0208666cZ {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
};

struct Unk020866b4Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
};

void func_020861e0(struct Unk02085e88 *a0, struct Unk02086374 *a1, s32 a2, s32 a3, s32 a4, s32 a5);
s32 func_02086374(struct Unk02086374 *a0, s32 a1, s32 a2);
void func_020863bc(struct Unk02085e88 *a0, struct Unk02086374 *a1, s32 a2, s32 a3, s32 a4, s32 a5);
s32 func_02086410(struct Unk02085e88 *a0, u32 a1);
void func_020864c4(u32 a0, s32 a1, s32 a2, u16 *a3, s32 a4, s32 a5);
void func_02086528(struct Unk02086528 *a0, struct Unk02007344 *a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_02086548(struct Unk02086548Y *a0, struct Unk02086548Z *a1);
s32 func_0208666c();
s32 func_020866b4();
s32 func_020866fc(void);
