#pragma once

#include "types.h"

struct Unk020f6cd8B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x6];
    /* 8 */ s32 mUnk_08;
};

extern u8 data_02144dc8[];
extern u8 data_02144dd8[];
extern u8 data_02144dec[];
extern u8 data_02159ec0[];
extern u8 data_02159ed8[];
extern u8 data_02159ef0[];
extern u8 data_02159f08[];

void func_020f6cd8(void);
void *func_020f6d34(s32 a0, s32 a1);
void *func_020f7178();
u16 *func_020f71f8(s32 a0);
void *func_020f72ec(s32 a0);
void *func_020f73ec(s32 a0);
u16 *func_020f75b0(s32 a0);
