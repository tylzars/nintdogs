#pragma once

#include "types.h"

struct Unk02079d3cB;
struct Unk02079d3cC;
struct Unk02079dc0W;
struct Unk02079dc0X;
struct Unk02079dc0Y;
struct Unk02079dc0Z;

struct Unk02079d3cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ struct Unk02079d3cC *mUnk_08;
};

struct Unk02079d3cC {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
};

struct Unk02079dc0W {
    /* 00 */ u8 pad_00[0x17];
    /* 17 */ u8 mUnk_17;
};

struct Unk02079dc0Z {
    /* 0 */ u8 pad_00[0x2];
};

struct Unk02079dc0X {
    /* 00 */ struct Unk02079dc0Z mUnk_00[4];
    /* 08 */ struct Unk02079dc0Y *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x9];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a[0x4];
};

struct Unk02079dc0Y {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[3];
    /* 14 */ u16 mUnk_14;
};

extern s32 data_0213cafc;

void func_02079d3c(s32 *a0, struct Unk02079d3cB *a1, s32 a2);
void func_02079dc0(struct Unk02079dc0X *a0, struct Unk02079dc0Y *a1, struct Unk02079dc0W *a2);
