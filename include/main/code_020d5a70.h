#pragma once

#include "types.h"

struct Unk0200562c;
struct Unk02159e88B;

struct Unk02159e88B {
    /* 00 */ struct Unk0200562c *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mUnk_10;
};

extern u8 data_02144280[];
extern u8 data_02144288[];
extern u8 data_02144290[];
extern u8 data_02144298[];
extern u8 data_021442a0[];
extern u8 data_021442a8[];
extern u8 data_021442b0[];
extern u8 data_021442b8[];
extern char data_021442c0[];
extern char data_021442d8[];
extern struct Unk02159e88B *data_02159e88;

void func_020d5a70(void);
