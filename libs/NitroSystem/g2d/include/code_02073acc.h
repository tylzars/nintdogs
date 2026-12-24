#pragma once

#include "types.h"
#include "cell_data_unpack.h"

struct Unk02073accY {
    union {
        struct {
            /* 0 */ u16 mUnk_00;
            /* 2 */ u16 mUnk_02;
        };
        /* 0 */ u32 mUnk_00B;
    };
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

extern const u16 data_021290d4[][4];
extern const u16 data_021290ec[][4];

s32 func_02073acc(struct Unk02073accY *a0, u32 a1, NNSG2dCellDataWithBR *a2, s32 *a3, s32 *a4, u16 a5, s32 a6);
