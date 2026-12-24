#pragma once

#include "types.h"

struct Unk020208f4Z;
struct Unk0202321c;
struct Unk0202321cB;
struct Unk02023674B;
struct Unk02138ed4;

struct Unk020208f4Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk0202321c {
    /* 000 */ u8 pad_00[0x940];
    /* 940 */ s32 mUnk_940;
    /* 944 */ s32 mUnk_944;
    /* 948 */ u8 pad_948[0xa0];
    /* 9e8 */ struct Unk0202321cB *mUnk_9e8;
};

struct Unk0202321cB {
    /* 00 */ u8 pad_00[0x13];
    /* 13 */ u8 mUnk_13;
};

struct Unk02023674B {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
    /* 6 */ u8 pad_06[0x4];
};

struct Unk02138ed4 {
    /* 000 */ struct Unk02023674B *mUnk_00[79];
    /* 13c */ struct Unk02023674B *mUnk_13c;
};

extern u8 data_02134fa8[];
extern struct Unk02138ed4 data_02138ed4;
extern u8 data_02139a40[];

void func_020208f4(void);
