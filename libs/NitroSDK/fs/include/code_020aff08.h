#pragma once

#include "types.h"

struct Unk021249c8;
struct Unk020aff08X;

struct Unk020aff08X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

s32 func_020aff08(struct Unk021249c8 *a0, s32 a1, void *a2, void *a3, s32 a4, s32 (*a5)(), s32 (*a6)(), s32 (*a7)(),
                  s32 (*a8)(), s32 (*a9)());
