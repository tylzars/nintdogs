#pragma once

#include "types.h"

struct Unk02081174;
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk02081e6c_113;
struct Unk02085288;
struct Unk0208546c;
struct Unk0208546cB;
struct Unk0208546cC;
struct Unk0208546cD;
struct Unk02085b48Y;

struct Unk02081e6c_113 {
    /* 0 */ s32 (*mUnk_00)();
    /* 4 */ s32 mUnk_04;
};

struct Unk02085288 {
    /* 00 */ u8 pad_00[0x40];
    /* 40 */ u16 mUnk_40;
};

struct Unk0208546c {
    /* 00 */ u8 pad_00[0x3a];
    /* 3a */ u16 mUnk_3a;
};

struct Unk0208546cB {
    /* 0 */ struct Unk0208546cC *mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ struct Unk0208546cD *mUnk_08;
};

struct Unk0208546cC {
    /* 00 */ u8 pad_00[0x22];
    /* 22 */ u16 mUnk_22;
};

struct Unk0208546cD {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
    /* 6 */ u8 mUnk_06;
    /* 7 */ u8 pad_07[0x1];
    /* 8 */ u16 mUnk_08;
};

void func_02081e6c(struct Unk0215a070 *a0, struct Unk02081174 *a1, s32 a2);
