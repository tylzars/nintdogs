#pragma once

#include "types.h"

struct Unk02077d9c;
struct Unk0207836c;
struct Unk0207836cB;

struct Unk02077d9c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
};

struct Unk0207836cB {
    /* 0 */ u8 pad_00[0xe];
    /* e */ u16 mUnk_0e;
};

extern s8 data_02129148[];
extern s32 (*data_0213cd70)();
extern s32 (*data_0213cd74)();
extern s32 (*data_0213cd78)();
extern s32 (*data_0213cd7c)();

void func_02077aa8(s32 *a0);
s32 func_02077ac8(struct Unk0207836c *a0);
s32 func_02077d30(u8 *a0, void *a1, s32 a2);
struct Unk02077d9c *func_02077d9c(struct Unk02077d9c *a0, s32 a1);
s32 func_02077dfc(struct Unk02077d9c *a0);
