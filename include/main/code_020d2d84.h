#pragma once

#include "types.h"

struct Unk020d2d84 {
    /* 0 */ u16 mUnk_00;
};

struct Unk020d2d84B {
    /* 0 */ s16 mUnk_00_0 : 12;
    s16 mUnk_00_c : 4;
};

extern const u16 data_02130f98;

void func_020d2d84(void);

void func_020d385c(s32 a0, s32 a1);
void func_020d3a48(s32 a0, s32 a1, s32 a2);
s32 func_020d3b58(void);

struct Unk0209d90cW;

struct Unk020d3bb0D {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ u8 *mUnk_14;
};

extern const u16 data_02130f9c;
extern const u16 data_02130fa0;
extern const u16 data_02130fa4;
extern const volatile u16 data_02130fa8;
extern const volatile u16 data_02130fac;
extern const u8 data_02130f94[];

s32 func_020d3bb0(struct Unk0209d90cW *a0);
