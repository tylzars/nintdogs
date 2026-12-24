#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020ec1ec.h"

struct Unk02120a10 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18[2][2];
    /* 0028 */ struct Unk02107b64 mUnk_28;
    /* 0064 */ s8 mUnk_64;
    /* 0065 */ u8 pad_65[0x3];
    /* 0068 */ struct Unk020ecc78 mUnk_68;
    /* 0090 */ struct Unk020ecc78 mUnk_90;
    /* 00b8 */ u8 mUnk_b8[0x5a];
    /* 0112 */ u8 mUnk_112;
    /* 0113 */ s8 mUnk_113;
    /* 0114 */ u8 pad_114[0x1b90];
    /* 1ca4 */ s32 mUnk_1ca4;
    /* 1ca8 */ u8 pad_1ca8[0x60];
    /* 1d08 */ s32 mUnk_1d08;
    /* 1d0c */ s32 mUnk_1d0c;
};

void func_02120a10(struct Unk02120a10 *a0);
