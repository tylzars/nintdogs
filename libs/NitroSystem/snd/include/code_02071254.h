#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020703a4.h"

struct Unk02071254;
struct Unk02071254Z;
struct Unk0215078c;

struct Unk02071254 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 (*mUnk_30)();
    /* 34 */ s32 mUnk_34;
};

struct Unk02071254Z {
    /* 00 */ struct Unk02071254 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
};

struct Unk0215078c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ NNSSndFader mUnk_38;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
};

extern s32 data_02150770;
extern u8 data_02150778[];
extern struct Unk02071254Z data_021507dc[];
extern struct Unk0215078c sCapParam;

void func_02071254(void *p);
void func_02071364(void);
void func_02071404(void);
void func_02071464(void);
void func_020718b8(void);
s32 func_02071560(s32 a0, void *a1, void *a2, u32 a3, s32 a4, u32 a5, u32 a6, u32 a7, s32 a8, u32 a9, s32 a10, s32 a11,
                  u32 a12, s32 a13, s32 a14);
