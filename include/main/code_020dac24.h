#pragma once

#include "types.h"

struct Unk02004270Z;
struct Unk0207d42cB;
struct Unk020dac24Z;
struct Unk020daf08Z;
struct Unk02159e84;

struct Unk020dac24Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020daf08Z {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0xa];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 pad_1e[0xe];
};

extern u8 data_02144418[];
extern u8 data_02144428[];
extern u8 data_02144438[];
extern u8 data_02144448[];
extern u8 data_02144458[];
extern u8 data_02144468[];

void func_020dac24(s32 *a0);
struct Unk02159e84 *func_020dae68(struct Unk0207d42cB **a0, s32 *a1);
struct Unk02004270Z *func_020daf08(struct Unk0207d42cB **a0);
void func_020dafd8(struct Unk02159e84 *a0);
