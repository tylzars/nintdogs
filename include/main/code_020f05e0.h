#pragma once

#include "types.h"

struct Unk020ff1b4Y;

struct Unk020f05e0B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x14];
};

struct Unk020f05e0C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04[2];
};

struct Unk020f05e0 {
    /* 0000 */ struct Unk020ff1b4Y *mUnk_00;
    /* 0004 */ u8 mUnk_04[0x48];
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ u8 pad_50[0x1c];
    /* 006c */ struct Unk020f05e0B mUnk_6c[70];
    /* 092c */ s32 mUnk_92c;
    /* 0930 */ s32 mUnk_930;
    /* 0934 */ s32 mUnk_934;
    /* 0938 */ u8 pad_938[0x4];
    /* 093c */ s32 mUnk_93c;
    /* 0940 */ s32 mUnk_940;
    /* 0944 */ s32 mUnk_944;
    /* 0948 */ u8 pad_948[0x4];
    /* 094c */ s32 mUnk_94c;
    /* 0950 */ u8 pad_950[0x12c8];
    /* 1c18 */ u16 mUnk_1c18;
    /* 1c1a */ u16 mUnk_1c1a;
    /* 1c1c */ u8 pad_1c1c[0xc];
    /* 1c28 */ s32 mUnk_1c28;
    /* 1c2c */ u8 pad_1c2c[0x40];
    /* 1c6c */ struct Unk020f05e0C mUnk_1c6c;
};

void func_020f05e0(struct Unk020f05e0 *a0);
