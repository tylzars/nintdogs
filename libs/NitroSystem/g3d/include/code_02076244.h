#pragma once

#include "types.h"

struct Unk020769c4;
struct Unk020769c4B;
struct Unk020769c4C;
struct Unk02076a3c;
struct Unk02076a3cB;
struct Unk02076b18;
struct Unk02076b18B;
struct Unk02076b18C;
struct Unk02076b18D;

struct Unk020769c4 {
    /* 00 */ struct Unk020769c4B *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xd0];
    /* dc */ struct Unk020769c4C *mUnk_dc;
};

struct Unk020769c4B {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02[0x4];
};

struct Unk020769c4C {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
};

struct Unk02076a3c {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x14];
    /* 20 */ s32 (*mUnk_20)();
    /* 24 */ u8 pad_24[0x6d];
    /* 91 */ u8 mUnk_91;
};

struct Unk02076a3cB {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02076b18 {
    /* 00 */ struct Unk02076b18B *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xa1];
    /* ad */ u8 mUnk_ad;
    /* ae */ u8 pad_ae[0x2a];
    /* d8 */ struct Unk02076b18C *mUnk_d8;
};

struct Unk02076b18B {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02[0x4];
};

struct Unk02076b18D {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk02076b18C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ struct Unk02076b18D mUnk_04;
    /* 5 */ u8 pad_05[0x5];
    /* a */ u16 mUnk_0a;
};

s32 MI_Zero36B(s32 *a0);
extern u8 data_02129124[];
extern u8 data_02129125[];
extern u8 data_02129126[];
extern u8 data_02129127[];
extern s32 (*data_0213cba0[])();
extern s32 (*data_0213cbb0[])();
extern u8 data_0213cc00[];
extern u8 data_0213cc04[];
extern u8 data_0213cc0c[];
extern u8 data_0213cc30[];
extern u8 data_0213cc3c[];

void func_02076244(s32 a0, s32 a1);
void func_0207657c(s32 a0, s32 a1);
void func_020769c4(struct Unk020769c4 *a0);
void func_02076a3c(struct Unk02076a3c *a0, s32 a1, struct Unk02076a3cB *a2);
void func_02076b18(struct Unk02076b18 *a0, s32 a1);
