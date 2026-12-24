#pragma once

#include "types.h"
#include "code_0200347c.h"

struct Unk020ffcb4;
struct Unk020ffcb4B;
struct Unk020ffcb4C;
struct Unk02100c38;
struct Unk02100dd8;

struct Unk020ffcb4B {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 mUnk_08;
    /* c */ u8 pad_0c[0x14];
};

struct Unk020ffcb4C {
    /* 0 */ u8 pad_00[0xc];
    /* c */ u16 mUnk_0c;
};

struct Unk020ffcb4 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ u8 pad_24[0x4];
    /* 0028 */ s32 mUnk_28;
    /* 002c */ u8 mUnk_2c[0x48];
    /* 0074 */ s32 mUnk_74;
    /* 0078 */ u8 pad_78[0x1c];
    /* 0094 */ struct Unk020ffcb4B mUnk_94[70];
    /* 0954 */ u8 pad_954[0xc];
    /* 0960 */ s16 mUnk_960[2396];
    /* 1c18 */ u16 mUnk_1c18;
    /* 1c1a */ u16 mUnk_1c1a;
    /* 1c1c */ u8 pad_1c1c[0x50];
    /* 1c6c */ struct Unk020ffcb4C mUnk_1c6c;
};

struct Unk02100dd8 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[1];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[1];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 pad_18[23];
    /* 074 */ u8 mUnk_74[0x20];
    /* 094 */ struct Unk02100c38 mUnk_94[70];
    /* 954 */ s16 mUnk_954[3];
    /* 95a */ s16 mUnk_95a[1];
};

extern u16 data_0213164c[];
extern u16 data_02131654[];
extern u16 data_0213165c[];

void func_020ffcb4(struct Unk020ffcb4 *a0);
