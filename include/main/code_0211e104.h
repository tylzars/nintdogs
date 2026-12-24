#pragma once

#include "types.h"

struct Unk020edc34;
struct Unk0211e1ac;

struct Unk0211e1ac {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

s32 func_0211e104(void);
s32 func_0211e120(void);
struct Unk020edc34 *func_0211e158(void);
void func_0211e174(void);
void func_0211e178(void);
void func_0211e1a4(void);
void func_0211e1a8(void);
void func_0211e1ac(struct Unk0211e1ac *a0);
