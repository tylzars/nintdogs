#pragma once

#include "types.h"

struct Unk0214dfb0B;

struct Unk0214dfb0B {
    /* 0 */ struct Unk0214dfb0B *mUnk_00;
    /* 4 */ s32 (*mUnk_04)();
    /* 8 */ s32 mUnk_08;
};

s32 SwiReadByte(s32 a0, s32 a1, s32 a2);
extern struct Unk0214dfb0B *data_0214dfb0;

s32 func_020637b4(s32 a0, s32 a1, s32 a2);
void func_02063840(void);
