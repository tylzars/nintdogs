#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"

struct Unk020828e8;
struct Unk020828e8B;
struct Unk020828e8Z;
struct Unk02082b78;
struct Unk02082b78B;
struct Unk02082b78Z;

struct Unk020828e8Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 pad_30[24];
};

struct Unk02082b78Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 pad_30[24];
};

extern s32 (*data_0213ce38[])();
extern void (*data_0213ce40[])(s32, s32, MtxFx43 *);

void func_020828e8(struct Unk020828e8 *a0, struct Unk020828e8B *a1);
s32 func_02082b78(struct Unk02082b78 *a0, struct Unk02082b78B *a1);
