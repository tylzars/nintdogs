#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct Unk02107b64;
struct Unk02121b98;

struct Unk02121b98 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x4];
    /* 000c */ struct Unk02107b64 mUnk_0c;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ u8 pad_4c[0x1cb4];
    /* 1d00 */ s32 mUnk_1d00;
    /* 1d04 */ s32 mUnk_1d04;
};

void func_02121b98(struct Unk02121b98 *a0);
void func_02121e30(void);
void func_02121e34(void);
