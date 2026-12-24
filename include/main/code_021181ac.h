#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"

struct Unk021181ac {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04[6];
    /* 01c */ s32 mUnk_1c[6];
    /* 034 */ MtxFx43 mUnk_34[6];
    /* 154 */ Vec3 mUnk_154[6];
    /* 19c */ Vec3 mUnk_19c[6];
    /* 1e4 */ s16 *mUnk_1e4;
};

struct Unk021181acB {
    /* 000 */ u8 pad_00[0x90];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x2a];
    /* 0bc */ Vec3 mUnk_bc;
    /* 0c8 */ MtxFx43 mUnk_c8;
    /* 0f8 */ u8 pad_f8[0x11c];
    /* 214 */ struct Unk021181ac *mUnk_214;
};

struct Unk021181acC {
    /* 0 */ u8 *mUnk_00;
};

extern const s32 data_021317fc[];

void func_021181ac(struct Unk021181acC *a0, MtxFx43 *a1);
