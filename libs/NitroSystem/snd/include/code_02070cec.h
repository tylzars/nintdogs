#pragma once

#include "types.h"

struct Unk02070c84B;
struct Unk02070dacB;
struct Unk02154350;

struct Unk02070dacB {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ u8 mUnk_3c;
};

void func_02070cec(struct Unk02070c84B **a0, s32 a1);
void func_02070d1c(struct Unk02154350 *a0, s32 a1, s32 a2);
void func_02070d4c(struct Unk02154350 *a0, s32 a1, s32 a2);
void func_02070d7c(struct Unk02070c84B **a0, s32 a1, s32 a2);
void func_02070dac(struct Unk02070dacB **a0, s32 a1, s32 a2);
